#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f27020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_144f26f20.h"

void sub_144f27020(struct s_144f27020_0 *a1, void *a2)
{
    void *v1, *v3;
    int32_t v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21;
    uint64_t v15;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1 + 272;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 240) = *(uint128_t *)a2;
    v2 = a1->f0x130_32 - 1;
    if (__builtin_expect(!!(v2 > 3), 0)) {
        sub_144f273c0(a1); return;
    }
    v3 = (void *)a1 + 256;
    switch ((uint64_t)v2) {
    case 0:
        *(uint128_t *)((void *)a1 + 192) = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
        *(uint64_u *)((void *)a1 + 288) = 0x3f800000;
        *(uint64_u *)((void *)a1 + 296) = 0;
        sub_144f273c0(a1); return;
    case 1:
        v4 = *(uint128_t *)a1;
        v5 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), v4);
        v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v4), v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(0, v8) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v9 = 0xffffffff;
            v10 = 0;
        } else {
            v11 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v8, v13) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                v9 = 0xffffffff00000000;
                v10 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v14 = rcpps(v13);
                v9 = 0xffffffffffffffff;
                v10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v8);
            }
        }
        *(uint128_t *)v1 = v9;
        *(uint128_t *)((void *)a1 + 288) = v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10), v10, 0, 5, -1, -1);
        *(uint128_t *)((void *)a1 + 192) = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v10), v5, v_fneg32x4(v4)), *(uint128_u *)a2);
        local_d8 = v9;
        v15 = (uint64_t)&local_d8;
        break;
    case 2:
        v16 = *(uint128_t *)((void *)a1 + 16);
        v17 = *(uint128_t *)((void *)a1 + 32);
        v18 = *(uint128_t *)a2;
        local_88 = v18;
        local_98 = *(uint128_t *)a1;
        local_a8 = v16;
        local_b8 = v17;
        sub_144f27590(&local_88, &local_98, &local_a8, &local_b8, v3);
        *(uint128_t *)((void *)a1 + 192) = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v3);
        local_c8 = *(uint128_t *)v1;
        v15 = (uint64_t)&local_c8;
        break;
    case 3:
        v19 = *(uint128_t *)a1;
        v20 = *(uint128_t *)((void *)a1 + 16);
        v21 = *(uint128_t *)((void *)a1 + 32);
        local_28 = *(uint128_t *)((void *)a1 + 48);
        local_38 = v21;
        local_48 = v20;
        local_58 = v19;
        local_68 = *(uint128_t *)a2;
        if ((uint8_t)sub_144f27990(&local_68, &local_58, &local_48, &local_38, &local_28, v3) == 0) {
            *(uint128_t *)((void *)a1 + 192) = 0;
            sub_144f273c0(a1); return;
        }
        *(uint128_t *)((void *)a1 + 192) = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v3);
        local_78 = *(uint128_t *)v1;
        v15 = (uint64_t)&local_78;
        break;
    default:
        __unreachable();
    }
    sub_144f272f0(a1, v15);
    sub_144f273c0(a1); return;
}

void sub_144f272f0(struct s_144f272f0_0 *a1, void *a2)
{
    uint128_t v1;
    int32_t v2, v6;
    uint32_t v3, v4, v5;

    v2 = a1->f0x130_32;
    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!(v2 > 3), 0)) {
        if ((uint32_t)(v1 >> 96) != -1) {
            v3 = v2 - 1;
            a1->f0x130_32 = v3;
            v4 = v3;
        } else {
            v4 = v2;
        }
        v5 = v4;
    } else {
        if (__builtin_expect(!!(v2 != 3), 1)) {
            v6 = v2;
            goto L_b3;
        }
        v5 = 3;
    }
    if ((uint32_t)(v1 >> 64) != -1) {
        sub_144f27520(a1, 2);
        v6 = a1->f0x130_32;
    } else {
        v6 = v5;
    }
L_b3:
    if (__builtin_expect(!!((((uint32_t)(v1 >> 32) == -1) | (v6 < 2)) == 0), 0)) {
        sub_144f27520(a1, 1);
        v6 = a1->f0x130_32;
    }
    if (__builtin_expect(!!((((uint32_t)v1 == -1) | (v6 < 1)) == 0), 0)) {
        sub_144f27520(a1, 0); return;
    }
    return;
}

void sub_144f273c0(struct s_144f273c0_0 *a1)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint32_t v2;

    v1 = *(uint128_t *)((void *)a1 + 240);
    v2 = a1->f0x130_32;
    if (__builtin_expect(!!(v2 == 2), 0)) {
        v3 = *(uint128_t *)a1;
        v4 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), v3);
        v5 = v_fsub32x4(v1, v3);
        v6 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v8 = v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v6, v_shuffle32x4(v5, v5, 1, 2, 4, 7)));
        v9 = v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v7));
    } else if (v2 != 3) {
        if (__builtin_expect(!!(v2 == 0), 1)) {
            return;
        }
        v9 = *(uint128_t *)((void *)a1 + 192);
        v3 = *(uint128_t *)a1;
    } else {
        v3 = *(uint128_t *)a1;
        v10 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), v3);
        v11 = v_fsub32x4(*(uint128_t *)((void *)a1 + 32), v3);
        v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7)));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v_fsub32x4(v1, v3)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v9 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), 0), v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12);
    }
    v15 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v9);
    *(uint128_t *)((void *)a1 + 208) = v19;
    v20 = v_shuffle32x4(v_fmul32x4(v19, v3), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    *(uint128_t *)((void *)a1 + 224) = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    return;
}

void sub_144f27520(struct s_144f27520_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    void *v3, *v4;

    v1 = a2;
    v2 = (int64_t)(int32_t)a1->f0x130_32 - 1;
    a1->f0x130_32 = v2;
    v3 = (void *)a1 + (v2 << 4);
    v4 = (void *)a1 + (v1 << 4);
    *(uint128_t *)v4 = *(uint128_t *)v3;
    *(uint128_t *)(v4 + 64) = *(uint128_t *)(v3 + 64);
    *(uint128_t *)(v4 + 128) = *(uint128_t *)(v3 + 128);
    v5 = (uint64_t)a1 + ((uint64_t)(uint32_t)v2 << 2) + 288;
    *(uint32_u *)((void *)a1 + (v1 << 2) + 288) = *(uint32_u *)v5;
    *(uint32_u *)v5 = 0;
    return;
}

void sub_144f27590(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a1;
    v5 = v_fsub32x4(v4, v2);
    v6 = v_fsub32x4(v3, v2);
    v7 = *(uint128_t *)a3;
    v8 = v_fsub32x4(v7, v2);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v5), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fsub32x4(v4, v7);
    v13 = v_shuffle32x4(v_fmul32x4(v8, v12), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v6, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = v_fsub32x4(v11, v17);
    v20 = rcpps(v19);
    v21 = v_fsub32x4(v4, v3);
    v22 = v_shuffle32x4(v_fmul32x4(v8, v21), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v6, v21), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v28 = v_fsub32x4(v18, v17);
    v29 = v_fsub32x4(v26, v27);
    v30 = v_fmuladd32x4(v27, v17, v_fneg32x4(v_fmul32x4(v26, v18)));
    v31 = v_fadd32x4(v29, v28);
    v32 = v_fcmp_olt32x4(0, v30) | (v_fcmp_olt32x4(v29, 0) | v_fcmp_olt32x4(v28, 0));
    v33 = rcpps(v31);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v28);
    v35 = v_shuffle32x4(v_fmul32x4(v6, v5), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fmuladd32x4(v26, v37, v_fneg32x4(v_fmul32x4(v27, v11)));
    v39 = v_fmuladd32x4(v18, v11, v_fneg32x4(v_fmul32x4(v17, v37)));
    v40 = v_fadd32x4(v30, v_fadd32x4(v39, v38));
    v41 = rcpps(v40);
    v42 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41);
    v43 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v11);
    v44 = v_fmul32x4(v42, v38);
    v45 = v_fmul32x4(v39, v42);
    v46 = v_fcmp_olt32x4(0, v27) | v_fcmp_olt32x4(v37, 0) | v_fcmp_olt32x4(0, v38);
    v47 = v_fsub32x4(v37, v27);
    v48 = rcpps(v47);
    v49 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48), v37);
    v50 = v_fcmp_olt32x4(v27, 0) | v_fcmp_olt32x4(v27, v26);
    v51 = v_fcmp_olt32x4(0, v17) | v_fcmp_olt32x4(v11, 0) | v_fcmp_olt32x4(0, v39);
    v52 = v_fcmp_olt32x4(v17, v18) | v_fcmp_olt32x4(v17, 0);
    v53 = v_fcmp_olt32x4(0, v37) | v_fcmp_olt32x4(0, v11);
    v54 = v_select32x4(v53, v_select32x4(v52, v_shuffle32x4(v_select32x4(v51, v_select32x4(v50, v_select32x4(v46, v_select32x4(v32, v_fadd32x4(v_fadd32x4(v_shuffle32x4(0, v45, 0, 1, 6, 3), v_shuffle32x4(0, v44, 0, 5, 2, 3)), v_shuffle32x4(0, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v45, v44)), 4, 1, 2, 3)), v_fadd32x4(v_shuffle32x4(0, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34), 0, 5, 2, 3), v_shuffle32x4(0, v34, 0, 1, 6, 3))), v_fadd32x4(v_shuffle32x4(0, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49), 4, 1, 2, 3), v_shuffle32x4(v49, 0, 4, 5, 2, 3))), u128(0x3f800000, 0x0)), v_fadd32x4(v_shuffle32x4(0, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43), 4, 1, 2, 3), v_shuffle32x4(0, v43, 0, 5, 2, 3))), 0, 0, 1, 2, 7), 0x3f80000000000000), 0x3f800000);
    *(uint128_t *)(v1 + 32) = v54;
    *(uint128_t *)(v1 + 16) = v_fcmp_olt32x4(0, v54);
    *(uint128_t *)v1 = v_select32x4(v53, v_select32x4(v52, v_select32x4(v51, v_select32x4(v50, v_select32x4(v46, v_select32x4(v32, v_fmuladd32x4(v45, v6, v_fmuladd32x4(v44, v8, v2)), v_fmuladd32x4(v34, v_fsub32x4(v3, v7), v7)), v_fmuladd32x4(v6, v49, v2)), v3), v_fmuladd32x4(v8, v43, v2)), v7), v2);
    return;
}

int8_t sub_144f27990(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    uint64_t v8, v9, v10;
    uint32_t v11, v12;
    struct s_144f27990_32 *v14;
    uint8_t local_318[64];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(ptr_u *)&local_318[56] = a3;
    *(uint128_t *)v1 = 0;
    *(uint64_u *)(v1 + 16) = 0xffffffffffffffff;
    *(uint64_u *)(v1 + 24) = 0xffffffffffffffff;
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)a4;
    v5 = *(uint128_t *)a3;
    v6 = *(uint128_t *)a2;
    v7 = *(uint128_t *)a1;
    local_1b8 = v6;
    local_1a8 = v7;
    local_1c8 = v5;
    local_1d8 = v4;
    local_1e8 = v3;
    v8 = sub_144f27f50(&local_1a8, &local_1b8, &local_1c8, &local_1d8, &local_1e8);
    local_208 = v6;
    local_1f8 = v7;
    local_218 = v4;
    local_228 = v3;
    local_238 = v5;
    v9 = sub_144f27f50(&local_1f8, &local_208, &local_218, &local_228, &local_238);
    local_248 = v7;
    local_258 = v6;
    local_268 = v3;
    local_278 = v5;
    local_288 = v4;
    v10 = sub_144f27f50(&local_248, &local_258, &local_268, &local_278, &local_288);
    local_2a8 = v5;
    local_298 = v7;
    local_2b8 = v3;
    local_2c8 = v4;
    local_2d8 = v6;
    v11 = (uint32_t)sub_144f27f50(&local_298, &local_2a8, &local_2b8, &local_2c8, &local_2d8);
    v12 = (uint32_t)v9 | (uint32_t)v8 | (uint32_t)v10 | v11;
    if (v12 == 0) {
        return v12 != 0;
    }
    if (__builtin_expect(!!((uint32_t)v8 != 0), 0)) {
        local_b8 = v6;
        local_a8 = v7;
        local_c8 = v5;
        local_d8 = v4;
        sub_144f27590(&local_a8, &local_b8, &local_c8, &local_d8, local_318);
        v13 = *(uint128_t *)local_318;
        v14 = (struct s_144f27990_32 *)a6;
        v15 = v_fsub32x4(v13, v7);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v18, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v18 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            *(uint128_t *)v14 = v13;
            *(uint128_t *)((void *)v14 + 16) = *(uint128_t *)&local_318[16];
            v14->f0x1c_32 = 0;
            v19 = v_shuffle32x4((uint128_t)*(uint32_u *)&local_318[32], (uint128_t)*(uint64_u *)&local_318[36], 0, 3, 4, 5);
            *(uint128_t *)((void *)v14 + 32) = v_shuffle32x4(v19, v19, 0, 2, 7, 5);
        }
    } else {
        v18 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v14 = (struct s_144f27990_32 *)a6;
    }
    if (__builtin_expect(!!((uint32_t)v9 != 0), 0)) {
        v20 = *(uint128_t *)a4;
        v21 = *(uint128_t *)a1;
        local_f8 = *(uint128_t *)a2;
        v22 = *(uint128_t *)a5;
        local_e8 = v21;
        local_108 = v20;
        local_118 = v22;
        sub_144f27590(&local_e8, &local_f8, &local_108, &local_118, local_318);
        v23 = *(uint128_t *)local_318;
        v24 = v_fsub32x4(v23, v21);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v27, v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)v14 = v23;
            *(uint128_t *)((void *)v14 + 16) = pshufb(*(uint128_t *)&local_318[16], u128(0xb0a090807060504, 0x8080808003020100));
            *(uint128_t *)((void *)v14 + 32) = insert128((uint128_t)*(uint32_u *)&local_318[32], *(uint64_u *)&local_318[36], 64, 64);
            v18 = v27;
        }
    }
    if ((uint32_t)v10 != 0) {
        v30 = *(uint128_t *)*(uint64_u *)&local_318[56];
        v28 = *(uint128_t *)a1;
        v29 = *(uint128_t *)a5;
        local_128 = v28;
        local_138 = *(uint128_t *)a2;
        local_148 = v29;
        local_158 = v30;
        sub_144f27590(&local_128, &local_138, &local_148, &local_158, local_318);
        v31 = *(uint128_t *)local_318;
        v32 = v_fsub32x4(v31, v28);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v35, v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            *(uint128_t *)v14 = v31;
            v36 = *(uint128_t *)&local_318[16];
            v37 = *(uint32_u *)&local_318[24];
            *(uint128_t *)((void *)v14 + 16) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v36, 1, 0, 4, 4), v36, 2, 0, 6, 5), 0, 0, 1, 6, 3);
            *(uint128_t *)((void *)v14 + 32) = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&local_318[32], (uint128_t)*(uint32_u *)&local_318[40], 0, 4, -1, -1), (uint128_t)*(uint32_u *)&local_318[36], 0, 1, 5, 4);
            if (v11 != 0) {
                v18 = v35;
                goto L_b8;
            }
            return v12 != 0;
        }
    }
    if (__builtin_expect(!!(v11 == 0), 0)) {
        return v12 != 0;
    }
L_b8:
    v38 = *(uint128_t *)a4;
    v39 = *(uint128_t *)a1;
    local_168 = v39;
    local_178 = *(uint128_t *)*(uint64_u *)&local_318[56];
    v40 = *(uint128_t *)a5;
    local_188 = v40;
    local_198 = v38;
    sub_144f27590(&local_168, &local_178, &local_188, &local_198, local_318);
    v41 = *(uint128_t *)local_318;
    v42 = v_fsub32x4(v41, v39);
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        *(uint128_t *)v14 = v41;
        *(uint128_t *)((void *)v14 + 16) = pshufb(*(uint128_t *)&local_318[16], u128(0x70605040b0a0908, 0x302010080808080));
        *(uint128_t *)((void *)v14 + 32) = v_shuffle32x4((uint128_t)*(uint32_u *)&local_318[32], v_shuffle32x4((uint128_t)*(uint32_u *)&local_318[40], (uint128_t)*(uint32_u *)&local_318[36], 0, 4, -1, -1), 1, 0, 4, 5);
    }
    return v12 != 0;
}

int8_t sub_144f27f50(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    v3 = v_fsub32x4(*(uint128_t *)a4, v1);
    v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v_fsub32x4(*(uint128_t *)a1, v1)), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v_fsub32x4(*(uint128_t *)a5, v1)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
