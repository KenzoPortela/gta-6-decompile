#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424181a0.h"

void *sub_1424181a0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 > -1213891569) {
        if (a2 == 836234225) {
            v1 = 16;
            v2 = 12;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 == -1213891568) {
            v1 = 12;
            v2 = 10;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
    } else {
        if (a2 == -1609147137) {
            v1 = 20;
            v2 = 10;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (__builtin_expect(!!(a2 == -1390528540), 0)) {
            v1 = 8;
            v2 = 10;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
    }
    return NULL;
}

uint64_t sub_142418200(void *a1, int32_t a2, void *a3)
{
    return sub_1424181a0(a1, (uint32_t)a2, a3);
}
