#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1411c7c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/network/network_1401767c0.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1404be3f0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3c00.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/task/ai_140a5e2e0.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/task/ai_145501fc0.h"
#include "americas/src/sub_story/game/task/ai_1455021d0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/network_1455d40a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1457411c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145f2be10.h"

void sub_1411c7c20(struct s_1411c7c20_0 *a1, struct s_144869f40_2 *a2, struct s_1411c7c20_2 *a3)
{
    struct s_140893b00_2 *v1, *v10, *v11;
    struct s_144dd33e0_1 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_1411c7c20_32 *v5;
    struct s_1411c8590_1 *v8;
    uint64_t v9;

    if (*(uint64_u *)&g_14a9f48e8 == 0) {
        return;
    }
    v1 = (struct s_140893b00_2 *)a1->f0x0_64;
    v2 = (struct s_144dd33e0_1 *)a1->f0x8_64;
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (v3 != 44) {
        if (v3 != 161) {
            if (a2 != NULL || v3 != 12) {
                return;
            }
            v4 = a3->f0x18_32;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_149e8e208;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                        v8 = (struct s_1411c8590_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
                        sub_1411c8590(0, v8); return;
                    }
                }
            }
            v8 = NULL;
            sub_1411c8590(0, v8); return;
        }
        v9 = sub_144dd33e0(v1, v2, 161, 0);
        v10 = (struct s_140893b00_2 *)a1->f0x0_64;
        if (((v10 != NULL) & (uint8_t)v9) == 1) {
            sub_144869f40(*(uint64_u *)&g_14a9f48e8, v10, a2, a3); return;
        }
    } else if ((uint8_t)sub_144dd33e0(v1, v2, 44, 0) != 0) {
        v11 = (struct s_140893b00_2 *)a1->f0x0_64;
        if (v11 != NULL) {
            sub_145501fc0(*(uint64_u *)&g_14a9f48e8, v11, a2, a3); return;
        }
    }
    return;
}

void sub_1411c7d60(struct s_1411c7d60_0 *a1, struct s_1411c7d60_1 *a2)
{
    float v1;
    uint32_t v2, v6;
    void *v3, *v7;
    uint64_t v4, v8, v9;
    struct s_144e660a0_0 *v5;
    uint8_t local_58[12];

    if (a1->f0x100_64 == (uint64_t)a2) {
        return;
    }
    if (a2 == NULL) {
        sub_1411c7e60(a1, 0);
        v1 = 1.0f;
    } else {
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
            for (;;) {
                if (*(uint32_u *)v3 == 0x3fe0f05e) {
                    v1 = *(float_u *)(v3 + 4);
                    break;
                }
                if (v4 == 12) {
                    v1 = 1.0f;
                    break;
                }
                v3 = v3 + 12;
                v4 = v4 - 12;
            }
        } else {
            v1 = 1.0f;
        }
        v5 = (struct s_144e660a0_0 *)a2->f0x10_64;
        if (v5 != NULL) {
            *(uint64_u *)local_58 = 0;
            *(uint32_u *)&local_58[8] = 0;
            sub_144e660a0(v5, local_58);
            v6 = *(uint32_u *)&local_58[8];
            if (v6 != 0) {
                v7 = *(ptr_u *)local_58;
                v8 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3);
                for (;;) {
                    if (*(uint32_u *)v7 == 0x3fe0f05e) {
                        v1 = v1 * *(float_u *)(v7 + 8);
                        break;
                    }
                    v7 = v7 + 12;
                    v9 = v8 - 12;
                    if (v8 == 12) break;
                    v8 = v9;
                }
            }
        }
        sub_1411c7e60(a1, a2);
    }
    a1->f0x14c_f32 = v1;
    return;
}

void sub_1411c7e60(struct s_1411c7e60_0 *a1, struct s_1411c7e60_1 *a2)
{
    struct s_1411c7e60_33 *v1, *v6, *v11, *v13, *v16;
    uint32_t v2, v24;
    uint64_t v3, v4, v5, v8, v10, v17, v18, v19, v26, v27, v30;
    struct s_1411c7e60_34 *v7;
    struct s_1411c7e60_32 *v9, *v14, *v15;
    void *v12, *v20, *v21, *v22, *v25, *v28;
    struct s_144e660a0_0 *v23;
    uint8_t v29;
    uint8_t local_a4[12];
    uint8_t local_98[16];
    uint8_t local_88[24];
    uint8_t local_70[28];

    if (a1->f0x100_64 == (uint64_t)a2) {
        return;
    }
    v1 = (struct s_1411c7e60_33 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v4 = v3 - 40;
        v5 = 0;
        for (;;) {
            v6 = (void *)v1 + v5;
            if ((int8_t)v6->f0x24_8 < 0) {
                if (v4 == v5) break;
                v7 = (void *)v6 + 40;
                v8 = v3 - v5 - 40;
                do {
                    if ((int8_t)v7->f0x24_8 >= 0) {
                        sub_14486a150(v6, v7);
                        v6->f0x20_32 = v7->f0x20_32;
                        v6->f0x24_8 = v7->f0x24_8;
                        v6 = (void *)v6 + 40;
                    }
                    v7 = (void *)v7 + 40;
                    v8 = v8 - 40;
                } while (v8 != 0);
                break;
            }
            v5 = v5 + 40;
            if (v3 == v5) goto L_b3;
        }
    } else {
        v6 = v1;
    }
    v9 = (void *)v1 + (uint64_t)v2 * 40;
    if ((void *)v6 != v9) {
        v10 = a1->f0x4_32;
        *(ptr_u *)&local_a4[4] = a2;
        v11 = (struct s_1411c7e60_33 *)a1->f0x8_64;
        v12 = (void *)v11 + v10 * 40;
        if (v12 != v9) {
            v13 = v6;
            v14 = v9;
            do {
                v15 = (void *)v14 + 40;
                v16 = (void *)v13 + 40;
                sub_14486a150(v13, v14);
                v13->f0x20_32 = v14->f0x20_32;
                v13->f0x24_8 = v14->f0x24_8;
                v13 = v16;
                v14 = v15;
            } while (v14 != v12);
            v10 = a1->f0x4_32;
            v11 = (struct s_1411c7e60_33 *)a1->f0x8_64;
        }
        v17 = ((int64_t)((uint64_t)v9 - (uint64_t)v6) >> 3) * -3689348814741910323;
        v18 = v17 & 0xffffffff;
        if (v18 != 0) {
            v19 = (v18 << 3) + (v18 << 5);
            v20 = (void *)v11 + ((v10 << 3) + (v10 << 5) - v19) + 16;
            do {
                *(uint32_u *)(v20 - 12) = 0;
                v21 = v20 - 8;
                v22 = *(ptr_u *)v21;
                if (((v22 == NULL) | (v20 == v22)) == 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(v20 - 16) = 1;
                *(uint64_u *)v21 = 0;
                v20 = v20 + 40;
                v19 = v19 - 40;
            } while (v19 != 0);
            v10 = a1->f0x4_32;
        }
        a2 = *(ptr_u *)&local_a4[4];
        a1->f0x4_32 = (uint32_t)v10 - (uint32_t)v17;
    }
L_b3:
    a1->f0x100_64 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    v23 = (struct s_144e660a0_0 *)a2->f0x10_64;
    if (v23 == NULL) {
        return;
    }
    *(uint64_u *)&local_70[16] = 0;
    *(uint32_u *)&local_70[24] = 0;
    sub_144e660a0(v23, local_70);
    v24 = *(uint32_u *)&local_70[24];
    if (v24 == 0) {
        return;
    }
    v25 = *(ptr_u *)&local_70[16];
    v26 = (uint64_t)v24 << 3;
    v27 = 0;
    for (;;) {
        v28 = v25 + v27;
        v29 = *(uint8_t *)(v28 + 4);
        sub_144dd3330(*(uint32_u *)v28, local_a4);
        sub_140893d90(local_98, *(uint32_u *)local_a4, v29, 1);
        sub_145f2be10(a1, local_98);
        *(uint32_u *)&local_98[4] = 0;
        v30 = *(uint64_u *)&local_98[8];
        if (((v30 == 0) | ((uint64_t)local_88 == v30)) == 0) {
            sub_144d9c130(v30);
        }
        v27 = v27 + 8;
        if (v26 == v27) break;
    }
    return;
}

int32_t sub_1411c80e0(struct s_1411c80e0_0 *a1, void *a2, struct s_1411c80e0_2 *a3)
{
    uint64_t rsi;
    uint8_t v1;
    uint64_t v2, v7, v8, v10, v14, v16, v21, v23, v25;
    float v3, v4, v6, v11, v22;
    uint32_t v5, v19;
    uint128_t v9, v12, v13, v15, v17, v18, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    void *v20, *v24;
    uint8_t local_1f8[8];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;

    v1 = a3->f0x20_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = a3->f0x24_f32;
    if (v1 != 8) {
        v4 = f32_min_x86(v3, 1.0f);
        v5 = (uint32_t)v1 - 1;
        if (v5 > 6) {
            v6 = 0.0f;
        } else {
            switch ((uint64_t)v5) {
            case 0:
                v7 = *(uint64_u *)&g_14ab7ef38;
                v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v8;
                v6 = (float)(int32_t)((uint32_t)v8 & 0x7fffff) * 1.1920929e-7f;
                return (v2 & 0xffffffffffffff00) | (uint8_t)(v6 > v4);
            case 1:
                v9 = *(uint128_t *)(a2 + 112);
                v10 = (uint64_t)local_198;
                v11 = *(float_u *)&g_14aa31cc8;
                goto L_b18;
            case 2:
                v9 = *(uint128_t *)(a2 + 112);
                v10 = (uint64_t)local_188;
                v11 = *(float_u *)&g_14aa31ccc;
                goto L_b18;
            case 3:
                v9 = *(uint128_t *)(a2 + 112);
                v10 = (uint64_t)local_178;
                v11 = *(float_u *)&g_14aa31cd0;
                goto L_b18;
            case 4:
                v12 = *(uint32_u *)&g_14aa31cc8;
                local_148 = *(uint128_t *)(a2 + 112);
                sub_144dc3790(&local_148, &local_1e8);
                v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                v14 = (uint64_t)local_168;
                v15 = local_1e8;
                v16 = (uint64_t)local_158;
                break;
            case 5:
                v17 = *(uint32_u *)&g_14aa31ccc;
                local_118 = *(uint128_t *)(a2 + 112);
                sub_144dc3790(&local_118, &local_1e8);
                v13 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v14 = (uint64_t)local_138;
                v15 = local_1e8;
                v16 = (uint64_t)local_128;
                break;
            case 6:
                v18 = *(uint32_u *)&g_14aa31cd0;
                local_e8 = *(uint128_t *)(a2 + 112);
                sub_144dc3790(&local_e8, &local_1e8);
                v13 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                v14 = (uint64_t)local_108;
                v15 = local_1e8;
                v16 = (uint64_t)local_f8;
                break;
            default:
                __unreachable();
            }
            *(uint128_t *)v14 = v13;
            *(uint128_t *)v16 = v15;
            sub_14486a1b0(local_1f8, v16, v14);
            v6 = *(float_u *)local_1f8;
            v2 = (uint64_t)local_1f8;
        }
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v6 > v4);
    } else {
        v19 = a1->f0x14_32;
        if (v19 == 0) {
            return v2;
        }
        v20 = (void *)a1->f0x18_64;
        v21 = (uint64_t)v19 * 360;
        v22 = v3 * v3;
        v23 = 0;
        do {
            v24 = v20 + v23;
            if (*(uint64_u *)(v24 + 240) != (uint64_t)a3) goto continue_b6;
            v25 = sub_1455d40a0(*(uint32_u *)(v24 + 288));
            if (v25 == 0) goto continue_b6;
            local_1c8 = *(uint128_t *)(a2 + 112);
            sub_144dc3790(&local_1c8, &local_1a8);
            local_1d8 = *(uint128_t *)(v25 + 112);
            sub_144dc3790(&local_1d8, &local_1b8);
            v26 = v_fsub32x4(local_1b8, local_1a8);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if (v22 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
                return 0;
            }
        continue_b6:
            v23 = v23 + 360;
        } while (v21 != v23);
    }
    return v2;
L_b18:
    *(uint128_t *)v10 = v9;
    sub_144dc3790(v10, local_1f8);
    v29 = (uint128_t)as_u32(v11 * *(float_u *)&local_1f8[4]);
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = (uint128_t)as_u32(v11 * *(float_u *)local_1f8);
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = v_shuffle32x4(v32, v30, 0, 4, 1, 5);
    v34 = v_fround_rne32x4(v_fmul32x4(v33, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v35 = v_fmuladd32x4(v34, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v33);
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v38 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v34) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v37, v35), v_fmuladd32x4(v_fneg32x4(v35), v37, u128(0x8000000080000000, 0x8000000080000000)));
    v39 = (uint128_t)as_u32(as_f32((uint32_t)v32) * 0.5f);
    v40 = (uint128_t)as_u32(f32_fma(0.5f, as_f32((uint32_t)v30), as_f32((uint32_t)v38) * 0.35f));
    v41 = v_fmul32x4(v38, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
    v42 = v_fround_rdn32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 1, 1, 3, 3), v_shuffle32x4(v39, v39, 0, 0, 0, 0)), v_shuffle32x4(v40, v40, 0, 0, 0, 0), 0, 4, 1, 5));
    v43 = (uint32_t)v42;
    v44 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), u128(0x439d8000439d8000, 0x439d8000439d8000), v_shuffle32x4(v43, v43, 0, 0, 0, 0));
    v45 = v_fround_rne32x4(v_fmul32x4(v44, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v46 = v_fmuladd32x4(v45, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v44);
    v47 = v_fmul32x4(v46, v46);
    v48 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v45) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v46, v48), v_fmuladd32x4(v_fneg32x4(v46), v48, u128(0x8000000080000000, 0x8000000080000000))), u128(0x42c2000042c20000, 0x42c2000042c20000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v6 = as_f32((uint32_t)v49) - as_f32((uint32_t)v_fround_rdn32x4(v49));
    v2 = (uint64_t)local_1f8;
    return (v2 & 0xffffffffffffff00) | (uint8_t)(v6 > v4);
}

void *sub_1411c8590(struct s_1411c8590_0 *a1, struct s_1411c8590_1 *a2)
{
    struct s_1411c8590_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v35, v36, v46, v47, v55, v56;
    bool v6, v57;
    uint32_t v7, v14, v15, v16, v17, v18, v19, v20, v23, v26, v28, v29, v30, v31, v32, v33, v34, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v50, v51, v53, v58, v61, v62, v64;
    void *v9, *v10, *v11, *v12, *v13, *v21, *v24, *v27, *v48, *v49, *v52, *v54;
    uint8_t v22, v59, v65, v66;
    uint128_t v25;
    struct s_1411c8590_33 *v60;
    struct s_1411c8590_34 *v63;
    struct s_1411c8590_35 *v67;

    v1 = *(ptr_u *)&g_149e71c90;
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                *(v256_u *)v10 = v256(0, 0, 0, 0);
                v11 = v10 + 24;
                *(v256_u *)v11 = v256(0, 0, 0, 0);
                *(uint32_u *)v10 = 0x1ffff;
                *(uint64_u *)v11 = 0;
                *(uint128_u *)(v10 + 8) = 0;
                v12 = v10 + 32;
                *(uint32_u *)v12 = 0x1ffff;
                *(uint32_u *)(v10 + 48) = 0xffffffff;
                v13 = v10 + 53;
                *(uint8_t *)v13 = 1;
                for (;;) {
                    v14 = *(uint32_u *)&g_149e71c50;
                    if (v14 == 0) {
                        v15 = 0;
                    } else {
                        v16 = a2->f0x14_32;
                        v17 = v14 - 1;
                        v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                        v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                        v20 = (v19 >> 16) ^ v19;
                        v21 = *(ptr_u *)&g_149e71c58;
                        v22 = (uint8_t)v20 & 0x7f;
                        v23 = (v20 >> 7) & v17;
                        for (;;) {
                            v24 = v21 + (uint64_t)v23 * 400;
                            v25 = *(uint128_t *)v24;
                            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v26 != 0) {
                                v27 = v24 + 16;
                                v28 = (uint16_t)v26;
                                do {
                                    v29 = ctz32(v28);
                                    if (*(uint32_u *)(v27 + (uint64_t)v29 * 24) != v16) goto continue_1411c88d1;
                                    v30 = v14 << 4;
                                    v31 = v29 | (v23 << 4);
                                    if (v31 == v30) {
                                        v32 = v30;
                                    } else {
                                        v33 = v31;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v33 >> 4) * 400 + (v33 & 0xf)))) {
                                                v32 = v33;
                                                goto L_b17;
                                            }
                                            v34 = v33 + 1;
                                            v33 = v34;
                                        } while (v30 != v33);
                                        v32 = v30;
                                    }
                                L_b17:
                                    v35 = v32 >> 4;
                                    v36 = v32 & 0xf;
                                    goto break_b18;
                                continue_1411c88d1:
                                    v37 = (v28 - 1) & v28;
                                    v28 = v37;
                                } while (v28 != 0);
                            }
                            v38 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                            if (v38 != 0) break;
                            v23 = (v23 + 1) & v17;
                        }
                        v39 = *(uint32_u *)&g_149e71c54;
                        if (v39 != v14 * 1392 / 100) {
                            v40 = ctz32(v38);
                            v41 = v14 << 4;
                            v42 = (v23 << 4) | v40;
                            *(uint8_t *)(v24 + v40) = v22;
                            *(uint32_u *)&g_149e71c54 = v39 + 1;
                            if (v42 == v41) {
                                v43 = v41;
                            } else {
                                v44 = v42;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) {
                                        v43 = v44;
                                        goto L_b44;
                                    }
                                    v45 = v44 + 1;
                                    v44 = v45;
                                } while (v41 != v44);
                                v43 = v41;
                            }
                        L_b44:
                            v36 = v43 & 0xf;
                            v35 = v43 >> 4;
                            v46 = v35 * 400 + (uint64_t)v21 + v36 * 24;
                            *(uint32_u *)(v46 + 16) = a2->f0x14_32;
                            *(uint128_u *)(v46 + 24) = 0;
                            break;
                        }
                        v15 = v39;
                    }
                    sub_1411c8bb0(v15 << 1);
                }
            break_b18:
                v47 = (uint64_t)v21 + v35 * 400 + v36 * 24;
                v48 = (void *)(v47 + 24);
                v49 = (void *)(v47 + 28);
                v50 = *(uint32_u *)v49;
                if (v50 == *(uint32_u *)v48) {
                    v51 = (v50 > 1 ? v50 >> 1 : 1) + v50;
                    v52 = (void *)sub_144d9c140(8, (uint64_t)v51 << 3);
                    v53 = *(uint32_u *)v49;
                    if (v53 != 0) {
                        memcpy(v52, *(uint64_u *)(v47 + 32), (uint64_t)v53 << 3);
                    }
                    v54 = (void *)(v47 + 32);
                    v55 = *(uint64_u *)v54;
                    if (v55 != 0) {
                        sub_144d9c130(v55);
                    }
                    *(ptr_u *)v54 = v52;
                    *(uint32_u *)v48 = v51;
                    v56 = *(uint32_u *)v49;
                } else {
                    v56 = v50;
                    v52 = *(ptr_u *)(v47 + 32);
                }
                *(uint32_u *)v49 = v56 + 1;
                *(ptr_u *)(v52 + ((uint64_t)(uint32_t)v56 << 3)) = v10;
                v57 = a1 == NULL;
                if (v57) {
                    v58 = 0x1ffff;
                } else {
                    v59 = a1->f0x30_8;
                    v60 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v59 << 3));
                    v61 = (uint32_t)(((uint64_t)a1 - v60->f0x0_64) / v60->f0x8_32) & 0x1ffff;
                    v58 = (((uint32_t)v59 & 0x1f) << 17) | v61 | ((*(uint32_u *)(v60->f0x28_64 + ((uint64_t)v61 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)v10 = v58;
                if (a2 == NULL) {
                    v62 = 0x1ffff;
                } else {
                    v63 = *(ptr_u *)&g_149e8e208;
                    v64 = (uint32_t)(((uint64_t)a2 - v63->f0x0_64) / v63->f0x8_32) & 0x1ffff;
                    v62 = (*(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2)) & 0xfffe0000) | v64;
                }
                *(uint32_u *)v12 = v62;
                if (v57) {
                    *(uint64_u *)v11 = 0;
                    v65 = 1;
                    v66 = 0;
                } else {
                    v67 = (struct s_1411c8590_35 *)sub_1455021d0(a1, a2->f0x14_32);
                    *(ptr_u *)v11 = v67;
                    v65 = 1;
                    v66 = v67 != NULL;
                    if (v67 != NULL && (a2->f0x1c_8 & 1) != 0) {
                        v65 = v67->f0x1c_8 == 1;
                        v66 = 1;
                    }
                }
                *(uint8_t *)v13 = v65;
                *(uint8_t *)(v10 + 52) = v66;
                return v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return NULL;
}

void sub_1411c89d0(struct s_1411c89d0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    void *v8, *v11, *v14;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_149e71c40;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_149e71c48;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != v3) goto continue_1411c8ae4;
                        v17 = v1 << 4;
                        v18 = v16 | (v10 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b10;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b10:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v8;
                        return;
                    continue_1411c8ae4:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v24 = *(uint32_u *)&g_149e71c44;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = v1 << 4;
                *(uint8_t *)(v11 + v25) = v9;
                *(uint32_u *)&g_149e71c44 = v24 + 1;
                v27 = (v10 << 4) | v25;
                if (v27 == v26) {
                    v28 = v26;
                } else {
                    v29 = v27;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) {
                            v28 = v29;
                            goto L_b21;
                        }
                        v30 = v29 + 1;
                        v29 = v30;
                    } while (v26 != v29);
                    v28 = v26;
                }
            L_b21:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v28;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v24;
        }
        sub_1457411c0(v2 << 1);
    }
    return;
}

void sub_1411c8bb0(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v27, *v28, *v29, *v31, *v33, *v35;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v22, v24, v25, v30, v32;
    uint64_t v4, v5, v6, v7, v10, v19, v26, v34;
    uint128_t v21, v23;

    v1 = *(ptr_u *)&g_149e71c58;
    v2 = *(uint32_u *)&g_149e71c50;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149e71c58 = v5;
    *(uint32_u *)&g_149e71c50 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b12;
            v12 = *(ptr_u *)&g_149e71c58;
            v13 = v9 + v10 * 24;
            v14 = *(uint32_u *)v13;
            v15 = *(uint32_u *)&g_149e71c50 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = v12 + v19 * 400;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = v12 + v19 * 400;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v20 + v26) = (uint8_t)v18 & 0x7f;
            v27 = v20 + v26 * 24;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)v13;
            v28 = v27 + 24;
            *(uint128_u *)v28 = 0;
            v29 = v13 + 12;
            v30 = *(uint32_u *)v29;
            v31 = v13 + 8;
            v32 = *(uint32_u *)v31;
            if (((v32 != 0) | (v30 == 0)) != 1) {
                sub_141e07720(v28, v30);
                v33 = v27 + 32;
                memcpy(*(uint64_u *)v33, *(uint64_u *)(v13 + 16), (uint64_t)*(uint32_u *)v29 << 3);
                v34 = *(uint64_u *)v33;
                *(uint64_u *)v28 = *(uint64_u *)v31;
                *(uint64_u *)v31 = 0;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            } else {
                *(uint32_u *)v28 = v32;
                *(uint32_u *)(v27 + 28) = v30;
                *(uint32_u *)v29 = 0;
            }
            v35 = v27 + 32;
            *(uint64_u *)v35 = 0;
            *(uint64_u *)v35 = *(uint64_u *)(v13 + 16);
            *(uint8_t *)v11 = 128;
            *(uint128_u *)v31 = 0;
        continue_b12:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 400;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
