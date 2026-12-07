#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14060a5a0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/physics/physics_14060a8c0.h"
#include "americas/src/sub_story/game/physics/physics_14060a900.h"
#include "americas/src/sub_story/game/scene/scene_14060a940.h"
#include "americas/src/sub_story/game/scene/scene_14060a980.h"
#include "americas/src/sub_story/game/physics/physics_14060a9e0.h"
#include "americas/src/sub_story/game/physics/physics_14060aa60.h"
#include "americas/src/sub_story/game/physics/physics_14060ab30.h"

int8_t sub_14060a5a0(struct s_14060a5a0_0 *a1, void *a2, int32_t a3, struct s_14060a5a0_3 *a4)
{
    uint32_t v1, v4, v13, v15, v17;
    uint32_t v2, v3, v9;
    void *v5, *v11, *v12, *v20, *v21, *v22, *v23, *v26;
    uint64_t v6, v7, v8, v16, v18, v19, v24, v25;
    struct s_14060a5a0_32 *v10;
    float v14;
    uint64_t local_98;
    uint64_t local_90;

    sub_14060a9e0(a1);
    v1 = (uint32_t)sub_14060aa60(a1, a4);
    v2 = a1->f0x10_32 - v1;
    v3 = a3 < v2 ? a3 : v2;
    if (v3 < 1) {
        v4 = v1;
    } else {
        v5 = (void *)a1 + 32;
        v6 = ((uint64_t)(uint32_t)v3 << 4) + ((uint64_t)(uint32_t)v3 << 5);
        v7 = v6 - 48;
        local_90 = v6;
        local_98 = v7;
        v4 = v1;
        v8 = 0;
        do {
            v9 = a1->f0x14_32;
            if ((int32_t)v4 >= v9) {
                a1->f0x14_32 = v9 + 1;
                v10 = v5 + ((uint64_t)(uint32_t)v9 << 6);
                v10->f0x10_64 = 0;
                *(uint32_u *)((void *)v10 + 32) = 0xffffffff;
            } else {
                v10 = v5 + ((uint64_t)v4 << 6);
            }
            sub_14060a860(v10);
            v10->f0x19_8 = v10->f0x19_8 & 0xed;
            v11 = (void *)v10->f0x10_64;
            if (v11 != NULL) {
                VCALL(v11, 0)(v11, 1);
                v10->f0x10_64 = 0;
            }
            v12 = a2 + v8;
            *(uint128_t *)v10 = v_shuffle32x4(*(uint128_t *)v12, *(uint128_u *)v10, 0, 1, 2, 7);
            v10->f0xc_32 = a4->f0x20_32;
            v10->f0x31_8 = *(uint8_t *)(v12 + 24);
            v13 = *(uint32_u *)(v12 + 20);
            v10->f0x2a_16 = (uint16_t)sub_14060a980(v13);
            v10->f0x28_16 = (uint16_t)sub_14060a890(v13);
            v10->f0x33_8 = *(uint8_t *)(v12 + 25);
            sub_14060a940(v10, *(uint32_u *)(v12 + 28));
            sub_14060a900(v10, f32_max_x86(*(float_u *)(v12 + 32), 0.0f));
            sub_14060a8c0(v10, f32_max_x86(*(float_u *)(v12 + 36), 0.0f));
            if (a4 == NULL || v7 != v8) goto continue_b7;
            v14 = a4->f0x10_f32;
            if (v14 != 40000.0f) {
                v10->f0x29_8 = v10->f0x29_8 | 0x10;
                v10->f0x31_8 = f32_to_i32_trunc(f32_fma(40.743664f, v14, 256.5f));
            }
        continue_b7:
            v4 = v4 + 1;
            v8 = v8 + 48;
        } while (v6 != v8);
    }
    v15 = a1->f0x2030_32;
    a1->f0x2030_32 = (*(uint8_t *)&g_14a94f9c0 == 0 ? v15 : v15 | 0x100) | 0x10;
    if ((int32_t)v4 < 2) {
        return (int32_t)v4 > 1;
    }
    if ((a4->f0x80_8 & 1) != 0) {
        v16 = (uint64_t)a1 + ((uint64_t)v4 << 6) - 32;
        *(uint128_t *)v16 = v_shuffle32x4(*(uint128_t *)v16, *(uint128_u *)((void *)a1 + 8224), 0, 1, 2, 7);
    }
    v17 = a1->f0x14_32;
    if (__builtin_expect(!!(v17 >= v4), 0)) {
        if (v17 > v4) {
            v18 = (uint64_t)v17 << 6;
            v19 = (uint64_t)v4 << 6;
            do {
                v20 = (void *)a1 + v19;
                v21 = v20 + 57;
                *(uint8_t *)v21 = *(uint8_t *)v21 & 0xed;
                v22 = v20 + 48;
                v23 = *(ptr_u *)v22;
                if (__builtin_expect(!!(v23 != NULL), 0)) {
                    VCALL(v23, 0)(v23, 1);
                    *(uint64_u *)v22 = 0;
                }
                v19 = v19 + 64;
            } while (v18 != v19);
        }
    } else {
        v24 = (uint64_t)v4 << 6;
        v25 = (uint64_t)v17 << 6;
        do {
            v26 = (void *)a1 + v25;
            *(uint64_u *)(v26 + 48) = 0;
            *(uint32_u *)(v26 + 64) = 0xffffffff;
            v25 = v25 + 64;
        } while (v24 != v25);
    }
    a1->f0x14_32 = v4;
    sub_14060ab30(a1, a4->f0x54_32);
    return (int32_t)v4 > 1;
}

void sub_14060a860(struct s_14060a860_0 *a1)
{
    a1->f0x28_32 = 0;
    a1->f0x2e_32 = 0x4040;
    a1->f0x32_16 = 0;
    *(uint64_u *)((void *)a1 + 24) = 0xbf80000000000400;
    *(uint64_u *)((void *)a1 + 32) = 0xffffffffffffffff;
    a1->f0x2c_16 = 255;
    return;
}

int32_t sub_14060a890(uint32_t a1)
{
    return (uint32_t)((((a1 >> 13) & 3) << 3) + ((uint64_t)((a1 >> 8) & 3) << 1)) | ((a1 >> 1) & 0x4000);
}
