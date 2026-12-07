#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bbc30.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

uint64_t sub_1412bbc30(struct s_1412bbc30_0 *a1, struct class_1466998a0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49;
    struct s_1412bbc30_33 *v6;
    uint8_t v8;
    float v16;
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[12];
    uint8_t local_e8[12];
    uint8_t local_d8[64];

    v1 = *(uint128_t *)(sub_144f62370(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 48);
    a2->vt->vf17(a2, local_198);
    v2 = *(uint128_t *)&local_198[48];
    local_1a8 = v_sub16x8(v1, v2);
    v3 = v_shuffle32x4(v_fsub32x4(v1, v2), local_1a8, 0, 1, 2, 7);
    v4 = *(uint128_t *)&local_198[16];
    v5 = *(uint128_t *)&local_198[32];
    v6 = (struct s_1412bbc30_33 *)a1->f0x20_64;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v6->f0x275_8;
    v9 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3);
    v10 = *(uint128_t *)local_198;
    v11 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v12 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v4, v_shuffle32x4(v5, v4, 3, 0, 7, 4), 3, 3, 4, 6));
    v13 = v_shuffle32x4(v10, v5, 0, 4, 1, 5);
    v14 = (uint32_t)v9;
    v15 = rcpps(v12);
    v16 = a1->f0x104c_f32;
    v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v10, v5, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v13, v11, 2, 6, 3, 7), v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v13, v11, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v15, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)));
    if (__builtin_expect(!!(v16 != 0.0f), 1)) {
        a2->vt->vf19(a2, local_108, 1, v15);
        sub_1412bc0c0(a2, local_108, local_e8, local_f8);
        v18 = *(uint32_u *)local_e8;
        v19 = *(uint32_u *)&local_e8[4];
        v20 = *(uint32_u *)&local_e8[8];
        a2->vt->vf17(a2, local_198);
        v21 = *(uint32_u *)&local_f8[8];
        v22 = *(uint32_u *)local_f8;
        v23 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)&local_198[32], v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&local_198[16], v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)local_198)));
        v24 = *(uint32_u *)&local_f8[4];
        v6 = (struct s_1412bbc30_33 *)a2->vt->vf17(a2, local_198);
        v25 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)&local_198[32], v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)&local_198[16], v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)local_198)));
        if (v8 != 0) {
            v26 = *(uint128_t *)((void *)a1 + 3760);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) == 0), 0)) {
                sub_1415d4170(a2, local_d8);
                a2->vt->vf19(a2, local_158, 1);
                local_138 = v17;
                v6 = (struct s_1412bbc30_33 *)sub_141af86a0(local_198, local_158, &local_138, local_d8);
                v27 = *(uint128_t *)local_198;
            } else {
                v28 = a1->f0x44_32;
                v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                v30 = rcpps(v29);
                v31 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
                v32 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30);
                v33 = ~v_fcmp_oeq32x4(v29, v31);
                v34 = v33 & v_fmul32x4(v32, v_fsub32x4(v23, v26));
                v35 = v33 & v_fmul32x4(v32, v_fsub32x4(v25, *(uint128_u *)((void *)a1 + 3776)));
                a2->vt->vf59(a2, local_d8, v30, v31);
                *(uint128_t *)&local_d8[48] = v17;
                a2->vt->vf17(a2, local_198);
                v36 = *(uint128_t *)local_198;
                v37 = *(uint128_t *)&local_198[32];
                v38 = *(uint128_t *)&local_198[16];
                v39 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
                v40 = v_shuffle32x4(v38, 0, 0, 4, 1, 5);
                v41 = v_shuffle32x4(v39, v40, 2, 6, 3, 7);
                v42 = (uint32_t)v35;
                v43 = v_fmuladd32x4(v41, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v40, 0, 4, 1, 5), v_shuffle32x4(v42, v42, 0, 0, 0, 0)));
                local_118 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v36, v37, 2, 6, 3, 7), v_shuffle32x4(v38, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v35, v35, 2, 2, 6, 6), v43);
                a2->vt->vf17(a2, local_198, v41, v43);
                v44 = *(uint128_t *)&local_198[16];
                v45 = *(uint128_t *)local_198;
                v46 = *(uint128_t *)&local_198[32];
                v47 = v_shuffle32x4(v45, v46, 0, 4, 1, 5);
                v48 = v_shuffle32x4(v44, 0, 0, 4, 1, 5);
                v49 = (uint32_t)v34;
                local_128 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v45, v46, 2, 6, 3, 7), v_shuffle32x4(v44, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v47, v48, 2, 6, 3, 7), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v48, 0, 4, 1, 5), v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
                v6 = (struct s_1412bbc30_33 *)sub_1412bcb40(local_198, a2, &local_128, &local_118, local_d8);
                v27 = *(uint128_t *)local_198;
            }
            *(uint128_t *)((void *)a1 + 3824) = v27;
        }
        *(uint128_t *)((void *)a1 + 3760) = v23;
        *(uint128_t *)((void *)a1 + 3776) = v25;
    } else if (v8 != 0) {
        sub_1415d4170(a2, local_d8);
        a2->vt->vf19(a2, local_158, 1);
        local_148 = v17;
        v6 = (struct s_1412bbc30_33 *)sub_141af86a0(local_198, local_158, &local_148, local_d8);
        *(uint128_t *)((void *)a1 + 3824) = *(uint128_t *)local_198;
    }
    return (uint64_t)v6;
}

void sub_1412bc0c0(struct class_1466998a0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    int16_t v2;
    uint32_t v3, v4;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    *(uint128_t *)a3 = 0;
    *(uint128_t *)a4 = 0;
    v1 = *(uint128_t *)a2;
    v2 = ((uint16_t (*)(FD_ANYARGS))a1->vt->vf5)(a1, 0);
    if (v2 >= 1) {
        v3 = 0;
        do {
            a1->vt->vf6(a1, &local_88, v3);
            local_c8 = local_88;
            sub_1412bc1d0(&local_c8, local_68);
            sub_14069e2c0(&local_c8, local_78);
            local_b8 = v1;
            sub_1412bc330(&local_c8, &local_b8, local_78, local_68, &local_98, &local_a8);
            v4 = v3 + 1;
            *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, local_98);
            *(uint128_t *)a4 = v_fadd32x4(*(uint128_t *)a4, local_a8);
            v3 = v4;
        } while ((uint16_t)v2 != (uint16_t)v3);
    }
    return;
}

void sub_1412bc1d0(struct s_1412bc1d0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_14026fee0_1 *v3;
    struct class_146696f80 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_a0[8];
    uint8_t local_98[12];
    uint8_t local_88[48];

    if ((uint32_t)sub_14536b190(a1->f0x0_64, a1->f0x8_32) != 0) {
        sub_1451e9330(a1->f0x0_64, a1->f0x8_32, local_88, 0);
        sub_1451e9320(*(uint64_u *)&local_88[8], local_a0);
        v1 = *(uint32_u *)local_a0;
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                v4 = *(uint64_u *)local_a0;
                v5 = (struct class_146696f80 *)a1->f0x0_64;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
                sub_14026fee0(local_98, v3, v4, (uint32_t)(uint16_t)v6 | 0x10000);
                v7 = *(uint32_u *)local_98;
                v8 = *(uint32_u *)&local_98[4];
                v9 = *(uint32_u *)&local_98[8];
                v5->vt->vf17(v5, local_88);
                v10 = *(uint128_t *)local_88;
                v11 = *(uint128_t *)&local_88[32];
                v12 = *(uint128_t *)&local_88[16];
                v13 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
                v14 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v13, v14, 0, 4, 1, 5), v_shuffle32x4(v7, v7, 0, 0, 0, 0))));
                return;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_1412bc330(struct s_1412bc330_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct class_146696f80 *v2;
    uint128_t v3, v4, v7;
    uint32_t v5, v6, v9, v10;
    uint64_t v8;
    uint8_t local_118[20];
    uint8_t local_100[20];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = (void *)a6;
    v2 = (struct class_146696f80 *)a1->f0x0_64;
    *(uint128_t *)v1 = 0;
    *(uint128_u *)&local_a8[32] = *(uint128_u *)a2;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a4;
    v5 = (uint32_t)sub_14536b190(a1->f0x0_64, a1->f0x8_32);
    v6 = 0;
    v7 = 0;
    while (v5 != v6) {
        sub_1451e9330(a1->f0x0_64, a1->f0x8_32, local_118, v6);
        v8 = *(uint64_u *)&local_118[8];
        v9 = *(uint32_u *)&local_118[16];
        *(uint64_u *)local_100 = *(uint64_u *)local_118;
        *(uint64_u *)&local_100[8] = v8;
        *(uint32_u *)&local_100[16] = v9;
        sub_14536b780(v8, local_a8);
        v7 = v_fadd32x4(v7, *(uint128_u *)local_a8);
        local_c8 = v4;
        local_d8 = v3;
        local_e8 = *(uint128_u *)&local_a8[32];
        sub_1412bc4c0(&local_b8, v2, local_100, local_a8, &local_e8, &local_d8, &local_c8);
        v10 = v6 + 1;
        *(uint128_t *)v1 = v_fadd32x4(*(uint128_t *)v1, local_b8);
        v6 = v10;
    }
    *(uint128_t *)a5 = v_fmul32x4(v7, *(uint128_u *)a3);
    return;
}

void sub_1412bc4c0(void *a1, struct class_146696f80 *a2, struct s_1412bc4c0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24;
    struct s_1412bc4c0_32 *v3;
    int32_t v4;
    uint64_t v11;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = (void *)a5;
    sub_1406a1d70(a3, &local_e8);
    v3 = (struct s_1412bc4c0_32 *)a3->f0x0_64;
    v2 = local_e8;
    v4 = a3->f0x10_32;
    sub_14536b740(v3, a3->f0x8_64, local_d8);
    v5 = *(uint128_t *)local_d8;
    v6 = *(uint128_t *)&local_d8[16];
    v7 = *(uint128_t *)&local_d8[32];
    v8 = *(uint128_t *)&local_d8[48];
    if (__builtin_expect(!!(v4 == (uint32_t)sub_144e05fa0(v3->f0x8_64)), 0)) {
        v9 = u128(0x3f80000000000000, 0x0);
        v10 = 0;
    } else {
        v11 = VCALL(v3, 30)(v3, v4);
        VCALL(v3, 33)(v3, (uint32_t)v11, local_d8);
        v9 = *(uint128_t *)local_d8;
        v10 = *(uint128_t *)&local_d8[16];
    }
    v12 = (uint32_t)v2;
    v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v7, v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v6, v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5, v8)));
    v15 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v16 = v_fneg32x4(v13);
    v17 = v_fmuladd32x4(v16, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v15, v_shuffle32x4(v14, v14, 2, 0, 5, 7)));
    v18 = v_fadd32x4(v17, v17);
    v19 = v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v15));
    v20 = v_fadd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v9, v9, 3, 3, 7, 7), v_fsub32x4(v_fadd32x4(v10, v14), *(uint128_u *)v1)), v19);
    a2->vt->vf17(a2, local_d8, v19, v13);
    v21 = *(uint128_u *)&local_d8[16];
    local_108 = *(uint128_t *)a7;
    sub_1412bc750(&local_f8, a3, &local_108);
    v22 = *(uint128_t *)a4;
    v23 = local_f8;
    v24 = *(uint128_t *)a6;
    local_128 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20);
    local_118 = v23;
    local_138 = v24;
    local_148 = v22;
    sub_1412bc710(a1, &local_118, &local_128, &local_138, &local_148);
    return;
}

void sub_1412bc710(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a3;
    v2 = v_fmul32x4(*(uint128_t *)a5, *(uint128_u *)a4);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7), *(uint128_u *)a2));
    return;
}

void sub_1412bc750(void *a1, struct s_1412bc750_1 *a2, void *a3)
{
    struct s_1412bc750_32 *v1, *v10;
    uint128_t v2, v4, v6, v7, v8, v9, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32;
    uint32_t v3, v11;
    uint64_t v5, v16;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = (struct s_1412bc750_32 *)a2->f0x0_64;
    v2 = *(uint128_t *)a3;
    v3 = a2->f0x10_32;
    if (v3 == (uint32_t)sub_144e05fa0(v1->f0x8_64)) {
        v4 = u128(0x3f80000000000000, 0x0);
    } else {
        v5 = VCALL(v1, 30)(v1, v3);
        VCALL(v1, 33)(v1, (uint32_t)v5, local_108);
        v1 = (struct s_1412bc750_32 *)a2->f0x0_64;
        v4 = *(uint128_t *)local_108;
    }
    sub_14536b740(v1, a2->f0x8_64, local_108);
    v6 = *(uint128_t *)local_108;
    v7 = *(uint128_t *)&local_108[16];
    v8 = *(uint128_t *)&local_108[32];
    sub_1412bca10(a2->f0x8_64, &local_118);
    v9 = local_118;
    v11 = a2->f0x10_32;
    v10 = (struct s_1412bc750_32 *)a2->f0x0_64;
    sub_14536b740(v10, a2->f0x8_64, local_108);
    v12 = *(uint128_t *)local_108;
    v13 = *(uint128_t *)&local_108[16];
    v14 = *(uint128_t *)&local_108[32];
    if (v11 == (uint32_t)sub_144e05fa0(v10->f0x8_64)) {
        v15 = u128(0x3f80000000000000, 0x0);
    } else {
        v16 = VCALL(v10, 30)(v10, v11);
        VCALL(v10, 33)(v10, (uint32_t)v16, local_108);
        v15 = *(uint128_t *)local_108;
    }
    v17 = v_shuffle32x4(v6, v8, 0, 4, 1, 5);
    v18 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v20 = v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7));
    v21 = v_fmuladd32x4(v20, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v19, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v22 = v_fadd32x4(v21, v21);
    v23 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
    v24 = v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v4, v4, 3, 3, 7, 7), v2), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v19)));
    v25 = (uint32_t)v24;
    v26 = v_fmul32x4(v9, v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v6, v8, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle32x4(v17, v23, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v17, v23, 0, 4, 1, 5)))));
    v27 = (uint32_t)v26;
    v28 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v29 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v14, v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v13, v_fmul32x4(v12, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    v30 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
    v31 = v_fmuladd32x4(v30, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v29, v29, 2, 0, 5, 7)));
    v32 = v_fadd32x4(v31, v31);
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v32, v_shuffle32x4(v15, v15, 3, 3, 7, 7), v29), v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v28)));
    return;
}

void sub_1412bca10(uint64_t a1, void *a2)
{
    uint128_t v1, v8, v9, v10, v11, v12;
    uint32_t v2;
    struct s_1412bca10_32 *v3;
    uint64_t v4, v5, v7;
    struct s_1412bca10_33 *v6;
    uint64_t local_48;
    uint32_t local_40;

    if (a1 == 0) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    if ((a1 & 0xffffffff00000000) == 0x7fffffff00000000) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    sub_144e3ba40(a1, &local_40);
    v2 = local_40;
    v3 = *(ptr_u *)&g_14abbf348;
    v4 = v2 >> 16;
    v5 = v3->f0x28_64 + ((uint32_t)(uint16_t)v2 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v5 + 8) != (uint16_t)(v2 >> 16)), 0)) {
        v1 = 0;
    } else {
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) {
            v1 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 22))(v6, v3, v4)   == 0) {
            v1 = 0;
        } else {
            sub_1451e9320(a1, &local_48);
            v7 = sub_140193d70(v6, local_48, 1);
            v8 = *(uint128_t *)((void *)v6 + 96);
            v9 = v_fadd32x4(v8, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v10 = v_fadd32x4(v_shuffle32x4(v8, v_shuffle32x4(v8, *(uint128_u *)((void *)v6 + 112), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v11 = v_fmul32x4(v9, v9);
            v12 = (uint32_t)v10;
            v1 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), *(uint128_u *)(*(uint64_u *)(v6->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v7 * 5) << 4) + 32)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_shuffle32x4(v12, v12, 0, 0, 0, 0)), v_shuffle32x4(v10, v10, 2, 2, 6, 6)));
        }
    }
    *(uint128_t *)a2 = v1;
    return;
}

uint64_t sub_1412bcb40(void *a1, struct class_1466998a0 *a2, struct s_1412bcb40_2 *a3, struct s_1412bcb40_3 *a4, uint64_t a5)
{
    void *v1, *v3, *v5, *v11;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41;
    uint64_t v36;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];

    v1 = (void *)a5;
    a2->vt->vf19(a2, &local_128, 1);
    v2 = *(uint128_t *)v1;
    v3 = v1 + 32;
    v4 = *(uint128_t *)v3;
    v5 = v1 + 16;
    v6 = *(uint128_t *)v5;
    v7 = a3->f0x0_32;
    v8 = a3->f0x4_32;
    v9 = a3->f0x8_32;
    v10 = a4->f0x0_32;
    v11 = v1 + 48;
    v12 = v_fsub32x4(local_128, *(uint128_u *)v11);
    v13 = v_shuffle32x4(v2, v4, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v_shuffle32x4(v2, v4, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v16 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v13, v14, 2, 6, 3, 7);
    v18 = (uint32_t)v12;
    v19 = a4->f0x8_32;
    v20 = a4->f0x4_32;
    v21 = v_fmuladd32x4(v15, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    local_158 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    local_168 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    sub_141af6940(a2, &local_138);
    a2->vt->vf18(a2, &local_148, 1);
    v22 = *(uint128_t *)v5;
    v23 = *(uint128_t *)v1;
    v24 = *(uint128_t *)v3;
    v25 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
    v26 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
    v27 = v_fmul32x4(local_138, local_148);
    v28 = (uint32_t)v27;
    v29 = v_fmuladd32x4(v15, local_158, v_fmuladd32x4(v17, local_168, v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v16)));
    v30 = v_fmuladd32x4(v15, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v25, v26, 0, 4, 1, 5))))))));
    v31 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
    v32 = rcpps(v31);
    v33 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32);
    v34 = v_shuffle32x4(v21, v21, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000);
    v35 = v_fcmp_une32x4(v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)) & v33;
    v36 = a2->vt->vf17(a2, local_118, u128(0x8000000080000000, 0x8000000080000000), v33);
    v37 = *(uint128_u *)&local_118[16];
    v38 = (uint32_t)v29;
    v39 = v_fmul32x4(v34, v_fadd32x4(v_shuffle32x4(v37, v37, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v40 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v35, v_fmuladd32x4(v39, v30, v_fneg32x4(v_shuffle32x4(v29, v29, 1, 1, 3, 3)))), v34, 0, 4, 1, 5), v_fmul32x4(v35, v_fmuladd32x4(v39, v_shuffle32x4(v30, v30, 1, 1, 3, 3), v_shuffle32x4(v38, v38, 0, 0, 0, 0))), 0, 4, 1, 5), v21);
    v41 = (uint32_t)v40;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), *(uint128_u *)v3, v_fmuladd32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), *(uint128_u *)v5, v_fmuladd32x4(*(uint128_t *)v1, v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)v11)));
    return v36;
}
