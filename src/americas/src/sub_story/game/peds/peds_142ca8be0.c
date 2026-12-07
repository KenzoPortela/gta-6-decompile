#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ca8be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/peds/peds_142ca72b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

int32_t sub_142ca8be0(struct s_142ca8be0_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v17;
    uint64_t v3, v4, v15, v18, v19, v20;
    uint128_t v6, v7, v8, v9, v10, v11, v12;
    int8_t v13, v16;
    uint8_t v14;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    uint8_t local_168[130];
    uint8_t local_d8[130];
    uint128_t local_48;
    uint128_t local_38;

    *(v256_u *)&local_d8[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_d8[112] = 0;
    *(uint16_u *)&local_d8[128] = 0;
    *(uint64_u *)&local_d8[104] = 0xffffffff00000000;
    *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_168[128] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint64_u *)&local_168[104] = 0xffffffff00000000;
    v1 = a1->f0x2430_32;
    local_38 = *(uint128_t *)((void *)a1 + 9248);
    v2 = (void *)a1 + 9232;
    local_48 = *(uint128_t *)v2;
    v3 = sub_142c95360(a1, &local_48, &local_38, v1, local_d8);
    v4 = sub_142ca72b0(a1, (void *)a1 + 9184, local_168);
    if ((uint8_t)v3 != 0) {
        if ((uint8_t)v4 == 0) {
            v2 = (void *)v4;
            v5 = ((uint64_t)local_168 & 0xffffffffffffff00) | 1;
        } else {
            v5 = ((uint64_t)local_168 & 0xffffffffffffff00) | 1;
            v6 = *(uint128_t *)v2;
            v7 = v_fsub32x4(*(uint128_t *)local_d8, v6);
            v8 = v_fsub32x4(*(uint128_t *)local_168, v6);
            v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) goto L_b6;
        }
        if (*(uint64_u *)&local_d8[96] != 0) goto L_b19;
        v13 = *(uint8_t *)&local_d8[128];
        v14 = v13;
        if (((((v13 & 6) != 0) | v13) & 1) != 0 || v13 < 0) goto L_b19;
        v15 = ((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)&local_d8[129];
        goto L_b15;
    }
    if ((uint8_t)v4 == 0) {
        v5 = 0;
        goto L_b19;
    }
    v2 = (void *)v4;
    v5 = ((uint64_t)local_168 & 0xffffffffffffff00) | 1;
L_b6:
    if (*(uint64_u *)&local_168[96] == 0) {
        v16 = *(uint8_t *)&local_168[128];
        v14 = v16;
        if (((((v16 & 6) != 0) | v16) & 1) != 0 || v16 < 0) goto L_b19;
        v15 = ((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)&local_168[129];
    L_b15:
        if (((v14 & 0x60) | ((uint8_t)v15 & 0x10)) == 0 && ((((uint8_t)v15 >> 1) | (uint8_t)v15) & 1) == 0) {
            v5 = (v15 & 0xffffffffffffff00) | (((uint8_t)v15 & 8) >> 3);
        }
    }
L_b19:
    sub_144e71130(a1->f0x23f8_32);
    a1->f0x23fe_16 = 0;
    a1->f0x2400_32 = 0;
    v17 = (void *)a1->f0x23e0_64;
    if (v17 != NULL) {
        memset(v17, 0, (uint32_t)a1->f0x23fc_16 << 6);
        if (a1->f0x23fc_16 != 0) {
            v18 = 0;
            v19 = 42;
            do {
                v18 = v18 + 1;
                v20 = a1->f0x23e0_64 + v19;
                *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                *(uint8_t *)v20 = 0;
                *(uint16_u *)(v20 - 2) = 0xffff;
                v19 = v19 + 64;
            } while (v18 < a1->f0x23fc_16);
        }
    }
    v21 = *(ptr_u *)&local_168[96];
    if (v21 != NULL) {
        sub_1450cb0e0(v21, &local_168[96]);
    }
    v22 = *(ptr_u *)&local_d8[96];
    if (v22 != NULL) {
        sub_1450cb0e0(v22, &local_d8[96]);
    }
    return v5;
}

void sub_142ca8e50(struct s_142ca8e50_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint128_t v5, v6, v7, v8;

    sub_144e71130(a1->f0x23f8_32);
    a1->f0x23fe_16 = 0;
    a1->f0x2400_32 = 0;
    v1 = (void *)a1->f0x23e0_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x23fc_16 << 6);
        if (a1->f0x23fc_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x23e0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x23fc_16);
        }
    }
    v5 = *(uint128_t *)(a1->f0xb0_64 + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    *(uint128_t *)((void *)a1 + 9232) = v7;
    v8 = a1->f0x3150_32;
    *(uint128_t *)((void *)a1 + 9248) = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)a2, v7);
    a1->f0x2430_32 = a1->f0x3118_32;
    a1->f0x2434_32 = *(uint32_u *)&g_14abbef40;
    sub_142c992e0(a1, (void *)a1 + 9184); return;
}

int32_t sub_142ca8f60(struct s_142ca8f60_0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = a1->f0x2400_32;
    if (v1 == 0) {
        v2 = (uint64_t)local_28;
        v3 = 0;
    } else {
        if (v1 != 4) {
            return 0;
        }
        if (*(uint32_u *)&g_14abbef40 - a1->f0x2434_32 > 99) {
            v2 = (uint64_t)local_38;
            v3 = 0;
        } else {
            v4 = sub_142ca8be0(a1);
            v2 = (uint64_t)local_38;
            v3 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        }
    }
    *(uint128_t *)v2 = *(uint128_t *)a2;
    sub_142ca8e50(a1, v2);
    return v3;
}
