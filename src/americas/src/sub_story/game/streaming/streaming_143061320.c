#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143061320.h"

int8_t sub_143061320(uint64_t a1, uint64_t a2, void *a3)
{
    bool v1;

    v1 = a1 == 0;
    if (!v1) {
        *(uint64_u *)a3 = a1;
    }
    return v1;
}
