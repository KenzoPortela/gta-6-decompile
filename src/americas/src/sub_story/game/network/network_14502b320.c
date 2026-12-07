#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14502b320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/network/network_140176260.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14502b320(struct s_140176260_0 *a1, struct s_14502b320_1 *a2)
{
    uint64_t v1, v6, v8, v9, v10, v11, v15, v16, v18;
    struct s_14502b320_35 *v2;
    uint8_t v3, v7, v14;
    uint16_t v4, v5, v13, v17;
    struct s_14502b320_36 *v12;
    struct s_14502b320_38 *v19, *v20;
    uint128_t v21, v22;

    v1 = sub_140176260(a1, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (uint32_t)v1;
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v3 = v2->f0x1236c_8;
    a2->f0x20_8 = v3;
    v4 = v2->f0x1236e_16;
    a2->f0x22_16 = v4;
    v5 = v2->f0x12378_16;
    a2->f0x24_16 = v5;
    v6 = v2->f0x12330_64;
    a2->f0x18_64 = v6;
    v7 = v2->f0x1237d_8;
    a2->f0x26_8 = v7;
    v8 = v2->f0x12360_64;
    a2->f0x28_64 = v8;
    if (v6 != 0) {
        v2->f0x12330_64 = 0;
        v9 = v2->f0x12520_64;
        v2->f0x12520_64 = v2->f0x123b0_64 == 0 ? v9 & 0xfffffff37f46ffff : v9 | 0x480b90000;
    }
    if (v2->f0x12320_64 != 0) {
        v2->f0x12320_64 = 0;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
    }
    if (v2->f0x12530_32 != 0) {
        *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
        v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
    }
    v2->f0x12530_32 = 0;
    if (v7 != 5) {
        v2->f0x1237d_8 = 5;
        v10 = v2->f0x12520_64;
        if (v2->f0x123fd_8 == 5) {
            v11 = v10 & 0xfffffffffffbffff;
        } else {
            v11 = v10 | 0x40000;
        }
        v2->f0x12520_64 = v11;
    }
    if (v8 != -1) {
        v2->f0x12360_64 = 0xffffffffffffffff;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v12 = (struct s_14502b320_36 *)a2->f0x0_64;
    if (v12 != NULL) {
        v13 = v12->f0x2_16;
        if (v4 != v13) {
            v2->f0x1236e_16 = v13;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v13) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
        }
        v14 = v12->f0x4_8;
        if (v3 != v14) {
            v2->f0x1236c_8 = v14;
            v15 = v2->f0x12520_64;
            if (v2->f0x123ec_8 == v14) {
                v16 = v15 & 0xfffffffffff7ffff;
            } else {
                v16 = v15 | 0x80000;
            }
            v2->f0x12520_64 = v16;
        }
        v17 = v12->f0x0_16;
        if (v5 != v17) {
            v2->f0x12378_16 = v17;
            v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
        }
    }
    if ((a2->f0x14_8 & 4) != 0) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (uint32_t)v1;
    }
    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v19 = *(ptr_u *)v18;
    if (v19 == NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v20 = *(ptr_u *)v18;
        } else {
            v20 = NULL;
        }
        v1 = (uint32_t)v1;
    } else {
        v20 = v19;
    }
    if (v20->f0x714_8 == 1) {
        v21 = v20->f0x6f4_32;
    } else {
        v21 = (uint128_t)as_u32((v20->f0x558_f32 - v20->f0x55c_f32) * 0.5f);
    }
    a2->f0x30_32 = v21;
    __unknown("unlifted vcvtps2ph",   insert128(v21, as_u32(as_f32((uint32_t)v21) * 1024.0f / (float)(int64_t)(uint64_t)f32_to_i32_trunc(v19->f0x724_f32 + 0.5f)), 0, 32),   &v22);
    a2->f0x38_16 = v22;
    return v1;
}
