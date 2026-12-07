#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145572850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

void sub_145572850(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v6, v12;
    uint64_t v4, v5, v7, v8;
    void *v9, *v10, *v11;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 0x9d90 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 0x9d90;
    v5 = (uint64_t)(v2 >> 4) * 0x9d90 + (v2 & 0xf) * 2520;
    if (v5 == v4) {
        return;
    }
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = v4 + 16;
    v8 = v5 + 16;
    do {
        v9 = a2 + v8;
        *(uint32_u *)(v9 + 12) = *(uint32_u *)(sub_144e929d0(*(uint32_u *)v9) + 632);
        v10 = v9 + 24;
        if (*(uint8_t *)v10 == 1) {
            v11 = v9 + 8;
            if (v6 - *(uint32_u *)v11 > 0x7530) {
                *(uint8_t *)v10 = 0;
                *(uint32_u *)v11 = 0;
            }
        }
        if (v2 == v1) {
            v12 = v1;
            goto continue_b14;
        }
        v12 = v2 + 1;
        for (;;) {
            if (v12 >= v1) {
                if (__builtin_expect(!!(v12 == v1), 1)) {
                    v12 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v12 >> 4) * 0x9d90 + (v12 & 0xf)))) break;
            v12 = v12 + 1;
        }
    continue_b14:
        v8 = (uint64_t)(v12 >> 4) * 0x9d90 + (v12 & 0xf) * 2520 + 16;
        v2 = v12;
    } while (v8 != v7);
    return;
}
