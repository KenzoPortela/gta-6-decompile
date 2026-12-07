#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142073260.h"
#include "americas/src/sub_story/game/script/script_141b6ab90.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

int8_t sub_142073260(struct s_142073260_0 *a1, struct s_142073260_1 *a2)
{
    void *v1, *v11, *v16, *v18, *v19, *v20, *v22;
    struct s_142073260_32 *v2, *v3, *v12;
    int64_t v4, v14, v15, v17;
    uint64_t v5;
    uint32_t v6;
    uint128_t v7, v8, v9;
    float v10;
    uint32_t v13, v21;

    if (__builtin_expect(!!(sub_144de7c70(a2->f0x90_32) != 0), 0)) {
        v1 = (void *)a1->f0x0_64;
        *(uint32_u *)v1 = 0;
        v2 = (struct s_142073260_32 *)a1->f0x8_64;
        if ((int32_t)v2->f0x90_32 >= 1) {
            v3 = v2;
            v4 = 0;
            for (;;) {
                v5 = sub_144de7c70(*(uint32_u *)(v3->f0x0_64 + 144));
                if (v5 == sub_144de7c70(a2->f0x90_32)) {
                    return 1;
                }
                v4 = v4 + 1;
                v3 = (void *)v3 + 16;
                *(uint32_u *)v1 = v4;
                if (v4 >= (int32_t)v2->f0x90_32) break;
            }
        }
    }
    v6 = a2->f0xc4_32;
    if (v6 > 11 || !(((uint32_t)2065 >> (v6 & 0x1f)) & 1)) {
        return 1;
    }
    v7 = v_fsub32x4(*(uint128_t *)((void *)a2 + 32), *(uint128_u *)a1->f0x10_64);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(1600.0f > v10)), 1)) {
        return 1;
    }
    v11 = (void *)a1->f0x0_64;
    v12 = (struct s_142073260_32 *)a1->f0x8_64;
    *(uint32_u *)v11 = 0;
    v13 = v12->f0x90_32;
    if (__builtin_expect(!!(v13 < 1), 0)) {
        v14 = 0;
        v15 = (uint32_t)v13;
    } else {
        if (__builtin_expect(!!(v12->f0x8_f32 > v10), 0)) {
            v15 = (uint32_t)v13;
            v14 = 0;
        } else {
            v14 = 1;
            v16 = (void *)v12 + 24;
            for (;;) {
                v15 = (int32_t)v12->f0x90_32;
                *(uint32_u *)v11 = v14;
                if (v14 >= v15) goto L_b22;
                if (*(float_u *)v16 > v10) break;
                v14 = v14 + 1;
                v16 = v16 + 16;
            }
        }
        if ((int32_t)v15 > (int32_t)v14) {
            v17 = (int32_t)v15;
            v18 = (void *)v12 + (v17 << 4);
            do {
                v19 = v18 - 16;
                v17 = v17 - 1;
                *(uint128_u *)v18 = *(uint128_u *)v19;
                v18 = v19;
            } while (v17 > (int32_t)v14);
            v15 = v12->f0x90_32;
        }
        v12->f0x90_32 = (uint32_t)v15 + 1;
        v20 = (void *)v12 + ((uint64_t)(uint32_t)v14 << 4);
        *(ptr_u *)v20 = a2;
        *(float_u *)(v20 + 8) = v10;
        v12 = (struct s_142073260_32 *)a1->f0x8_64;
        v21 = v12->f0x90_32;
        if (v21 > 8) {
            v12->f0x90_32 = 8;
            return 1;
        }
        v14 = *(uint32_u *)a1->f0x0_64;
        v15 = (uint32_t)v21;
    }
L_b22:
    if ((((int32_t)v15 > 7) | ((uint32_t)v14 != (uint32_t)v15)) != 0) {
        return 1;
    }
    v12->f0x90_32 = v14 + 1;
    v22 = (void *)v12 + ((int64_t)(int32_t)v14 << 4);
    *(ptr_u *)v22 = a2;
    *(float_u *)(v22 + 8) = v10;
    return 1;
}
