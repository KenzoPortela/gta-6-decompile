#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142126890.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/audio/audio_144e62550.h"

void sub_142126890(struct s_142126890_0 *a1, uint128_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1, v3, v5, v7;
    struct s_142126890_33 *v2;
    struct s_142126890_34 *v4, *v13;
    uint32_t v6;
    uint128_t v8;
    uint64_t v9;
    float v10, v11, v12;

    v1 = a1->f0x10_8;
    if ((v1 & 1) != 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x0_64 + 8);
    v3 = v2->f0x14_8;
    if (v3 != 13) {
        if (v3 != 12) {
            return;
        }
        if (v2->f0x9c_8 == 0) {
            v4 = (struct s_142126890_34 *)v2->f0x40_64;
            if (v4 == NULL) {
                return;
            }
            v5 = a3;
            v6 = a4;
            v7 = v4->f0x3c_8 & 1;
        } else {
            v4 = (struct s_142126890_34 *)v2->f0x40_64;
            if (v4 == NULL) {
                return;
            }
            v5 = a3;
            v6 = a4;
            v7 = v2->f0x9d_8;
        }
        v8 = VCALL(v4, 4)(v4);
        if ((a1->f0x10_8 & 4) != 0 || v5 != 0) {
            v9 = v6;
            v10 = v2->f0x84_f32 / as_f32((uint32_t)v8);
            if (v7 != 0) {
                v11 = v10;
            } else {
                v11 = f32_min_x86(as_f32((uint32_t)a2), v10);
            }
        } else {
            v9 = v6;
            v12 = as_f32((uint32_t)a2) + (v2->f0x84_f32 - v2->f0x78_f32) / as_f32((uint32_t)v8);
            v11 = v12;
            if (v7 != 0) {
                if (-0.5f >= v12) {
                    v11 = v12 + 1.0f;
                } else if (v12 >= 0.5f) {
                    v11 = v12 + -1.0f;
                }
            }
        }
        sub_144e62550((void *)v2 + 64, as_f32((uint32_t)a2) * as_f32((uint32_t)v8), v9);
        v2->f0x84_f32 = v11 * as_f32((uint32_t)v8);
    } else {
        v13 = (struct s_142126890_34 *)v2->f0x40_64;
        if (v13->f0x18_64 != 0 && (v13->f0x1be_8 & 4) == 0) {
            sub_1402a3840(v13, a2, (uint8_t)a4, ((v1 >> 2) | (uint8_t)a3) & (uint8_t)a4); return;
        }
    }
    return;
}
