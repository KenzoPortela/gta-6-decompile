#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145207f90.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/stats/stats_14034fae0.h"
#include "americas/src/sub_story/game/stats/stats_14034fb20.h"
#include "americas/src/sub_story/game/stats/stats_14034fb70.h"
#include "americas/src/sub_story/game/audio/audio_1452080b0.h"

void sub_145207f90(struct s_145207f90_0 *a1, uint128_t a2)
{
    float v1, v2, v3, v4, v5;

    a1->f0x1d0_f32 = as_f32((uint32_t)a2) + a1->f0x1d0_f32;
    sub_1452080b0(a1, 0);
    v1 = a1->f0x1f4_f32;
    v2 = a1->f0x1d0_f32;
    if (v1 >= 1.0f) {
        if (v2 >= *(float_u *)&g_14a943db8) {
            sub_14034fb20(a1); return;
        }
    } else {
        if (!(v2 > 2.0f)) {
            return;
        }
        if (v1 > 0.0f) {
            sub_14034fb70(a1, insert128(a2, as_u32(as_f32((uint32_t)a2) + as_f32((uint32_t)a2)), 0, 32));
        } else {
            if (!(a1->f0x1e8_f32 > 0.0f)) {
                return;
            }
            sub_14034fae0(a1, insert128(a2, as_u32(as_f32((uint32_t)a2) + as_f32((uint32_t)a2)), 0, 32));
            if (0.0f >= a1->f0x1e8_f32) {
                sub_14034fb20(a1);
            }
        }
        a1->f0x214_8 = a1->f0x214_8 & 0x7f;
        a1->f0x216_8 = a1->f0x216_8 & 0xfd;
        v3 = a1->f0x1fc_f32;
        v4 = a1->f0x200_f32;
        v5 = v4 + v3;
        if (v5 > 0.0f) {
            a1->f0x1f8_f32 = f32_fma(v4, a1->f0x1f4_f32, v3 * a1->f0x1e8_f32) / v5;
        }
    }
    return;
}
