#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401a67d0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/network/network_1401184e0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/network/network_142089d60.h"
#include "americas/src/sub_story/game/network/network_142089d80.h"
#include "americas/src/sub_story/game/system/system_142089e00.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/scene/scene_1452a8bf0.h"

void sub_1401a67d0(struct s_1401a67d0_0 *a1, float a2)
{
    struct s_1401a67d0_32 *v1;
    uint64_t v2, v7, v8, v63, v93, v95, v98, v103;
    struct s_14501ee50_0 *v3;
    void *v4, *v55;
    uint32_t v5, v41, v46, v47, v48, v99, v105;
    uint128_t v6, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v45, v49, v50, v51, v52, v58, v59, v60, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v91, v92, v100, v101, v113;
    float v9, v10, v11, v12, v37, v42, v43, v44, v90, v97, v106, v107, v109, v110, v111, v112;
    uint8_t v53, v94;
    struct s_1401a67d0_35 *v54;
    struct s_1401a67d0_36 *v56;
    struct s_1401a67d0_37 *v57;
    uint16_t v61, v62;
    struct s_1401a67d0_38 *v96;
    struct s_1401a67d0_39 *v102;
    v256_t v104;
    bool v108;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint32_t local_2e8;
    uint8_t local_2e4[8];
    uint32_t local_2dc;
    uint8_t local_2d8[16];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[210];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[145];

    local_2ec = 0;
    local_2f0 = 0;
    *(uint32_u *)local_2e4 = 0;
    local_2e8 = 0;
    v1 = (struct s_1401a67d0_32 *)a1->f0x860_64;
    if (v1 == NULL) {
        sub_144e43930(v1, local_2d8);
        sub_142089d80(a1); return;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint64_u *)(v2 + 56) != (uint64_t)v1) {
        sub_144e43930(v1, local_2d8);
        sub_142089d80(a1); return;
    }
    if (v1->f0x156_8 != 1) {
        sub_144e43930(v1, local_2d8);
        sub_142089d80(a1); return;
    }
    if ((v1->f0x1a_8 & 0x20) != 0 || (a1->f0x222_8 & 0x20) != 0) {
        sub_144e43930(v1, local_2d8);
        sub_142089d80(a1); return;
    }
    v3 = (struct s_14501ee50_0 *)sub_144da10f0(*(uint32_u *)(v2 + 156));
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (void *)sub_14501ee50(v3);
    }
    sub_143c9d790(a1, &local_2ec, &local_2f0);
    sub_143c9d7b0(a1, local_2e4, &local_2e8);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = local_2e8;
        if ((uint8_t)movemask32x4(v_fcmp_une32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)local_2ec, (uint128_t)local_2f0, 0, 4, 2, 3), (uint128_t)*(uint32_u *)local_2e4, 0, 1, 4, 3), v6, 0, 1, 2, 4), 0)) != 0) {
            v5 = 0;
        } else {
            VCALL(v4, 142)(v4, &local_2ec, &local_2f0, v6);
            VCALL(v4, 143)(v4, local_2e4, &local_2e8);
            v5 = 0x3fc90fdb;
        }
    }
    v7 = a1->f0x928_64 + 12;
    if (*(uint8_t *)v7 == 4) {
        v8 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (sub_144d9f7c0(*(uint32_u *)(v8 + 156)) != 0) {
            v9 = as_f32(local_2f0);
            if (0.09f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9)) {
                v10 = as_f32(local_2ec);
                if (0.09f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10)) {
                    v11 = a1->f0x648_f32;
                    if (v11 != -1000000.0f) {
                        v12 = a1->f0x6e8_f32;
                        if (v12 != -1000000.0f) {
                            v13 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1600), *(uint128_u *)((void *)a1 + 1760));
                            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                            v17 = rsqrtps(v16);
                            v18 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
                            v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
                            v20 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
                            v21 = v_fmuladd32x4(v_fneg32x4(v20), 0x3f80000000000000, v_fmul32x4(v19, 0x3f800000));
                            v22 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), v20));
                            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                            v26 = rsqrtps(v25);
                            v27 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
                            v28 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7), 0x3f800000));
                            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                            v32 = rsqrtps(v31);
                            v33 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
                            v34 = v_shuffle32x4(v_fmul32x4(v27, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v36) > -1.0f)) {
                                v37 = 3.1415927f;
                            } else if (!(1.0f > as_f32((uint32_t)v36))) {
                                v37 = 0.0f;
                            } else {
                                v37 = as_f32((uint32_t)as_u128(acosf(v36)));
                            }
                            v38 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)(v8 + 64)), 0, 0, 1, 2, 7);
                            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                            sub_142089d60(&local_2ec, &local_2f0, as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) == 0.0f), 0, 32) & 0x3f800000)) * v37);
                        }
                    }
                }
            }
        }
    }
    v41 = a1->f0x228_32;
    if ((v41 >> 10) & 1) {
        v42 = f32_min_x86(-0.6981317f, as_f32(local_2ec));
        v43 = f32_max_x86(0.6981317f, as_f32(local_2f0));
        *(float_u *)local_2e4 = f32_min_x86(-0.6981317f, *(float_u *)local_2e4);
        v44 = f32_max_x86(0.6981317f, as_f32(local_2e8));
        local_2ec = as_u32(v42);
        local_2f0 = as_u32(v43);
        local_2e8 = as_u32(v44);
    }
    if ((v41 >> 18) & 1) {
        v45 = *(uint128_t *)((void *)a1 + 2416);
        v46 = a1->f0x974_32;
        v47 = a1->f0x978_32;
        v48 = a1->f0x97c_32;
        local_2ec = v45;
        local_2f0 = v46;
        *(uint32_u *)local_2e4 = v47;
        local_2e8 = v48;
        v49 = v46;
        v50 = v45;
        v51 = v48;
        v52 = v47;
    } else {
        v49 = local_2f0;
        v50 = local_2ec;
        v52 = *(uint32_u *)local_2e4;
        v51 = local_2e8;
        v45 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v50, v49, 0, 4, 2, 3), v52, 0, 1, 4, 3), v51, 0, 1, 2, 4);
    }
    v53 = *(uint8_t *)v7;
    sub_144e43930(v1, local_2d8);
    if (v53 != 4) {
        if ((uint8_t)movemask32x4(v_fcmp_une32x4(v45, 0)) == 0) {
            v54 = (struct s_1401a67d0_35 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), a1->f0x930_32);
            if (v54 != NULL) {
                if ((v54->f0x14_8 & 0x1f) == 3) {
                    return;
                }
            }
            sub_142089d80(a1);
            *(uint32_u *)local_188 = 3;
            *(uint16_u *)&local_188[4] = 257;
            *(uint8_t *)&local_188[6] = 0;
            *(uint64_u *)&local_188[16] = 0xffffffff00000000;
            *(uint8_t *)&local_188[42] = 0;
            *(uint16_u *)&local_188[40] = 256;
            v55 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
            *(uint64_u *)&local_188[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_188[32] = 0x3f80000000000000;
            *(uint8_t *)&local_188[44] = 0;
            *(uint64_u *)&local_188[48] = 0x461c4000;
            *(uint64_u *)&local_188[8] = *(uint64_u *)local_2d8;
            *(uint64_u *)&local_188[80] = 0;
            *(uint64_u *)&local_188[88] = 0x3f800000;
            *(uint64_u *)&local_188[96] = 0;
            *(uint64_u *)&local_188[104] = 0x3f800000;
            *(uint8_t *)&local_188[112] = 1;
            *(uint64_u *)&local_188[64] = 0;
            *(uint64_u *)&local_188[72] = 0x3f800000;
            *(uint64_u *)&local_188[128] = 0;
            *(uint64_u *)&local_188[136] = 0x3f80000000000000;
            *(uint8_t *)&local_188[144] = 1;
            sub_141236280(v55, &local_2dc, local_188);
            a1->f0x930_32 = local_2dc;
            return;
        }
    }
    v56 = (struct s_1401a67d0_36 *)v1->f0x8_64;
    *(uint32_u *)&local_2d8[8] = v5;
    *(float_u *)&local_2e4[4] = a2;
    v57 = (struct s_1401a67d0_37 *)v56->f0x20_64;
    if (v57 == NULL) {
        v58 = 0x3f800000;
        v59 = 0x3f80000000000000;
        v60 = u128(0x3f800000, 0x0);
    } else if (v57->f0x10_8 != 6) {
        v58 = 0x3f800000;
        v59 = 0x3f80000000000000;
        v60 = u128(0x3f800000, 0x0);
    } else {
        v61 = *(uint16_u *)&local_2d8[4];
        if (v61 == 0xfffe) {
            v58 = 0x3f800000;
            v59 = 0x3f80000000000000;
            v60 = u128(0x3f800000, 0x0);
        } else {
            v62 = (uint16_t)sub_1403dc2f0(v1, v61);
            if (v62 == 0xffff) {
                v58 = 0x3f800000;
                v59 = 0x3f80000000000000;
                v60 = u128(0x3f800000, 0x0);
            } else if (v62 >= v57->f0x9a_16) {
                v58 = 0x3f800000;
                v59 = 0x3f80000000000000;
                v60 = u128(0x3f800000, 0x0);
            } else {
                v63 = v57->f0x78_64 + ((uint32_t)v62 << 6);
                v58 = *(uint128_t *)v63;
                v59 = *(uint128_t *)(v63 + 16);
                v60 = *(uint128_t *)(v63 + 32);
            }
        }
    }
    v64 = *(uint128_t *)((void *)v1 + 80);
    v65 = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 96), 4, 5, 6, 3);
    v66 = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 112), 4, 5, 6, 3);
    v67 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = rsqrtps(v69);
    v71 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v69);
    v72 = rcpps(v71);
    v73 = v_select32x4(v_fcmp_oeq32x4(v71 ^ u128(0x8000000080000000, 0x8000000080000000), v71), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72));
    v74 = v_fmul32x4(v58, v73);
    v75 = v_fmul32x4(v59, v73);
    v76 = v_fmul32x4(v60, v73);
    v77 = (uint32_t)v74;
    v78 = (uint32_t)v76;
    v79 = v_fmuladd32x4(v66, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v64)));
    v80 = (uint32_t)v75;
    v81 = v_fmul32x4(v79, 0);
    v82 = v_shuffle32x4(v_fmuladd32x4(v66, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v64))), 0, 0, 1, 2, 7);
    v83 = v_shuffle32x4(v_fmuladd32x4(v66, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v64))), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v83, v_fmuladd32x4(v82, 0, v81));
    if (!(as_f32((uint32_t)v_shuffle64x2(v84, v84, 1, 2)) > -0.9999f)) {
        return;
    }
    *(float_u *)&local_2e4[4] = *(float_u *)&local_2e4[4] * *(float_u *)&local_2d8[8];
    local_1a8 = u128(0x3f800000, 0x0);
    local_198 = v84;
    sub_1452a8bf0(local_188, &local_198, &local_1a8);
    v85 = *(uint128_t *)local_188;
    v86 = *(uint128_t *)&local_188[16];
    v87 = *(uint128_t *)&local_188[32];
    v88 = v_fmuladd32x4(v83, 0, v_fmuladd32x4(v82, 0, v79));
    v89 = (uint32_t)v88;
    v90 = *(float_u *)&local_2e4[4];
    *(uint64_u *)&local_2d8[8] = *(uint64_u *)local_2d8;
    v91 = v_fmuladd32x4(v83, 0, v_fadd32x4(v82, v81));
    v92 = (uint32_t)v91;
    v93 = 0;
    v94 = 1;
    for (;;) {
        if (as_f32((uint32_t)v49) - as_f32((uint32_t)v50) >= 6.2831855f) {
            v95 = (uint64_t)a1 + (v93 << 2) + 2352;
            sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, *(uint32_u *)v95);
            *(uint32_u *)v95 = 0;
        } else {
            v96 = *(ptr_u *)&g_14a95dee0;
            v97 = as_f32((uint32_t)v50) - as_f32((uint32_t)v49);
            v98 = (uint64_t)a1 + (v93 << 2) + 2352;
            v99 = *(uint32_u *)v98;
            v100 = insert128(v50, as_u32(v97), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            v101 = v_select32x4(insert128(v100, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v100), v97) < 0.008726646f), 0, 32), v49, v50);
            v102 = (struct s_1401a67d0_39 *)sub_14517ef70(v96->f0x20bb0_64, v99);
            if (v102 != NULL) {
                if ((v102->f0x14_8 & 0x1f) == 15) goto L_b48;
            }
            sub_144fe1540((void *)v96 + 0x20ba0, v99);
            *(uint32_u *)local_288 = 15;
            *(uint16_u *)&local_288[4] = 257;
            *(uint8_t *)&local_288[6] = 0;
            v103 = v93 << 4;
            local_298 = *(uint128_t *)(g_14653e420 + v103);
            local_2a8 = *(uint128_t *)(g_14616e520 + v103);
            *(uint64_u *)&local_288[8] = 0xffffffff00000000;
            *(uint64_u *)&local_288[16] = 0xffffffff00000000;
            *(uint64_u *)&local_288[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_288[32] = 0x3f80000000000000;
            *(uint16_u *)&local_288[40] = 256;
            *(uint8_t *)&local_288[42] = 0;
            *(uint8_t *)&local_288[44] = 0;
            *(uint64_u *)&local_288[48] = 0x461c4000;
            *(uint64_u *)&local_288[64] = 0;
            *(uint64_u *)&local_288[72] = 0x3f800000;
            v104 = *(v256_t *)&g_1461615a0;
            *(uint32_u *)&local_288[80] = v101;
            *(uint32_u *)&local_288[84] = v49;
            *(v256_u *)&local_288[88] = v104;
            *(uint64_u *)&local_288[120] = 0;
            *(uint32_u *)&local_288[128] = 0x7f7fffff;
            *(uint16_u *)&local_288[208] = 0;
            *(v256_u *)&local_288[176] = v256(0, 0, 0, 0);
            *(v256_u *)&local_288[144] = v256(0, 0, 0, 0);
            sub_142089e00(&local_2dc, local_288, *(uint64_u *)&local_2d8[8], &local_2a8, &local_298);
            v105 = local_2dc;
            *(uint32_u *)v98 = v105;
            v102 = (struct s_1401a67d0_39 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), v105);
            if (v102 == NULL) goto continue_b54;
        L_b48:
            local_2b8 = v_fmuladd32x4(v87, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmul32x4(v85, v_shuffle32x4(v89, v89, 0, 0, 0, 0))));
            local_2c8 = v_fmuladd32x4(v87, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v85, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
            sub_143c9d7d0(v102, (uint32_t)v93, &local_2c8, &local_2b8);
            v106 = v102->f0xf0_f32;
            v107 = v102->f0xf4_f32;
            v108 = f32_unordered(v106, as_f32((uint32_t)v101));
            if (f32_lessgreater(v106, as_f32((uint32_t)v101)) || v108 || f32_lessgreater(v107, as_f32((uint32_t)v49)) || f32_unordered(v107, as_f32((uint32_t)v49))) {
                v109 = v102->f0xf8_f32;
                v110 = f32_min_x86(v90 + f32_max_x86(v106, v109), as_f32((uint32_t)v101));
                v111 = f32_max_x86(f32_min_x86(v107, v109) - v90, as_f32((uint32_t)v49));
                v112 = v110 - v111;
                v113 = (uint128_t)as_u32(v112) ^ u128(0x8000000080000000, 0x8000000080000000);
                v102->f0xf0_32 = v_select32x4(insert128(v113, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v113), v112) < 0.008726646f), 0, 32), (uint128_t)as_u32(v111), (uint128_t)as_u32(v110));
                v102->f0xf4_f32 = v111;
                VCALL(v102, 0)(v102, (uint32_t)v93, &local_2c8, &local_2b8);
            }
        }
    continue_b54:
        if ((v94 & 1) == 0) {
            return;
        }
        v49 = v51;
        v50 = v52;
        v93 = 1;
        v94 = 0;
    }
}
