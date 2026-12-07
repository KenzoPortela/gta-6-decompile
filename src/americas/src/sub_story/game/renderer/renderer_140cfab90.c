#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfab90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfac00.h"

void sub_140cfab90(struct s_140cfab90_0 *a1, uint128_t a2)
{
    int32_t v1;
    struct s_140cfab90_32 *v2;
    int64_t v3;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(!(0.0f >= a1->f0x1c_f32)), 0)) {
        if (v1 < 1) {
            return;
        }
        v2 = (struct s_140cfab90_32 *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            if (*(float_u *)((void *)v2 + (v3 << 3)) >= as_f32((uint32_t)a2)) {
                if ((uint32_t)v3 != 0) {
                    sub_140cfac00((uint32_t)v1, v2, a2, v3); return;
                }
                return;
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == (uint64_t)v3) {
                v3 = (uint32_t)v1;
                if ((uint32_t)v3 != 0) {
                    sub_140cfac00((uint32_t)v1, v2, a2, v3); return;
                }
                return;
            }
        }
    } else if (v1 >= 1) {
        v2 = (struct s_140cfab90_32 *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            if (!(as_f32((uint32_t)a2) >= *(float_u *)((void *)v2 + (v3 << 3)))) goto continue_140cfabb1;
            if ((uint32_t)v3 != 0) {
                sub_140cfac00((uint32_t)v1, v2, a2, v3); return;
            }
            return;
        continue_140cfabb1:
            v3 = v3 + 1;
            if ((uint32_t)v1 == (uint64_t)v3) {
                v3 = (uint32_t)v1;
                if ((uint32_t)v3 != 0) {
                    sub_140cfac00((uint32_t)v1, v2, a2, v3); return;
                }
                return;
            }
        }
    }
    return;
}
