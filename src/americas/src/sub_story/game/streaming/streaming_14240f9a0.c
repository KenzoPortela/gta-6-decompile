#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_14240f9a0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == 0x528d1c36), 0)) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 24;
    } else if (a2 == 0xcfb4c9fe) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 16;
    } else {
        if (__builtin_expect(!!(a2 != 0x812d3ec0), 0)) {
            return sub_14240a0d0(a1, a2, a3);
        }
        *(uint32_u *)a3 = 3;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}
