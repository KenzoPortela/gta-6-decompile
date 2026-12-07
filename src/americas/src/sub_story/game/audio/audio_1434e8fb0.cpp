#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1434e8fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426e4b70.h"
#include "americas/src/sub_story/game/peds/peds_1440e4650.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

int8_t sub_1434e8fb0(struct class_146415300 *a1, struct s_1434e8fb0_1 *a2, struct s_1434e8fb0_2 *a3)
{
    uint32_t v1, v6;
    struct s_1434e8fb0_32 *v2;
    uint64_t v3, v4, v13;
    uint128_t v5, v7, v8, v9, v10, v11, v12;
    void *v14;
    uint32_t local_6fc;
    uint8_t local_6f8[16];
    uint32_t local_6dc;
    uint32_t local_6d8;
    uint32_t local_6d4;
    uint64_t local_6d0;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint8_t local_6a8[280];
    uint64_t local_578;

    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_578)), a2);
    if (local_578 == 0) {
        return 0;
    }
    sub_140acc3f0(((struct s_140acc3f0_0 *)(&local_578)), ((struct s_1404610f0_1 *)(local_6a8)), 0);
    v1 = *(uint32_u *)&local_6a8[276];
    if (((v1 != 0) & (*(uint32_u *)&local_6a8[272] != 0)) != 1) {
        return 0;
    }
    if ((uint8_t)sub_140aa8140(v1, 2) == 0) {
        return 0;
    }
    v2 = (struct s_1434e8fb0_32 *)a1->f0x2c0_64;
    v3 = (int16_t)a1->f0x3b6_16;
    v4 = v3 + 1;
    *(uint128_t *)local_6f8 = *(uint128_t *)(((char *)((void *)v2)) + (((int32_t)v4 < v2->f0x965_8 ? v4 : v3) << 4));
    v5 = atan2f(a3->f0x0_f32 - *(float_u *)local_6f8, *(float_u *)&local_6f8[4] - a3->f0x4_f32);
    local_6fc = v5;
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
        return 0;
    }
    local_6b8 = *(uint128_t *)a3;
    if ((uint8_t)sub_1434e9200(&local_6b8, v5, a2) != 0) {
        if (a1->f0x2e8_8 != 1) {
            v6 = 0xffffffff;
        } else {
            v6 = a1->f0x2e4_32 + a1->f0x2e0_32 - *(uint32_u *)&g_14abbef40;
        }
        local_6d8 = v6;
        v7 = *(uint128_t *)a3;
        v8 = v_fsub32x4(*(uint128_t *)local_6f8, v7);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        local_6c8 = v_fadd32x4(v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), v7);
        v13 = a1->f0x2f0_64;
        v14 = ((char *)((void *)a1)) + 888;
        local_6dc = 4;
        local_6d0 = v13;
        local_6d4 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(v14)), a2, &local_6d4, 0, 0);
        sub_1434e9450(a2, a3, &local_6fc, local_6f8, ((uint64_t)(&local_6d4)), ((uint64_t)(&local_6dc)), ((uint64_t)(&local_6d0)), ((uint64_t)(&local_6d8)), ((uint64_t)(&local_6c8)));
        return 1;
    }
    return 0;
}

int8_t sub_1434e9200(void *a1, float a2, struct s_1434e9200_2 *a3)
{
    struct s_140bc1710_0 *v1;
    struct s_1434e9200_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v19, v20;
    uint128_t local_e8;
    uint8_t local_d0[56];
    uint8_t local_98[48];
    uint128_t local_68;

    v1 = (struct s_140bc1710_0 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1434e9200_32 *)sub_140bc1710(v1);
        if (v2 != NULL) {
            v3 = (uint128_t)as_u32(a2);
            v4 = (uint128_t)as_u32(a2 * 0.63661975f);
            v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
            v8 = v_sitof32x4(v7);
            v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
            v10 = v_fmul32x4(v9, v9);
            v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
            v12 = v7 & u128(0x100000001, 0x100000001);
            v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
            v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
            v16 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
            v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint128_t *)local_98 = v_shuffle32x4(v_shuffle32x4(0, v17, 4, 1, 2, 3), v16, 0, 4, 1, 5);
            *(uint128_t *)&local_98[16] = v_shuffle32x4(v_shuffle32x4(0, v16 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v17, 0, 4, 1, 5);
            *(uint64_u *)&local_98[32] = 0;
            *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
            v18 = *(uint128_t *)a1;
            *(uint16_u *)local_d0 = 1;
            *(uint64_u *)&local_d0[48] = 0;
            *(uint128_u *)&local_d0[16] = 0;
            *(uint128_u *)&local_d0[26] = 0;
            *(ptr_u *)&local_d0[8] = local_98;
            local_68 = v18;
            sub_1415c3660(v2, ((struct s_1415c3660_1 *)(local_d0)));
            v19 = sub_1440e4650(((struct s_141a2d710_0 *)(v2->f0x18_64)));
            if ((uint8_t)v19 != 0) {
                return (v19 & 0xffffffffffffff00) | 1;
            }
            local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_e8, &local_68);
            sub_1415c3660(v2, ((struct s_1415c3660_1 *)(local_d0)));
            v20 = sub_1440e4650(((struct s_141a2d710_0 *)(v2->f0x18_64)));
            return v20;
        }
    }
    return 0;
}

void sub_1434e9450(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v5;
    struct class_14620b770 *v6;
    struct s_1434e9450_32 *v7;
    uint32_t v8, v10, v11;
    uint64_t v9;
    uint128_t v12;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_80 = (uint64_t)a1;
    v1 = (void *)a9;
    v2 = (void *)a8;
    v3 = (void *)a7;
    v4 = (void *)a6;
    v5 = (void *)a5;
    v6 = (struct class_14620b770 *)sub_140871a00();
    if (v6 == NULL) {
        v7 = (struct s_1434e9450_32 *)local_80;
        v6 = NULL;
    } else {
        local_58 = *(uint128_t *)v1;
        v8 = *(uint32_u *)v2;
        v9 = *(uint64_u *)v3;
        v10 = *(uint32_u *)v4;
        v11 = *(uint32_u *)v5;
        local_68 = *(uint128_t *)a4;
        v12 = *(uint32_u *)a3;
        local_78 = *(uint128_t *)a2;
        ((struct class_14620b770 *)(v6))->ctor(&local_78, v12, &local_68, v11, v10, v9, v8, ((uint64_t)(&local_58)), 0);
        v7 = (struct s_1434e9450_32 *)local_80;
    }
    sub_140871790(v7->f0x9c_32, v6); return;
}
