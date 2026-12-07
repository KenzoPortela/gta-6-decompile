#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140396140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/script/script_140c25b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a630.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

int32_t sub_140396140(struct s_140396140_0 *a1, struct s_140396140_1 *a2, struct s_140396140_2 *a3, uint128_t a4)
{
    uint64_t rbp;
    struct s_140396140_32 *v1;
    uint32_t v2, v10, v11;
    struct s_140396140_33 *v3;
    uint128_t v4, v7;
    float v5, v6;
    uint8_t v8;
    struct s_140396140_34 *v9;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = (struct s_140396140_32 *)sub_1450572a0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else if ((v1->f0x10_8 & 4) == 0) {
        v2 = 0;
    } else if ((uint8_t)sub_1403962c0(v1->f0xec_32, v1->f0xf0_64) != 0) {
        v3 = (struct s_140396140_33 *)sub_14405a630(a2->f0x14_32);
        if (v3 == NULL) {
            v2 = 0;
        } else if (v3->f0x0_32 == 0) {
            v2 = 0;
        } else {
            local_78 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_78, local_68);
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_68, 0,   &v4);
            v5 = v3->f0x4_f32;
            v6 = v5 * v5;
            v2 = (rbp & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v4) > v6);
            if (!(as_f32((uint32_t)v4) > v6)) {
                v7 = sub_144e8f130(a4, 0.0f, 1000.0f);
                v8 = a1->f0x30_8;
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
                v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                a3->f0x0_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
                a3->f0x4_32 = 0;
                a3->f0x8_64 = 0;
                a3->f0x10_64 = 133;
                a3->f0x18_32 = v3->f0x0_32;
                a3->f0x20_64 = (uint64_t)a1;
                a3->f0x28_32 = 0xffffffff;
                a3->f0x30_32 = v7;
                if ((uint8_t)sub_140c26840(v1->f0xec_32, v1->f0xf0_64) == 0) {
                    v11 = 0;
                } else {
                    v11 = 0x3f800000;
                }
                a3->f0x2c_32 = v11;
                a3->f0x34_8 = 0;
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_1403962c0(uint32_t a1, struct s_1403962c0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5, *v6;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        if (a2->f0x8c_8 == 1) {
            if (__builtin_expect(!!(a2->f0x88_f32 > 0.0f), 0)) {
                return 1;
            }
        }
        v2 = a1;
        v3 = v2 - 1;
        v4 = 0;
        v5 = (void *)a2 + 428;
        for (;;) {
            if (v3 == v4) {
                v4 = v2;
                break;
            }
            v4 = v4 + 1;
            v6 = v5 + 288;
            if (*(uint8_t *)v5 != 1) {
                v5 = v6;
                continue;
            }
            if (*(float_u *)(v5 - 4) > 0.0f) break;
            v5 = v6;
        }
        v1 = v4 < v2;
    }
    return v1;
}
