#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419089a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/network/network_140d36b70.h"
#include "americas/src/sub_story/game/network/network_1419098d0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1419089a0(struct s_1419089a0_0 *a1, void *a2, struct s_1419089a0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v16, v17, v18, v19, v20, v21, v22, v23, v30, v34, v38, v41, v42,
        v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    struct s_1419089a0_0 *v5, *v9, *v14;
    uint64_t v8, v25, v26, v33, v37;
    uint8_t v10, v11, v15;
    struct s_1419089a0_33 *v12;
    struct s_1419089a0_34 *v13;
    struct s_1419089a0_38 *v24;
    void *v27, *v29, *v31, *v32, *v36, *v40;
    struct s_1419089a0_43 *v28;
    struct s_1419089a0_42 *v35;
    struct s_1419089a0_39 *v39;
    int32_t v45;
    struct s_1419089a0_36 *v64;
    float v65;
    uint8_t local_1f8[56];
    uint8_t local_1bc[36];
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

    if (__builtin_expect(!!(a1->f0x4_32 == 0), 1)) {
        return;
    }
    v1 = *(uint128_t *)(a2 + 112);
    v2 = *(uint128_t *)(a2 + 64);
    v3 = *(uint128_t *)(a2 + 80);
    v4 = *(uint128_t *)(a2 + 96);
    v5 = (void *)a3 + 16;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v1);
    v8 = 0;
    do {
        v9 = *(ptr_u *)(a1->f0x8_64 + (v8 << 3));
        if ((uint8_t)sub_1452c83d0(v9->f0x15f0_8) == 0) goto continue_b4;
        if (v9->f0x15e9_8 == 2) goto continue_b4;
        *(uint64_u *)&local_1f8[24] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v10 = v9->f0x15e8_8;
        v11 = v9->f0x15ea_8;
        v12 = (struct s_1419089a0_33 *)((v11 & 4) == 0 ? 0 : (uint64_t)v9 + 4960);
        *(uint64_u *)&local_1bc[28] = (v11 & 8) == 0 ? 0 : (uint64_t)v9 + 5488;
        v13 = (struct s_1419089a0_34 *)((v11 & 2) == 0 ? 0 : (uint64_t)v9 + 4912);
        *(ptr_u *)&local_1f8[48] = v12;
        *(ptr_u *)&local_1f8[40] = v13;
        *(uint64_u *)&local_1bc[12] = (v11 & 1) == 0 ? 0 : (uint64_t)v9 + 4880;
        if (__builtin_expect(!!(v10 != 2), 0)) {
            v14 = NULL;
            v15 = 0;
        } else {
            sub_1404c1010(v9, local_1f8);
            v16 = *(uint128_t *)local_1f8;
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)*(uint64_u *)&local_1f8[24] == 0) {
                *(uint32_u *)local_1f8 = 0;
            }
            v18 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16), v7);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v2), 0, 0, 1, 2, 7);
            v20 = v_shuffle32x4(v_fmul32x4(v3, v18), 0, 0, 1, 2, 7);
            v21 = v_shuffle32x4(v_fmul32x4(v4, v18), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
            local_198 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
            sub_141909190(v5, &local_198, local_1f8);
            v13 = *(ptr_u *)&local_1f8[40];
            v12 = *(ptr_u *)&local_1f8[48];
            v9->f0x1820_32 = v9->f0x1820_32 | *(uint32_u *)local_1f8;
            v14 = v9;
            v15 = 1;
        }
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            if (v12->f0x14_32 != 0) {
                v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(ptr_u *)&local_1f8[32] = v14;
                if (__builtin_expect(!!(v24->f0x8_8 == 0), 0)) {
                    *(uint64_u *)&local_1bc[4] = 0;
                    v25 = 32;
                    v26 = 0;
                    for (;;) {
                        v27 = (void *)v12->f0x20_64;
                        if (__builtin_expect(!!(*(uint8_t *)&local_1bc[4] == 0), 0)) {
                            *(ptr_u *)&local_1bc[20] = v27;
                            sub_1455db994();
                            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v27 = *(ptr_u *)&local_1bc[20];
                            *(uint64_u *)&local_1bc[4] = ((uint64_t)v28 & 0xffffffffffffff00) | v28->f0x8_8;
                        }
                        if (*(uint64_u *)*(uint64_u *)&local_1f8[24] == 0) {
                            *(uint32_u *)local_1f8 = 0;
                        }
                        v29 = v27 + v25;
                        v30 = *(uint128_t *)(v29 - 16);
                        local_168 = v30;
                        local_178 = *(uint128_t *)v29;
                        sub_140d37020(v5, &local_168, &local_178, local_1f8);
                        v12 = *(ptr_u *)&local_1f8[48];
                        v13 = *(ptr_u *)&local_1f8[40];
                        v14 = *(ptr_u *)&local_1f8[32];
                        v26 = v26 + 1;
                        v25 = v25 + 48;
                        v9->f0x1820_32 = v9->f0x1820_32 | *(uint32_u *)local_1f8;
                        if (v26 >= v12->f0x14_32) break;
                    }
                } else {
                    v31 = (void *)v12->f0x20_64;
                    if (*(uint64_u *)*(uint64_u *)&local_1f8[24] != 0) {
                        v32 = v31 + 32;
                        v33 = 0;
                        for (;;) {
                            v34 = *(uint128_t *)(v32 - 16);
                            local_128 = v34;
                            local_138 = *(uint128_t *)v32;
                            sub_140d37020(v5, &local_128, &local_138, local_1f8);
                            v35 = *(ptr_u *)&local_1f8[48];
                            v14 = *(ptr_u *)&local_1f8[32];
                            v13 = *(ptr_u *)&local_1f8[40];
                            v32 = v32 + 48;
                            v33 = v33 + 1;
                            v9->f0x1820_32 = v9->f0x1820_32 | *(uint32_u *)local_1f8;
                            if (v33 >= v35->f0x14_32) break;
                        }
                    } else {
                        v36 = v31 + 32;
                        v37 = 0;
                        for (;;) {
                            *(uint32_u *)local_1f8 = 0;
                            v38 = *(uint128_t *)(v36 - 16);
                            local_148 = v38;
                            local_158 = *(uint128_t *)v36;
                            sub_140d37020(v5, &local_148, &local_158, local_1f8);
                            v39 = *(ptr_u *)&local_1f8[48];
                            v14 = *(ptr_u *)&local_1f8[32];
                            v13 = *(ptr_u *)&local_1f8[40];
                            v37 = v37 + 1;
                            v36 = v36 + 48;
                            v9->f0x1820_32 = v9->f0x1820_32 | *(uint32_u *)local_1f8;
                            if (v37 >= v39->f0x14_32) break;
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(v13 != NULL), 1)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v13 = *(ptr_u *)&local_1f8[40];
            }
            v40 = *(ptr_u *)&local_1f8[24];
            *(ptr_u *)&local_1f8[32] = v14;
            if (*(uint64_u *)v40 == 0) {
                *(uint32_u *)local_1f8 = 0;
            }
            v41 = v_fsub32x4(*(uint128_t *)v13, v7);
            v42 = v_shuffle32x4(v_fmul32x4(v41, v2), 0, 0, 1, 2, 7);
            v43 = v_shuffle32x4(v_fmul32x4(v3, v41), 0, 0, 1, 2, 7);
            v44 = v_shuffle32x4(v_fmul32x4(v4, v41), 0, 0, 1, 2, 7);
            v45 = v13->f0x18_32;
            v46 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v42, v43, 0, 2, 4, 6), v_shuffle32x4(v42, v43, 1, 3, 5, 7));
            local_e8 = v_fadd32x4(v_shuffle32x4(v47, v46, 0, 2, 4, 6), v_shuffle32x4(v47, v46, 1, 3, 5, 7));
            sub_1419095f0(v5, &local_e8, v45, local_1f8);
            v14 = *(ptr_u *)&local_1f8[32];
            v9->f0x1820_32 = v9->f0x1820_32 | *(uint32_u *)local_1f8;
        }
        if (__builtin_expect(!!(((v15 ^ 1) | (*(uint64_u *)&local_1bc[12] == 0)) == 0 && v9->f0x180c_32 == 4), 0)) {
            sub_1404c1010(v14, local_1f8);
            v48 = *(uint128_t *)local_1f8;
            v49 = *(uint128_t *)*(uint64_u *)&local_1bc[12];
            v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (*(uint64_u *)*(uint64_u *)&local_1f8[24] == 0) {
                *(uint32_u *)local_1f8 = 0;
            }
            v51 = v_shuffle32x4(v_fmul32x4(v4, v49), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v48), v_fmuladd32x4(v49, u128(0xbe99999abe99999a, 0xbe99999abe99999a), v_fneg32x4(v7)));
            v53 = v_shuffle32x4(v_fmul32x4(v52, v2), 0, 0, 1, 2, 7);
            v54 = v_shuffle32x4(v_fmul32x4(v3, v52), 0, 0, 1, 2, 7);
            v55 = v_shuffle32x4(v_fmul32x4(v4, v52), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v54, 0, 2, 4, 6), v_shuffle32x4(v55, v54, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v53, v54, 0, 2, 4, 6), v_shuffle32x4(v53, v54, 1, 3, 5, 7));
            v58 = v_shuffle32x4(v_fmul32x4(v3, v49), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v51, v58, 0, 2, 4, 6), v_shuffle32x4(v51, v58, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
            v61 = v_shuffle32x4(v_fmul32x4(v49, v2), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v58, 0, 2, 4, 6), v_shuffle32x4(v61, v58, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v62, v59, 0, 2, 4, 6), v_shuffle32x4(v62, v59, 1, 3, 5, 7));
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v63)) & 7) == 0), 0)) {
                local_108 = v60;
                sub_141909190(v5, &local_108, local_1f8);
            } else {
                local_118 = v60;
                local_188 = v63;
                sub_1419092e0(v5, &local_118, &local_188, local_1f8);
            }
            v9->f0x1820_32 = v9->f0x1820_32 | *(uint32_u *)local_1f8;
        }
        v64 = *(ptr_u *)&local_1bc[28];
        if (v64 == NULL) goto continue_b4;
        v65 = v64->f0x40_f32;
        v66 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v65), (uint128_t)as_u32(v65), (uint128_t)a3->f0x50_32);
        if (!(as_f32((uint32_t)v66) > 0.0f)) goto continue_b4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)*(uint64_u *)&local_1f8[24] == 0) {
            *(uint32_u *)local_1bc = 0;
        }
        sub_1419098d0(v64, local_1f8);
        v67 = *(uint128_t *)local_1f8;
        v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v69 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v67), v7);
        v70 = v_shuffle32x4(v_fmul32x4(v69, v2), 0, 0, 1, 2, 7);
        v71 = v_shuffle32x4(v_fmul32x4(v3, v69), 0, 0, 1, 2, 7);
        v72 = v_shuffle32x4(v_fmul32x4(v4, v69), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v71, 0, 2, 4, 6), v_shuffle32x4(v72, v71, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v70, v71, 0, 2, 4, 6), v_shuffle32x4(v70, v71, 1, 3, 5, 7));
        local_f8 = v_fadd32x4(v_shuffle32x4(v74, v73, 0, 2, 4, 6), v_shuffle32x4(v74, v73, 1, 3, 5, 7));
        sub_1419095f0(v5, &local_f8, v66, local_1bc);
        v9->f0x1820_32 = v9->f0x1820_32 | *(uint32_u *)local_1bc;
    continue_b4:
        v8 = v8 + 1;
    } while (v8 < a1->f0x4_32);
    return;
}

void sub_141909190(struct s_141909190_0 *a1, struct s_141909190_1 *a2, void *a3)
{
    uint128_t v1, v6, v9;
    float v2, v3, v4, v5, v7, v8, v10;
    uint32_t v11;
    void *v12;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if (a1->f0x0_f32 > as_f32((uint32_t)v1)) {
        return;
    }
    v2 = a2->f0x4_f32;
    if (a1->f0x4_f32 > v2) {
        return;
    }
    v3 = a2->f0x8_f32;
    if (!(a1->f0x8_f32 > v3) && !(as_f32((uint32_t)v1) > a1->f0x10_f32) && !(v2 > a1->f0x14_f32) && !(v3 > a1->f0x18_f32)) {
        v4 = a1->f0x20_f32;
        v5 = a1->f0x24_f32;
        v6 = v_fmul32x4(v_fsub32x4(v1, *(uint128_u *)a1), *(uint128_u *)((void *)a1 + 48));
        v7 = f32_round_floor(as_f32((uint32_t)v6));
        v8 = f32_round_floor(as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)));
        v9 = v_shuffle64x2(v6, v6, 1, 2);
        v10 = f32_round_floor(as_f32((uint32_t)v9));
        v11 = (f32_to_i32_trunc(v5) * f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v9, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0xbf800000, as_u32(f32_min_x86(-1.0f + a1->f0x28_f32, v10)), 0, 32)))) + f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(v5 + -1.0f, v8))))) * f32_to_i32_trunc(v4) + f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(v4 + -1.0f, v7))));
        v12 = a3 + ((uint64_t)(v11 >> 5) << 2);
        *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v11 & 0x1f));
    }
    return;
}

void sub_1419092e0(struct s_1419092e0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t xmm13;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v25, v26,
        v27, v30, v33, v36, v37, v38, v39, v40;
    float v8, v13;
    int32_t v21, v22, v34;
    uint32_t v23, v24, v29, v32, v35, v42;
    uint64_t v28, v31;
    void *v41;

    v1 = *(uint128_t *)a3;
    v2 = v_fcmp_oeq32x4(v1, 0);
    if ((~(uint8_t)movemask32x4(v2) & 7) == 0) {
        return;
    }
    v3 = *(uint128_t *)((void *)a1 + 48);
    v4 = *(uint128_t *)a2;
    v5 = v_fmuladd32x4(v1, u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v4);
    v6 = *(uint128_t *)a1;
    v7 = v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v4, v5), v6), v3);
    v8 = a1->f0x20_f32;
    v9 = v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v4, v5), v6), v3);
    v10 = v_fround_rdn32x4(v_shuffle32x4(v7, v9, 0, 4, -1, -1));
    v11 = (uint128_t)as_u32(v8 + -1.0f);
    v12 = v_ftosi_rtz32x4(v_fmin_x86_32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10) & v_fcmp_uge32x4(v10, 0));
    if (__builtin_expect(!!((int32_t)v12 > (int32_t)(uint32_t)(v12 >> 32)), 0)) {
        return;
    }
    v13 = a1->f0x24_f32;
    v14 = v_fround_rdn32x4(v_shuffle32x4(v9, v7, 5, 1, -1, -1));
    v15 = (uint128_t)as_u32(-1.0f + v13);
    v16 = v_ftosi_rtz32x4(v_fcmp_uge32x4(v14, 0) & v_fmin_x86_32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v14));
    if ((int32_t)v16 > (int32_t)(uint32_t)(v16 >> 32)) {
        return;
    }
    v17 = v_fround_rdn32x4(v_shuffle32x4(v_shuffle64x2(v7, v7, 1, 2), v9, 0, 6, -1, -1));
    v18 = (uint128_t)as_u32(-1.0f + a1->f0x28_f32);
    v19 = v_ftosi_rtz32x4(v_fmin_x86_32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v17) & v_fcmp_uge32x4(v17, 0));
    if ((int32_t)v19 > (int32_t)(uint32_t)(v19 >> 32)) {
        return;
    }
    v20 = rcpps(v3);
    v21 = f32_to_i32_trunc(v13);
    v22 = f32_to_i32_trunc(v8);
    v23 = (uint32_t)(v19 >> 32) + 1;
    v24 = v21 * v22;
    v25 = v_select32x4(v_fcmp_oeq32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20));
    v26 = rcpps(v1);
    v27 = v_select32x4(v2, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v1, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26));
    v28 = (uint32_t)v12;
    v29 = ((uint32_t)v19 * v21 + (uint32_t)v16) * v22 + (uint32_t)v12;
    for (;;) {
        v30 = insert128(xmm13, as_u32((float)(int32_t)v28), 0, 32);
        v31 = (uint32_t)v16;
        v32 = v29;
        for (;;) {
            v33 = v_shuffle32x4(v30, insert128(xmm13, as_u32((float)(int32_t)v31), 0, 32), 0, 4, 2, 3);
            v34 = v19;
            v35 = v32;
            for (;;) {
                v36 = v_fmuladd32x4(v25, v_shuffle32x4(v_shuffle32x4(v33, insert128(xmm13, as_u32((float)v34), 0, 32), 0, 1, 4, 3), v30, 0, 1, 2, 4), v6);
                v37 = v_fmul32x4(v_fsub32x4(v36, v4), v27);
                v38 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v36, v25), v4), v27);
                v39 = v_fmin_x86_32x4(v37, v38);
                v40 = v_fmax_x86_32x4(v37, v38);
                if (f32_min_x86(f32_min_x86(as_f32((uint32_t)v40), as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v40, v40, 1, 2))) >= f32_max_x86(f32_max_x86(f32_max_x86(as_f32((uint32_t)v39), as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2))), 0.0f)) {
                    v41 = a4 + ((uint64_t)(v35 >> 5) << 2);
                    *(uint32_u *)v41 = *(uint32_u *)v41 | ((uint32_t)1 << ((uint8_t)v35 & 0x1f));
                    v6 = *(uint128_t *)a1;
                    v4 = *(uint128_t *)a2;
                }
                v42 = v34 + 1;
                v35 = v35 + v24;
                if (v23 == v42) break;
                v34 = v42;
            }
            if ((uint32_t)v31 != (uint32_t)(v16 >> 32)) {
                v31 = (uint32_t)(v31 + 1);
                v32 = v32 + v22;
            } else {
                break;
            }
        }
        if ((uint32_t)v28 != (uint32_t)(v12 >> 32)) {
            v28 = (uint32_t)(v28 + 1);
            v29 = v29 + 1;
        } else {
            break;
        }
    }
    return;
}

void sub_1419095f0(struct s_1419095f0_0 *a1, void *a2, float a3, void *a4)
{
    uint128_t xmm13;
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v24, v25,
        v27, v30, v31, v32, v35, v38, v39, v40, v41, v42, v43;
    float v4, v13;
    int32_t v21, v22, v36;
    uint32_t v23, v26, v29, v34, v37, v45;
    uint64_t v28, v33;
    void *v44;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)((void *)a1 + 48);
    v4 = a1->f0x20_f32;
    v5 = (uint128_t)as_u32(a3);
    v6 = v_fmul32x4(v_fsub32x4(v2, v1), v3);
    v7 = v_fmul32x4(v3, v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    v8 = (uint128_t)as_u32(v4 + -1.0f);
    v9 = v_fsub32x4(v6, v7);
    v10 = v_fadd32x4(v6, v7);
    v11 = v_fround_rdn32x4(v_shuffle32x4(v9, v10, 0, 4, -1, -1));
    v12 = v_ftosi_rtz32x4(v_fmin_x86_32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v11) & v_fcmp_uge32x4(v11, 0));
    if (__builtin_expect(!!((int32_t)v12 > (int32_t)(uint32_t)(v12 >> 32)), 0)) {
        return;
    }
    v13 = a1->f0x24_f32;
    v14 = v_fround_rdn32x4(v_shuffle32x4(v10, v9, 5, 1, -1, -1));
    v15 = (uint128_t)as_u32(-1.0f + v13);
    v16 = v_ftosi_rtz32x4(v_fcmp_uge32x4(v14, 0) & v_fmin_x86_32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v14));
    if ((int32_t)v16 > (int32_t)(uint32_t)(v16 >> 32)) {
        return;
    }
    v17 = v_fround_rdn32x4(v_shuffle32x4(v_shuffle64x2(v9, v9, 1, 2), v10, 0, 6, -1, -1));
    v18 = (uint128_t)as_u32(-1.0f + a1->f0x28_f32);
    v19 = v_ftosi_rtz32x4(v_fmin_x86_32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v17) & v_fcmp_uge32x4(v17, 0));
    if ((int32_t)v19 > (int32_t)(uint32_t)(v19 >> 32)) {
        return;
    }
    v20 = rcpps(v3);
    v21 = f32_to_i32_trunc(v4);
    v22 = f32_to_i32_trunc(v13);
    v23 = (uint32_t)(v19 >> 32) + 1;
    v24 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v22 * v21;
    v27 = v_select32x4(v_fcmp_oeq32x4(v3, v3 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20));
    v28 = (uint32_t)v12;
    v29 = ((uint32_t)v19 * v22 + (uint32_t)v16) * v21 + (uint32_t)v12;
    v30 = (uint128_t)as_u32(v13);
    v31 = v2;
    for (;;) {
        v32 = insert128(xmm13, as_u32((float)(int32_t)v28), 0, 32);
        v33 = (uint32_t)v16;
        v34 = v29;
        for (;;) {
            v35 = v_shuffle32x4(v32, insert128(xmm13, as_u32((float)(int32_t)v33), 0, 32), 0, 4, 2, 3);
            v36 = v19;
            v37 = v34;
            do {
                v38 = v_fmuladd32x4(v27, v_shuffle32x4(v_shuffle32x4(v35, insert128(xmm13, as_u32((float)v36), 0, 32), 0, 1, 4, 3), v32, 0, 1, 2, 4), v1);
                v39 = v_fadd32x4(v38, v27);
                v40 = v_shuffle32x4(v_shuffle32x4(v30, insert128(v38, as_u32(f32_max_x86(as_f32((uint32_t)v38), as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < as_f32((uint32_t)v39)), 0, 32), v2, v39)))), 0, 32), 4, 5, 2, 3), v_fmax_x86_32x4(v_shuffle32x4(v38, v38, 1, 2, 6, 7), v_fmin_x86_32x4(v_shuffle32x4(v2, v2, 1, 2, 6, 7), v_shuffle32x4(v39, v39, 1, 2, 6, 7))), 0, 3, 4, 5);
                v30 = v_shuffle32x4(v40, v40, 0, 2, 7, 5);
                v41 = v_fsub32x4(v30, v31);
                v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)))) {
                    v44 = a4 + ((uint64_t)(v37 >> 5) << 2);
                    *(uint32_u *)v44 = *(uint32_u *)v44 | ((uint32_t)1 << ((uint8_t)v37 & 0x1f));
                    v1 = *(uint128_t *)a1;
                    v31 = *(uint128_t *)a2;
                }
                v45 = v36 + 1;
                v36 = v45;
                v37 = v37 + v26;
            } while (v23 != (uint32_t)v36);
            if (__builtin_expect(!!((uint32_t)v33 != (uint32_t)(v16 >> 32)), 0)) {
                v33 = (uint32_t)(v33 + 1);
                v34 = v34 + v21;
            } else {
                break;
            }
        }
        if ((uint32_t)v28 != (uint32_t)(v12 >> 32)) {
            v28 = (uint32_t)(v28 + 1);
            v29 = v29 + 1;
        } else {
            break;
        }
    }
    return;
}
