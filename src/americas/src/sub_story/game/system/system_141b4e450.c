#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b4e450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141b4e450(struct s_141b4e450_0 *a1, struct s_141b4e4a0_1 *a2, uint8_t a3)
{
    struct s_141b4e450_32 *v1;
    uint64_t v2;
    void *v3;
    uint32_t v4;

    v1 = (struct s_141b4e450_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(v1->f0x8_64 == 0), 0)) {
            v2 = 0;
        } else {
            v2 = sub_141b4e4a0(v1->f0x10_64, a2, a3);
            if (a1->f0x8_64 == 0) {
                *(uint128_u *)a1 = 0;
                return v2;
            }
        }
        v3 = (void *)a1->f0x0_64;
        v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    }
    *(uint128_u *)a1 = 0;
    return v2;
}

int32_t sub_141b4e4a0(struct s_141b4e4a0_0 *a1, struct s_141b4e4a0_1 *a2, uint8_t a3)
{
    int32_t v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v6, v7;
    uint8_t v8, v9;
    uint8_t local_51;
    uint8_t local_50[9];

    v1 = a2->f0x18_32;
    local_51 = a3;
    if (a1 == NULL) {
        return v1;
    }
    v2 = v1 < 2 ? (uint32_t)(v1 << 1) : (uint32_t)v1 & 0x7ffffffe;
    if (a1->f0x4_32 == 0) {
        return v1;
    }
    v3 = 8;
    v4 = v1;
    v5 = 0;
    do {
        v6 = a1->f0x8_64 + v3;
        v7 = *(uint64_u *)(v6 - 8);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if ((uint32_t)v7 == 0xf000) goto continue_b7;
        v8 = *(uint8_t *)v6;
        *(uint64_u *)local_50 = v7;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v9 = local_51;
        *(uint8_t *)&local_50[8] = v8;
        v4 = (uint32_t)sub_141b4e590(local_50, a2, v9, v2);
    continue_b7:
        v5 = v5 + 1;
        v3 = v3 + 12;
    } while (v5 < a1->f0x4_32);
    return v4;
}

int32_t sub_141b4e590(struct s_141b4e590_0 *a1, struct s_141b4e590_1 *a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v7, v9, v15, v17, v21, v25, v26, v30;
    bool v2, v3;
    struct s_141b4e590_33 *v4;
    int8_t v5, v14, v23, v24, v32;
    uint64_t v6, v10, v11, v13, v16, v18, v19, v22, v27, v28, v31;
    int32_t v8, v20, v29;
    struct s_141b4e590_34 *v12;

    v1 = a1->f0x4_32;
    v2 = v1 != 0xf000;
    v3 = v1 == 0xf000;
    v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v5 = v4->f0x8_8;
    if (__builtin_expect(!!((v2 & a3) == 1), 0)) {
        v6 = a1->f0x0_64;
        if (v5 == 0) {
            sub_1455db994();
        }
        v7 = (uint32_t)sub_1422d9860((uint32_t)v6, (uint32_t)(v6 >> 32));
        if (v7 != -1) {
            v8 = a2->f0x18_32;
            a2->f0x18_32 = v8 + 1;
            *(uint32_u *)((void *)a2 + ((int64_t)v8 << 2)) = v7;
            v10 = (uint64_t)a2 + (a4 >> 3) + 45;
            v9 = a4 + 1;
            *(uint8_t *)v10 = *(uint8_t *)v10 | (uint8_t)((uint32_t)1 << ((uint8_t)a4 & 7));
            v11 = (uint64_t)a2 + (v9 >> 3) + 45;
            *(uint8_t *)v11 = *(uint8_t *)v11 | (uint8_t)((uint32_t)1 << ((uint8_t)v9 & 7));
            return a2->f0x18_32;
        }
        v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v13 = ((uint64_t)v12 & 0xffffffffffffff00) | v12->f0x8_8;
    } else {
        v13 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    }
    if (__builtin_expect(!!((uint8_t)v13 == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v13);
    }
    v14 = a1->f0x8_8;
    v15 = (v13 & 0xffffffffffffff00) | v14;
    if (__builtin_expect(!!((v14 & 4) != 0), 1)) {
        v16 = 0;
    } else {
        v17 = a1->f0x4_32;
        if (__builtin_expect(!!((v14 & 2) != 0 || v17 != 0xf000), 1)) {
            v18 = 0;
        } else {
            v18 = ((uint64_t)v15 & 0xffffffffffffff00) | (v14 & 1);
        }
        v19 = sub_141b4e7c0(a1->f0x0_32, ((v14 & 3) == 0) & (v17 == 0xf000), v18);
        if ((uint32_t)v19 == -1) {
            v16 = 0;
        } else {
            v20 = a2->f0x18_32;
            a2->f0x18_32 = v20 + 1;
            *(uint32_u *)((void *)a2 + ((int64_t)v20 << 2)) = v19;
            v16 = (v19 & 0xffffffffffffff00) | 1;
        }
    }
    v21 = v2 + a4;
    v22 = (uint64_t)a2 + (v21 >> 3) + 45;
    v23 = *(uint8_t *)v22;
    *(uint8_t *)v22 = ((uint8_t)((uint32_t)1 << ((uint8_t)v21 & 7)) & (-(uint8_t)v16 ^ v23)) ^ v23;
    if (v2) {
        v24 = a1->f0x8_8;
        v25 = (v16 & 0xffffffffffffff00) | v24;
        if ((v24 & 4) != 0) {
            v16 = 0;
        } else {
            v26 = a1->f0x4_32;
            if (__builtin_expect(!!(((v26 != 0xf000) | ((v24 & 2) >> 1)) == 0), 0)) {
                v27 = ((uint64_t)v25 & 0xffffffffffffff00) | (v24 & 1);
            } else {
                v27 = 0;
            }
            v28 = ((int32_t (*)(FD_ANYARGS))sub_141b4e7c0)(v26, ((v24 & 3) == 0) & (v26 == 0xf000), v27, __noarg);
            if ((uint32_t)v28 == -1) {
                v16 = 0;
            } else {
                v29 = a2->f0x18_32;
                a2->f0x18_32 = v29 + 1;
                *(uint32_u *)((void *)a2 + ((int64_t)v29 << 2)) = v28;
                v16 = (v28 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v30 = v3 + a4;
    v31 = (uint64_t)a2 + (v30 >> 3) + 45;
    v32 = *(uint8_t *)v31;
    *(uint8_t *)v31 = ((uint8_t)((uint32_t)1 << ((uint8_t)v30 & 7)) & (-(uint8_t)v16 ^ v32)) ^ v32;
    a2->f0x2f_8 = v2;
    return a2->f0x18_32;
}

int32_t sub_141b4e7c0(uint64_t a1, uint8_t a2, uint8_t a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    if (((uint32_t)a1 & 0xf000) != 0x3000) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!((((a3 | a2) ^ 1) | (((uint32_t)a1 & 0xffff3ffc) != 0x3010)) == 0), 0)) {
        v1 = (void *)&g_14619d150;
        v2 = (uint32_t)(a2 + (a1 << 1) - 0x6020);
    } else {
        v3 = (uint32_t)a1 - 0x3000;
        if (v3 > 19) {
            return 0xffffffff;
        }
        v1 = (void *)&g_14619d170;
        v2 = v3;
    }
    return *(uint32_u *)(v1 + (v2 << 2));
}
