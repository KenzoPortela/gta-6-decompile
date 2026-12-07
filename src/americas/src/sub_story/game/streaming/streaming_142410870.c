#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142410870.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_142410870(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == 0xcc4849d9), 0)) {
        v1 = (uint64_t)a1 + 28;
        *(uint32_u *)a3 = 13;
    } else if (a2 == 0x2f563c9d) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 20;
    } else {
        if (a2 != 0xd2813216) {
            return sub_14240a0d0(a1, a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}
