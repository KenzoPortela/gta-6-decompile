#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1416160c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"

uint64_t sub_1416160c0(struct s_1416160c0_0 *a1)
{
    uint32_t v1;
    int8_t v2;
    uint64_t v3;

    v1 = a1->f0xa0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 == 1) {
            v2 = a1->f0xa4_8;
            if (a1->f0x90_64 != a1->f0x98_64) {
                return (uint32_t)v2 + 1;
            }
            return 4 - (uint32_t)v2;
        }
        if (v1 != 2) {
            v3 = 4;
        } else {
            if (a1->f0xa5_8 == 0) {
                return (uint32_t)(a1->f0x90_64 == a1->f0x98_64) | 2;
            }
            v3 = 1;
        }
    } else {
        if (__builtin_expect(!!(a1->f0xa4_8 != 0), 0)) {
            return 2;
        }
        v3 = (uint64_t)((uint32_t)a1->f0xa5_8 ^ 1) * 3 + 1;
    }
    return v3;
}
