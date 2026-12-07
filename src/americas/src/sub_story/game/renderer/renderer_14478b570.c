#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b570.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400c3f10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140fa45a0.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14478b570(struct s_14478b570_0 *a1, struct s_144da0e70_0 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14478b570_32 *v1, *v6;
    uint32_t v2, v7, v8, v11;
    uint64_t v3, v4, v5, v9, v10;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (a1->f0x56_8 == 1) {
        v1 = (struct s_14478b570_32 *)a1->f0x0_64;
        v2 = (uint32_t)sub_14478b750(v1->f0x91_8, v1->f0x92_8);
        v3 = (uint32_t)(((uint64_t)v2 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v4 = (uint64_t)local_f8 - v3;
        sub_14478b770(a1->f0x50_32, a2, a3, local_f8);
        sub_14478b870(a1, local_f8);
        sub_14478bc50(a1->f0x0_64, local_f8, v4);
        __chkstk();
        v5 = v4 - v3;
        sub_144f64580(a2, *(uint32_u *)((void *)a1 + ((uint64_t)(a1->f0xc_32 - 1) << 2) + 16), local_d8);
        sub_14478b770(a1->f0x50_32, a2, local_d8, local_b8);
        sub_14478b870(a1, local_b8);
        v6 = (struct s_14478b570_32 *)a1->f0x0_64;
        sub_14478bc50(v6, local_b8, v5);
        v7 = v6->f0x94_32;
        *(uint64_u *)local_98 = v4;
        *(uint64_u *)local_88 = v5;
        *(uint32_u *)&local_98[8] = v2;
        *(uint32_u *)&local_88[8] = v2;
        local_44 = as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)sub_14478bd50(v6, local_88, local_98, v7)), 0.0f), 1.0f));
        v8 = v6->f0x14_32;
        v9 = (((uint64_t)v8 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v10 = v5 - v9;
        *(uint64_u *)local_78 = v10;
        *(uint64_u *)local_68 = v4;
        *(uint32_u *)&local_68[8] = v2;
        *(uint32_u *)&local_78[8] = v8;
        sub_14478bd80(a1, local_68, &local_44, local_78);
        v11 = local_44;
        *(uint64_u *)local_58 = v10;
        *(uint32_u *)&local_58[8] = v8;
        sub_14478c140(a1, a2, v11, local_58);
    }
    return;
}

int32_t sub_14478b750(uint8_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)a1 & 1;
    return (a2 & 1) == 0 ? v1 * 3 : (uint32_t)((uint64_t)v1 * 3 + 6);
}

void sub_14478b770(uint32_t a1, struct s_144f64640_0 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_58[32];

    sub_144f64580(a2, a1, local_58);
    v1 = *(uint128_t *)local_58;
    v2 = v_fsub32x4(*(uint128_t *)(a3 + 16), *(uint128_u *)&local_58[16]);
    v3 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    v4 = *(uint128_t *)a3;
    v5 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v5));
    v8 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = v_fadd32x4(v7, v7);
    v10 = *(uint32_u *)&local_58[8];
    v11 = *(uint32_u *)&local_58[12];
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_shuffle32x4(v8, v4, 0, 5, 2, 7);
    v14 = *(uint32_u *)local_58;
    v15 = *(uint32_u *)&local_58[4];
    v16 = v_shuffle32x4(v8, v4, 4, 1, 2, 7);
    *(uint128_t *)a4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v_shuffle32x4(v16, v16, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle64x2(v4, v8, 1, 2), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v4, v12))))));
    *(uint128_t *)(a4 + 16) = v_fadd32x4(v_fmuladd32x4(v12, v9, v2), v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v5)));
    return;
}

void sub_14478b870(void *a1, struct s_14478b870_1 *a2)
{
    struct s_14478b870_32 *v1, *v4;
    void *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45;
    float v10, v26;
    uint64_t v11;

    v1 = *(ptr_u *)a1;
    v2 = (void *)a2 + 16;
    v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v2, *(uint128_u *)((void *)v1 + 80)), *(uint128_u *)((void *)v1 + 96));
    *(uint128_t *)v2 = v3;
    v4 = *(ptr_u *)a1;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)) & as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v7)));
    if (v10 > 1e-6f) {
        if (v4->f0x40_f32 > v10) {
            v11 = 64;
        } else {
            if (!(v10 > v4->f0x44_f32)) goto L_b4;
            v11 = 68;
        }
        v12 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v9, v3);
        *(uint128_t *)v2 = v12;
        v13 = *(uint32_u *)(*(uint64_u *)a1 + v11);
        *(uint128_t *)v2 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12);
        v4 = *(ptr_u *)a1;
    }
L_b4:
    v14 = *(uint128_t *)a2;
    if (__builtin_expect(!!(0.0f > a2->f0xc_f32), 0)) {
        v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v21 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20);
    v22 = rsqrtps(v21);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21);
    v24 = v_fmul32x4(v19, v19);
    v25 = v_fmuladd32x4(v_fmul32x4(v24, v24), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v26 = as_f32((uint32_t)v_select32x4(v19, v_fmuladd32x4(v_fneg32x4(v25), v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v23, v25)));
    v27 = (uint128_t)as_u32(v26 + v26);
    v28 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14)), *(uint128_u *)((void *)v4 + 112)), *(uint128_u *)((void *)v4 + 128));
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32);
    v34 = v_fmul32x4(v33, v31) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31);
    v35 = v_fmul32x4(v34, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v36 = (v35 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v37 = v_ftosi_rtz32x4(v_fadd32x4(v35, v36));
    v38 = v_sitof32x4(v37);
    v39 = v_fmuladd32x4(v38, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v34, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v40 = v_fmul32x4(v39, v39);
    v41 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v42 = v37 & u128(0x100000001, 0x100000001);
    v43 = v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
    v44 = v_select32x4(v_eq32x4(v42, 0), v43, v41);
    v45 = v_select32x4(v_sub32x4(0, v42), v43, v41);
    *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v31) & v_fmul32x4(v33, v28)), v_select32x4(v_eq32x4(v_sub32x4(v37, v_eq32x4(v36, v36)) & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    return;
}

void sub_14478bc50(void *a1, struct s_14478bc50_1 *a2, struct s_14478bc50_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16;
    void *v9;

    if (*(uint8_t *)(a1 + 145) != 1) {
        v1 = 0;
    } else {
        a3->f0x0_32 = a2->f0x10_32;
        a3->f0x4_32 = a2->f0x14_32;
        a3->f0x8_32 = a2->f0x18_32;
        v1 = 3;
    }
    if (*(uint8_t *)(a1 + 146) == 1) {
        v2 = *(uint128_t *)a2;
        v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v4 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
        v5 = v_fmuladd32x4(v4, u128(0x3f800000, 0x0), v_fmul32x4(v3, 0x3f80000000000000));
        v6 = v_fadd32x4(v5, v5);
        v7 = a2->f0xc_32;
        v8 = v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0x3f800000), v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v3)));
        v9 = (void *)a3 + (v1 << 2);
        *(uint64_u *)v9 = v8;
        *(uint32_u *)(v9 + 8) = (uint32_t)(v8 >> 64);
        v10 = *(uint128_t *)a2;
        v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v13 = v_fmuladd32x4(v12, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v11, u128(0x3f800000, 0x0)));
        v14 = v_fadd32x4(v13, v13);
        v15 = a2->f0xc_32;
        v16 = v_fadd32x4(v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v11)));
        *(uint64_u *)(v9 + 12) = v16;
        *(uint32_u *)(v9 + 20) = (uint32_t)(v16 >> 64);
    }
    return;
}

float sub_14478bd50(struct s_14478c900_0 *a1, void *a2, void *a3, uint128_t a4)
{
    return sub_14478ca40(sub_14478c900(a1, *(uint64_u *)a2, *(uint64_u *)a3), a4);
}

void sub_14478bd80(struct s_14478bd80_0 *a1, uint64_t a2, void *a3, struct s_14478bd80_3 *a4)
{
    struct s_14478bd80_32 *v1, *v5, *v14;
    uint32_t v2, v9, v20, v22, v26, v43;
    uint64_t v3, v7, v11, v13, v18, v19, v21, v27, v29, v32;
    float v4, v24, v25;
    uint16_t v6, v16;
    struct s_14478bd80_33 *v8;
    uint128_t v10, v23, v36, v37, v39, v40;
    void *v12, *v15;
    struct s_14478bd80_34 *v17;
    v256_t v28, v30, v31, v33, v34, v35, v38, v41, v42;
    uint64_t local_108;
    uint8_t local_100[8];
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];

    v1 = (struct s_14478bd80_32 *)a1->f0x0_64;
    local_f0 = a2;
    v2 = v1->f0x14_32;
    if (v2 != 0) {
        local_e8 = (uint64_t)a3;
        local_d8 = (uint64_t)a4;
        local_e0 = (uint64_t)a1;
        local_108 = v2;
        v3 = 0;
        v4 = 0.0f;
        do {
            v5 = (struct s_14478bd80_32 *)a1->f0x0_64;
            *(uint64_u *)local_100 = v3;
            v6 = v5->f0x2a_16;
            v7 = v5->f0x18_64 + v3 * 72;
            *(uint64_u *)local_98 = ((*(uint16_u *)local_100 * (uint64_t)v6) << 2) + v5->f0x20_64;
            v8 = (struct s_14478bd80_33 *)local_f0;
            *(uint32_u *)&local_98[8] = v6;
            v9 = v8->f0x8_32;
            *(uint64_u *)local_a8 = v8->f0x0_64;
            *(uint32_u *)&local_a8[8] = v9;
            v10 = sub_14478c2c0(a1, local_a8, local_98, v7 + 16);
            v11 = *(uint64_u *)local_100;
            v12 = (void *)a4->f0x0_64;
            *(uint32_u *)(v12 + (v11 << 2)) = v10;
            if (!(as_f32((uint32_t)v10) > 1e-6f) || a1->f0x54_8 == 0) {
                v13 = local_108;
            } else {
                v14 = (struct s_14478bd80_32 *)a1->f0x0_64;
                v15 = *(ptr_u *)(v7 + 64);
                v16 = v14->f0x2a_16;
                local_d0 = v14->f0x20_64;
                v17 = (struct s_14478bd80_34 *)local_f0;
                v18 = v17->f0x0_64;
                local_f4 = v17->f0x8_32;
                v19 = 0;
                do {
                    v20 = v14->f0x94_32;
                    v21 = local_d0;
                    v22 = local_f4;
                    *(uint64_u *)local_b8 = v18;
                    *(uint32_u *)&local_b8[8] = v22;
                    *(uint64_u *)local_c8 = v21 + (((uint16_t)v19 * (uint64_t)v16) << 2);
                    *(uint32_u *)&local_c8[8] = v16;
                    v23 = sub_14478bd50(v14, local_c8, local_b8, v20);
                    v24 = f32_fma(as_f32((uint32_t)v23), *(float_u *)(v15 + (v19 << 2)), as_f32((uint32_t)v10));
                    v10 = insert128(v10, as_u32(v24), 0, 32);
                    v11 = *(uint64_u *)local_100;
                    v13 = local_108;
                    v19 = v19 + 1;
                    *(float_u *)(v12 + (v11 << 2)) = v24;
                } while (v13 != v19);
            }
            if (0.0f > as_f32((uint32_t)v10)) {
                *(uint32_u *)(v12 + (v11 << 2)) = 0;
                v10 = 0;
            }
            a4 = (struct s_14478bd80_3 *)local_d8;
            a1 = (struct s_14478bd80_0 *)local_e0;
            v25 = v4 + as_f32((uint32_t)v10);
            v3 = v11 + 1;
            v4 = v25;
        } while (v3 != v13);
        a3 = (void *)local_e8;
        if (!(1e-6f >= v25)) {
            if (a1->f0x55_8 == 1) {
                sub_14478c350(v12, (uint16_t)a4->f0x8_32, *(uint32_u *)a3);
            }
            v26 = a4->f0x8_32;
            if (v26 != 0) {
                v27 = a4->f0x0_64;
                v28 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v29 = ((uint64_t)v26 + 7) & 0xfffffffffffffff8;
                v30 = zext256_64((uint64_t)v26 - 1);
                v31 = xor256(v_shuffle64x4(v30, v30, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v32 = 0;
                do {
                    v33 = v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0);
                    v34 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
                    v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v_eq32x8(v28, v28));
                    v36 = ((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35));
                    v37 = v_shuffle32x4(v36, v36, 0, 2, 1, 3);
                    v38 = v_shl32x8(v_zext16to32x8(v37), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v27,   v32,   trunc128_256(v38),   extract128_256(v38, 128),   &v39,   &v40);
                    v41 = v_fcmp_olt32x8(concat256_128(v39, v40), v256(0x38d1b71738d1b717, 0x38d1b71738d1b717, 0x38d1b71738d1b717, 0x38d1b71738d1b717));
                    v42 = v_shl32x8(v_zext16to32x8((((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41))) & v37), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v27,   v32,   0,   trunc128_256(v42),   0,   extract128_256(v42, 128));
                    v32 = v32 + 8;
                } while (v29 != v32);
            }
            if (a1->f0x55_8 != 1) {
                return;
            }
            sub_14478c350(a4->f0x0_64, (uint16_t)v26, *(uint32_u *)a3); return;
        }
    }
    *(uint32_u *)a3 = 0x3f800000;
    v43 = a4->f0x8_32;
    if (v43 == 0) {
        return;
    }
    memset(a4->f0x0_64, 0, (uint64_t)v43 << 2); return;
}

void sub_14478c140(struct s_14478c140_0 *a1, struct s_144da0e70_0 *a2, float a3, void *a4)
{
    uint128_t v1, v4, v7, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v2, v3, v8, v9, v11;
    struct s_14478c140_32 *v5;
    int32_t v6;
    void *v10;
    float v12;
    uint128_t local_a8;
    uint128_t local_98;

    if (a1->f0xc_32 == 0) {
        return;
    }
    v1 = (uint128_t)as_u32(a3);
    v2 = 0;
    do {
        v3 = (uint64_t)a1 + (v2 << 2) + 16;
        sub_144daa460(a2, &local_98, *(uint32_u *)v3);
        v4 = local_98;
        v5 = (struct s_14478c140_32 *)a1->f0x0_64;
        v6 = v5->f0x14_32;
        v7 = v_fmul32x4(v4, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
        if (v6 < 1) goto continue_b7;
        v8 = ((int64_t)v6 << 1) + ((int64_t)v6 << 4);
        v10 = *(ptr_u *)a4;
        v9 = v2 << 4;
        v11 = 0;
        do {
            v12 = *(float_u *)v10;
            if (v12 > 1e-6f) {
                v13 = *(uint128_t *)(*(uint64_u *)(v5->f0x18_64 + (v11 << 2) + 8) + v9);
                v14 = v_fmul32x4(v4, v13);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v7 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), 0), v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v7);
            }
            v11 = v11 + 18;
            v10 = v10 + 4;
        } while (v8 != v11);
    continue_b7:
        v16 = v_fmul32x4(v7, v7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        local_a8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v7);
        sub_144da0e70(a2, *(uint32_u *)v3, &local_a8);
        v2 = v2 + 1;
    } while (v2 < a1->f0xc_32);
    return;
}

float sub_14478c2c0(void *a1, struct s_14478c2c0_1 *a2, struct s_14478c2c0_2 *a3, void *a4)
{
    struct s_14478c2c0_32 *v1;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)a1;
    if (v1->f0x90_8 != 1) {
        v2 = *(uint32_u *)a4;
    } else {
        v2 = sub_14478c580(v1->f0x91_8, v1->f0x92_8, a2->f0x0_64, (uint8_t)a2->f0x8_32, a3->f0x0_64, a3->f0x8_32, a4);
        v1 = *(ptr_u *)a1;
    }
    local_38 = *(uint128_u *)a3;
    local_48 = *(uint128_u *)a2;
    return as_f32((uint32_t)sub_14478bd50(v1, &local_48, &local_38, v2));
}

void sub_14478c350(void *a1, uint16_t a2, float a3)
{
    uint128_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_14478c3b0)(a1, a2,   &v1);
    if (!(as_f32((uint32_t)v1) > 1e-6f)) {
        return;
    }
    sub_14478c4b0(a1, a2, (1.0f - a3) / as_f32((uint32_t)v1)); return;
}

__regs_t sub_14478c3b0(uint64_t a1, uint16_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t rax;
    uint128_t v1, v6, v7, v12, v14, v15, v19, v20;
    v256_t v2, v3, v4, v8, v9, v10, v11, v13, v16, v17, v18;
    uint64_t v5;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = concat256_128(ymm5h, xmm5);
        rax = ((uint32_t)a2 + 7) & 0xfffffff8;
        v3 = zext256_64((uint64_t)a2 - 1);
        v4 = xor256(v_shuffle64x4(v3, v3, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
            v9 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v4)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v4)));
            v10 = v_shuffle64x4(v9, v9, 0, 2, 1, 3);
            v11 = xor256(v10, v_eq32x8(v2, v2));
            v12 = ((uint128_t)v_truncsats32to16x4(extract128_256(v11, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v11));
            v13 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v12, v12, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   a1,   v5,   trunc128_256(v13),   extract128_256(v13, 128),   &v14,   &v15);
            v5 = v5 + 8;
            v16 = concat256_128(v7, v6);
            v17 = v_fadd32x8(concat256_128(v14, v15), v16);
            v6 = trunc128_256(v17);
            v7 = extract128_256(v17, 128);
        } while (rax != v5);
        v18 = v_select32x8(v_shuffle64x4(v10, v10, 0, 2, 1, 3), v16, v17);
        v19 = v_fadd32x4(v_shuffle32x4(extract128_256(v18, 128), trunc128_256(v18), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v18, 128), trunc128_256(v18), 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v1 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    }
    return __regs(  rax,   v1);
}

void sub_14478c4b0(uint64_t a1, uint16_t a2, float a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    v256_t v1, v3, v4, v5, v7, v8, v9, v11, v14;
    uint64_t v2, v6;
    uint128_t v10, v12, v13;

    if (a2 != 0) {
        v1 = concat256_128(ymm5h, xmm5);
        v2 = ((uint32_t)a2 + 7) & 0xfffffff8;
        v3 = zext256_64((uint64_t)a2 - 1);
        v4 = zext256_32(as_u32(a3));
        v5 = xor256(v_shuffle64x4(v3, v3, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v6 = 0;
        do {
            v7 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
            v8 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v7, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v7, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)));
            v9 = xor256(v_shuffle64x4(v8, v8, 0, 2, 1, 3), v_eq32x8(v1, v1));
            v10 = ((uint128_t)v_truncsats32to16x4(extract128_256(v9, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v9));
            v11 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v10, v10, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   a1,   v6,   trunc128_256(v11),   extract128_256(v11, 128),   &v12,   &v13);
            v14 = v_fmul32x8(concat256_128(v12, v13), v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0));
            __unknown("unlifted vmaskmovps mem=rw",   a1,   v6,   trunc128_256(v11),   trunc128_256(v14),   extract128_256(v11, 128),   extract128_256(v14, 128));
            v6 = v6 + 8;
        } while (v2 != v6);
    }
    return;
}

float sub_14478c580(uint8_t a1, uint8_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_14478c580_32 *v1;
    void *v2;
    uint64_t v3, v4, v5, v6;
    uint128_t v7, v10;
    float v8, v9;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm6;
    v1 = (struct s_14478c580_32 *)a7;
    v2 = (void *)a5;
    v3 = sub_14478b750(a1, a2);
    v4 = (uint32_t)(((uint64_t)(uint32_t)v3 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v5 = (uint64_t)&local_48 - v4;
    sub_14478c690(v5, (uint16_t)v3, a3, v2);
    __chkstk();
    v6 = v5 - v4;
    sub_14478c6c0(v6, (void *)v1 + 8, v5);
    ((__regs_t (*)(FD_ANYARGS))sub_14478c7d0)(v6, (uint16_t)v3,   &v7);
    v8 = f32_sqrt(as_f32((uint32_t)v7));
    if (v8 > 1e-6f) {
        sub_14478c4b0(v6, (uint16_t)v3, 1.0f / v8);
    }
    sub_14478c8d0(v6, (uint16_t)v3, v1->f0x20_64);
    v9 = v1->f0x0_f32;
    ((__regs_t (*)(FD_ANYARGS))sub_14478c7d0)(v6, (uint16_t)v3,   &v10);
    return as_f32((uint32_t)v10) * v9;
}

void sub_14478c690(void *a1, uint16_t a2, void *a3, void *a4)
{
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 2;
            *(float_u *)(a1 + v2) = *(float_u *)(a3 + v2) - *(float_u *)(a4 + v2);
            v1 = v1 + 1;
        } while (a2 != v1);
    }
    return;
}

void sub_14478c6c0(void *a1, struct s_14478c6c0_1 *a2, void *a3)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    int16_t v1, v2;
    v256_t v3, v5, v6, v8, v9, v10, v12;
    uint64_t v4, v7, v14, v15, v16, v18;
    uint128_t v11;
    void *v13;
    float v17, v19;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0xa_16;
    if (v2 == 0) {
        v3 = concat256_128(ymm4h, xmm4);
        v4 = (uint32_t)((uint64_t)v1 + 7) & 0xfffffff8;
        v5 = zext256_64((uint64_t)v1 - 1);
        v6 = xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v7 = 0;
        for (;;) {
            v8 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
            v9 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)));
            v10 = xor256(v_shuffle64x4(v9, v9, 0, 2, 1, 3), v_eq32x8(v3, v3));
            v11 = ((uint128_t)v_truncsats32to16x4(extract128_256(v10, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v10));
            v12 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v11, v11, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v7,   a1,   0,   trunc128_256(v12),   0,   extract128_256(v12, 128));
            v7 = v7 + 8;
            if (v4 == v7) {
                return;
            }
        }
    }
    v13 = (void *)a2->f0x0_64;
    v14 = 0;
    v15 = 0;
    do {
        v16 = 0;
        v17 = 0.0f;
        do {
            v18 = v16 + 1;
            v19 = f32_fma(*(float_u *)(a3 + (v16 << 2)), *(float_u *)(v13 + ((uint64_t)(uint16_t)(v14 + v16) << 2)), v17);
            v16 = v18;
            v17 = v19;
        } while (v2 != v16);
        *(float_u *)(a1 + (v15 << 2)) = v19;
        v15 = v15 + 1;
        v14 = v14 + v2;
    } while (v15 != v1);
    return;
}

__regs_t sub_14478c7d0(uint64_t a1, uint16_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t rax;
    uint128_t v1, v6, v7, v12, v14, v15, v20, v21;
    v256_t v2, v3, v4, v8, v9, v10, v11, v13, v16, v17, v18, v19;
    uint64_t v5;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = concat256_128(ymm5h, xmm5);
        rax = ((uint32_t)a2 + 7) & 0xfffffff8;
        v3 = zext256_64((uint64_t)a2 - 1);
        v4 = xor256(v_shuffle64x4(v3, v3, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
            v9 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v4)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v4)));
            v10 = v_shuffle64x4(v9, v9, 0, 2, 1, 3);
            v11 = xor256(v10, v_eq32x8(v2, v2));
            v12 = ((uint128_t)v_truncsats32to16x4(extract128_256(v11, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v11));
            v13 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v12, v12, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   a1,   v5,   trunc128_256(v13),   extract128_256(v13, 128),   &v14,   &v15);
            v5 = v5 + 8;
            v16 = concat256_128(v14, v15);
            v17 = concat256_128(v7, v6);
            v18 = v_fmuladd32x8(v16, v16, v17);
            v6 = trunc128_256(v18);
            v7 = extract128_256(v18, 128);
        } while (rax != v5);
        v19 = v_select32x8(v_shuffle64x4(v10, v10, 0, 2, 1, 3), v17, v18);
        v20 = v_fadd32x4(v_shuffle32x4(extract128_256(v19, 128), trunc128_256(v19), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v19, 128), trunc128_256(v19), 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v1 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    }
    return __regs(  rax,   v1);
}

void sub_14478c8d0(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 2;
            v3 = a1 + v2;
            *(float_u *)v3 = *(float_u *)v3 * *(float_u *)(a3 + v2);
            v1 = v1 + 1;
        } while (a2 != v1);
    }
    return;
}

float sub_14478c900(struct s_14478c900_0 *a1, uint64_t a2, uint64_t a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    float v2;
    uint64_t v3, v5, v8;
    v256_t v4, v6, v7, v11, v12, v13, v14, v16, v23, v24, v25, v26;
    uint128_t v9, v10, v15, v17, v18, v19, v20, v21, v22, v27, v28;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        v2 = 0.0f;
    } else {
        v3 = a1->f0x38_64;
        v4 = concat256_128(ymm5h, xmm5);
        v5 = ((uint64_t)v1 + 7) & 0xfffffffffffffff8;
        v6 = zext256_64((uint64_t)v1 - 1);
        v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
            v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v13 = v_shuffle64x4(v12, v12, 0, 2, 1, 3);
            v14 = xor256(v13, v_eq32x8(v4, v4));
            v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
            v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   a2,   v8,   trunc128_256(v16),   extract128_256(v16, 128),   &v17,   &v18);
            __unknown("unlifted vmaskmovps mem=read",   a3,   v8,   trunc128_256(v16),   extract128_256(v16, 128),   &v19,   &v20);
            __unknown("unlifted vmaskmovps mem=read",   v3,   v8,   trunc128_256(v16),   extract128_256(v16, 128),   &v21,   &v22);
            v8 = v8 + 8;
            v23 = v_fsub32x8(concat256_128(v17, v18), concat256_128(v19, v20));
            v24 = concat256_128(v10, v9);
            v25 = v_fmuladd32x8(v_fmul32x8(v23, v23), concat256_128(v21, v22), v24);
            v9 = trunc128_256(v25);
            v10 = extract128_256(v25, 128);
        } while (v5 != v8);
        v26 = v_select32x8(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v24, v25);
        v27 = v_fadd32x4(v_shuffle32x4(extract128_256(v26, 128), trunc128_256(v26), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v26, 128), trunc128_256(v26), 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v2 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
    }
    return f32_sqrt(v2);
}

float sub_14478ca40(uint128_t a1, float a2)
{
    return powf(2.7182817f, as_f32((uint32_t)(a1 ^ u128(0x8000000080000000, 0x8000000080000000))) * (as_f32((uint32_t)a1) * a2));
}
