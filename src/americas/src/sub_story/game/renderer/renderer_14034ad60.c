#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14034ad60.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf060.h"

int8_t sub_14034ad60(struct s_14034ad60_0 *a1, struct s_14034ad60_1 *a2, struct s_14034ad60_2 *a3)
{
    uint32_t v1, v2, v8, v11, v12, v28, v33;
    uint64_t v3, v5, v7, v9, v10, v13, v14, v15, v23, v24, v27;
    void *v4, *v6, *v16, *v18, *v34;
    uint128_t v17, v19, v21, v22, v25, v26, v30, v31;
    int32_t v20, v29, v35;
    uint8_t v32;
    uint8_t local_59;
    uint8_t local_58[12];
    uint8_t local_44[4];

    v1 = a2->f0x30_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a2->f0x34_32;
    v3 = sub_14034b0e0(a1->f0x198c4_32, a1->f0x198c8_64, v1, v2, local_44);
    if ((uint8_t)v3 == 0) {
        if (a1->f0x1988d_8 == 0) {
            *(uint64_u *)local_58 = 0;
            *(uint32_u *)&local_58[8] = 0;
            v4 = (void *)a1->f0x0_64;
            v5 = VCALL(v4, 28)(v4, v1, v2, local_58);
            if ((uint8_t)v5 == 0) {
                v3 = v5;
            } else {
                ((uint32_t (*)(FD_ANYARGS))sub_14034b1d0)(a1, v1, v2, local_58, 0,   &v3);
            }
            if (*(uint16_u *)&local_58[10] != 0) {
                ((struct s_144fd9d80_16 * (*)(FD_ANYARGS))sub_145507240)(*(uint64_u *)local_58,   &v3);
            }
            if ((uint8_t)v5 == 0) {
                return 0;
            }
        } else {
            if (a1->f0x90_32 != 4) {
                return 0;
            }
            *(uint64_u *)local_58 = 0;
            *(uint32_u *)&local_58[8] = 0;
            v6 = (void *)a1->f0x0_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 29))(v6, v1, v2, (void *)a1 + 80, &local_59, local_58)   == 0 || *(uint16_u *)&local_58[8] == 0) {
                sub_14034b130(*(uint64_u *)local_58, *(uint16_u *)&local_58[10]);
                return 0;
            }
            v7 = sub_14034b1d0(a1, v1, v2, *(uint64_u *)local_58, local_59);
            if (*(uint16_u *)&local_58[8] > 1) {
                v8 = (v2 << 8) + 256;
                v9 = 1;
                v10 = 16;
                do {
                    v11 = v8 | (uint32_t)v9;
                    *(uint32_u *)(a1->f0x198c8_64 + ((uint64_t)(uint32_t)v7 << 5) + 8) = v11;
                    v7 = sub_14034b1d0(a1, v1, v11, *(uint64_u *)local_58 + v10, local_59);
                    v9 = v9 + 1;
                    v10 = v10 + 16;
                } while (v9 < *(uint16_u *)&local_58[8]);
            }
            ((void (*)(FD_ANYARGS))sub_14034b130)(*(uint64_u *)local_58, *(uint16_u *)&local_58[10],   &v3);
        }
    }
    v12 = a1->f0x198c4_32;
    if (v12 == 0) {
        return 1;
    }
    v13 = a1->f0x198c8_64;
    v3 = v13;
    v14 = (uint64_t)v12 << 5;
    while (*(uint32_u *)v3 != v1 || *(uint32_u *)(v3 + 4) != v2) {
        v3 = v3 + 32;
        if (v14 == 32) {
            return 1;
        }
        v14 = v14 - 32;
    }
    v15 = v3 - v13;
    v3 = v15 >> 5;
    *(uint32_u *)local_58 = (uint32_t)(v15 >> 5);
    if ((int32_t)(uint32_t)(v15 >> 5) < 0 || *(uint32_u *)(v13 + ((uint64_t)((uint32_t)(v15 >> 5) & 0x7fffffff) << 5) + 12) == 0) {
        return 1;
    }
    v16 = (void *)a2 + 16;
    v17 = *(uint128_t *)v16;
    v18 = (void *)a2 + 32;
    v19 = *(uint128_t *)v18;
    v20 = a1->f0x90_32;
    if (v20 == 0) {
        v21 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v22 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v23 = (int64_t)v20 << 4;
        v24 = 0;
        v22 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v21 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v25 = *(uint128_t *)((void *)a1 + v24 + 80);
            v24 = v24 + 16;
            v22 = v_fmin_x86_32x4(v22, v25);
            v21 = v_fmax_x86_32x4(v21, v25);
        } while (v23 != v24);
    }
    v26 = v_fsub32x4(v21, v22);
    *(uint128_t *)v16 = v_shuffle32x4(v26, v17, 0, 1, 6, 6);
    *(uint128_t *)v18 = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v26, u128(0x3f0000003f000000, 0x3f0000003f000000), v22), (uint128_t)a3->f0x284_64), v19, 0, 1, 6, 6);
    v27 = a1->f0x198c8_64;
    do {
        v3 = (uint64_t)(uint32_t)v3 << 5;
        v28 = *(uint32_u *)(v27 + v3 + 8);
        if (v28 == 0) {
            return 1;
        }
        v29 = a3->f0x280_32;
        if (v29 != 16) {
            v30 = *(uint128_t *)v16;
            v31 = *(uint128_t *)v18;
            v32 = a2->f0x38_8;
            v33 = a2->f0x30_32;
            a3->f0x280_32 = v29 + 1;
            v34 = (void *)a3 + (int64_t)v29 * 40;
            *(uint8_t *)(v34 + 36) = 4;
            *(uint32_u *)(v34 + 24) = 0;
            *(uint128_u *)v34 = v_shuffle32x4(v31, v30, 0, 1, 2, 4);
            *(uint64_u *)(v34 + 16) = v_shuffle32x4(v30, v30, 1, 2, 6, 7);
            *(uint8_t *)(v34 + 37) = v32;
            *(uint32_u *)(v34 + 28) = v33;
            *(uint32_u *)(v34 + 32) = v28;
        }
        sub_14034b0e0(a1->f0x198c4_32, a1->f0x198c8_64, v1, v28, local_58);
        v35 = *(uint32_u *)local_58;
        v3 = (uint32_t)v35;
    } while (v35 > -1);
    v3 = (uint32_t)v35;
    return 1;
}

int8_t sub_14034b0e0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3;
    int32_t v2;
    uint64_t v4, v5;

    v1 = (void *)a5;
    if (a1 == 0) {
        v2 = 0xffffffff;
        *(uint32_u *)v1 = v2;
        return v2 > -1;
    }
    v3 = a2;
    v4 = (uint64_t)a1 << 5;
    for (; *(uint32_u *)v3 != a3 || *(uint32_u *)(v3 + 4) != a4; v4 = v5) {
        v3 = v3 + 32;
        v5 = v4 - 32;
        if (v4 == 32) {
            v2 = 0xffffffff;
            *(uint32_u *)v1 = v2;
            return v2 > -1;
        }
    }
    v2 = (uint32_t)(((uint64_t)v3 - (uint64_t)a2) >> 5);
    *(uint32_u *)v1 = v2;
    return v2 > -1;
}

void sub_14034b130(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;
    uint64_t local_30;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 4;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 10) == 0) goto continue_b3;
        v4 = *(uint64_u *)v3;
        sub_144fc9930(&local_30, 0);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
        sub_144fd9d80(local_30);
    continue_b3:
        v2 = v2 + 16;
    } while (v1 != v2);
    sub_144fc9930(&local_30, 0);
    if (a1 != NULL) {
        sub_144d9c130(a1);
    }
    sub_144fd9d80(local_30);
    return;
}

uint32_t sub_14034b1d0(struct s_14034b1d0_0 *a1, uint64_t a2, uint64_t a3, struct s_14034b1d0_3 *a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v7, v8, v9;
    uint64_t v2, v5, v10, v11, v12, v14, v15, v16;
    void *v3, *v6, *v13;
    uint8_t v4;
    uint16_t v17;
    uint8_t local_58[37];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    v1 = a1->f0x198c4_32;
    if (__builtin_expect(!!(v1 == a1->f0x198c0_32), 0)) {
        sub_145cdf060((void *)a1 + 0x198c0, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x198c4_32;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x198c8_64;
    v4 = a5;
    a1->f0x198c4_32 = v2 + 1;
    v5 = ((uint64_t)(uint32_t)v2 << 5) + (uint64_t)v3;
    if (v3 != NULL) {
        *(uint32_u *)(v5 + 8) = 0;
    }
    *(uint32_u *)v5 = a2;
    *(uint32_u *)(v5 + 4) = a3;
    v6 = (void *)(v5 + 16);
    *(uint64_u *)v6 = 0;
    v7 = a4->f0x8_32;
    *(uint16_u *)(v5 + 24) = v7;
    if ((a1->f0x1988d_8 & v4) == 0) {
        v8 = 0;
    } else {
        v8 = *(uint32_u *)&g_14a9437ac;
    }
    *(uint32_u *)(v5 + 12) = v8;
    v9 = (uint16_t)v7 < 1024 ? v7 : 1024;
    v10 = (uint32_t)(((uint64_t)v9 << 3) + 15) & 0x7ff0;
    __chkstk();
    v11 = (uint64_t)local_58 - v10;
    v12 = (uint16_t)v9;
    if ((uint16_t)v7 != 0) {
        v13 = (void *)a4->f0x0_64;
        v14 = 0;
        do {
            v15 = v14 << 3;
            *(uint64_u *)(v11 + v15) = *(uint64_u *)(v13 + v15);
            v14 = v14 + 1;
        } while (v12 != v14);
    }
    *(uint64_u *)local_58 = v11;
    *(uint64_u *)&local_58[8] = v12 << 3;
    *(uint128_u *)&local_58[16] = 0;
    *(uint64_u *)&local_58[29] = 0;
    v16 = v11 - 32;
    v17 = (uint32_t)sub_144d9f3c0(16) >> 3;
    *(uint64_u *)(v11 - 16) = 0;
    *(uint8_t *)(v11 - 24) = 16;
    *(uint8_t *)v16 = 255;
    *(uint8_t *)(v11 - 40) = 0;
    *(uint32_u *)(v11 - 48) = 8;
    *(uint64_u *)v6 = sub_140ad0ad0((uint16_t)v9, v17, 0, local_58, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    return v1;
}
