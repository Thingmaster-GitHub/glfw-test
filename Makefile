CFLAGS = -std=c++17 -O2
LDFLAGS = -lglfw -lGL
DIRS = main.cpp
GL: main.cpp
	g++ $(CFLAGS) -o Test $(DIRS) $(LDFLAGS)
.PHONY: test clean

test: GL
	./Test

clean:
	rm -f VulkanTest
