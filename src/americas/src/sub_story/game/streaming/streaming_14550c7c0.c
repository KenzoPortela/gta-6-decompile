#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14550c7c0(struct s_14550c7c0_0 *a1)
{
    float v1, v2, v22, v32, v42, v62, v65, v67, v77, v78, v79, v80, v81, v82, v83, v89, v91, v92;
    struct s_14550c7c0_35 *v3;
    struct s_14550c7c0_36 *v4;
    uint32_t v5, v6, v16, v17, v37, v38, v39, v55, v58, v61, v86, v87, v88, v90, v93, v94, v105;
    uint64_t v7, v8, v15, v18, v27, v56, v57, v60, v64, v68, v69, v84, v85, v96, v98, v99;
    void *v9, *v19, *v31, *v36, *v40, *v41;
    uint128_t v10, v11, v12, v13, v14, v20, v21, v23, v24, v28, v29, v30, v63, v66, v70, v71, v72, v73,
        v74, v75, v76;
    uint8_t v25, v95, v97;
    int32_t v26, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    v256_t v33, v34, v35;
    bool v59;
    struct s_144e6cf90_0 *v100;
    struct s_14550c7c0_37 *v101;
    struct s_14550c7c0_41 *v102;
    struct s_14550c7c0_38 *v103;
    struct s_14550c7c0_39 *v104;
    struct s_144e6cf90_0 *v106;
    struct s_14550c7c0_40 *v107;
    struct s_14550c7c0_42 *v108;
    uint8_t local_42158[270000];
    uint8_t local_2a8[61];
    uint8_t local_268[112];
    uint8_t local_1f8[128];
    uint8_t local_16e[134];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_16e[94] = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    __chkstk();
    memset(local_42158, 0, 0x41eb0);
    sub_144f2b0e0(local_1f8);
    v1 = *(float_u *)local_1f8;
    v2 = *(float_u *)&local_1f8[4];
    v3 = *(ptr_u *)&g_148527c28;
    *(uint128_u *)&local_2a8[12] = 0;
    *(uint128_t *)local_2a8 = 0;
    *(uint128_t *)&local_2a8[32] = 0;
    *(uint128_u *)&local_2a8[44] = 0;
    *(uint8_t *)&local_2a8[60] = 1;
    if ((uint8_t)sub_144db7900(v3, local_2a8) == 0) {
        return;
    }
    v4 = (struct s_14550c7c0_36 *)v3->f0x0_64;
    v5 = ((uint32_t)v4->f0xc_16 & 0xfff) * v4->f0x8_32;
    *(uint32_u *)&local_2a8[12] = v5;
    *(uint32_u *)&local_2a8[8] = v5;
    v6 = a1->f0x1204_32;
    if (v6 == 0) {
        v7 = (uint64_t)local_42158;
    } else {
        v8 = *(uint64_u *)local_2a8;
        v9 = (void *)a1->f0x1208_64;
        *(ptr_u *)&local_16e[46] = local_42158;
        *(ptr_u *)&local_16e[62] = a1;
        *(uint64_u *)&local_16e[70] = v8;
        v10 = insert128(0x3d800000, as_u32(f32_fma(-16.0f, f32_round_trunc(0.0625f * v1), v1) + -8.0f), 0, 32);
        *(uint128_t *)&local_1f8[32] = v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)as_u32(f32_fma(-16.0f, f32_round_trunc(0.0625f * v2), v2 + -8.0f)), 0, 4, -1, -1), v10, 0, 1, -1, 4);
        *(uint64_u *)&local_1f8[48] = 0xfffffff1fffffff1;
        *(uint64_u *)&local_1f8[56] = 0xfffffff1fffffff1;
        v11 = rcpps(u128(0x4170000040e00000, 0x4170000041700000));
        *(uint64_u *)&local_1f8[64] = 0xffffffe2ffffffe2;
        *(uint64_u *)&local_1f8[72] = 0xffffffe2ffffffe2;
        v12 = v_fadd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4170000040e00000, 0x4170000041700000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), u128(0x436f000042de0000, 0x436f0000436f0000));
        *(uint64_u *)&local_1f8[96] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1f8[104] = 0x7fffffff7fffffff;
        v13 = rcpps(v12);
        v14 = rcpps(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        *(uint128_t *)&local_1f8[80] = v_fmuladd32x4(v_fmuladd32x4(v13, v12 ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
        *(uint128_t *)&local_1f8[112] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14);
        v15 = 0;
        v16 = 0;
        v7 = (uint64_t)local_42158;
        v17 = v6;
        do {
            v18 = v15 * 92;
            v19 = v9 + v18;
            v20 = *(uint64_u *)v19;
            v21 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v20, (uint128_t)as_u32(*(float_u *)&local_1f8[8] + *(float_u *)(v19 + 8)), 0, 1, 4, 3), v20, 0, 1, 2, 4), *(uint128_u *)&local_1f8[32]);
            v22 = 0.0625f * as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2));
            v23 = v_ftosi_rtz32x4(v_fround_rup32x4(v_fmul32x4(v21, u128(0x3d8000003d800000, 0x3d8000003d800000))));
            v24 = v_add32x4(v23, *(uint128_u *)&local_1f8[48]);
            v25 = movemask64x2(v_sext32to64x2(~(uint64_t)v_eq32x4(v_umax32x4(v24, *(uint128_u *)&local_1f8[64]), v24)));
            if ((v25 & 1) != 0 || v25 >> 1 != 0) goto continue_b5;
            v26 = f32_to_i32_trunc(f32_round_ceil(v22));
            if ((uint32_t)(v26 - 14) < 0xfffffff1) goto continue_b5;
            v27 = a1->f0x1218_64 + (v15 << 5);
            v28 = *(uint128_t *)v27;
            v29 = *(uint128_t *)(v27 + 16);
            v30 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v28, v29), v_fneg32x4(v_fmul32x4(v_fadd32x4(v29, v28), u128(0x3f0000003f000000, 0x3f0000003f000000)) & *(uint128_u *)&local_1f8[96])), *(uint128_u *)&local_1f8[80], u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_1f8[112]), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v31 = v19 + 56;
            v32 = as_f32((uint32_t)v30) * as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2)) * *(float_u *)v31;
            *(float_u *)v31 = v32;
            if (v32 == 0.0f) goto continue_b5;
            *(uint64_u *)&local_16e[54] = v15;
            v33 = *(v256_u *)v19;
            v34 = *(v256_u *)(v19 + 32);
            v35 = *(v256_u *)(v19 + 60);
            v36 = *(ptr_u *)&local_16e[70];
            v37 = v26 + 1;
            *(uint32_u *)&local_16e[130] = v16;
            v38 = (uint32_t)v23 + 15;
            v39 = (uint32_t)(v23 >> 32) + 15;
            *(uint64_u *)&local_16e[30] = v38;
            *(uint64_u *)&local_16e[78] = v39;
            v40 = v36 + (uint64_t)v16 * 92;
            *(v256_u *)(v40 + 60) = v35;
            *(v256_u *)(v40 + 32) = v34;
            *(v256_u *)v40 = v33;
            v41 = (void *)a1->f0x1208_64;
            v42 = 0.0625f * *(float_u *)(v41 + v18 + 12);
            *(ptr_u *)&local_16e[86] = v41;
            v43 = f32_to_i32_trunc(f32_round_ceil(v42));
            v44 = v38 - v43;
            v45 = v38 + v43;
            v46 = ~(v44 >> 31) & v44;
            v47 = v39 + v43;
            *(uint64_u *)&local_16e[110] = (uint32_t)v46;
            v48 = v45 > 28 ? 29 : v45;
            v49 = v37 + v43;
            *(uint32_u *)&local_16e[102] = v48;
            *(uint32_u *)&local_16e[126] = v47 > 28 ? 29 : v47;
            v50 = v49 > 13 ? 14 : v49;
            if (v46 <= v48) {
                v51 = (uint32_t)*(uint64_u *)&local_16e[78] - v43;
                v52 = ~(v51 >> 31) & v51;
                *(uint32_u *)&local_16e[106] = v52;
                if (v52 <= *(int32_u *)&local_16e[126]) {
                    v53 = v37 - v43;
                    v54 = ~(v53 >> 31) & v53;
                    if (v54 <= v50) {
                        v55 = *(uint32_u *)&local_16e[130];
                        v56 = v18 + *(uint64_u *)&local_16e[86];
                        *(uint64_u *)&local_16e[38] = (uint32_t)v54;
                        *(uint32_u *)&local_16e[122] = v55 & 0x7ff;
                        do {
                            v57 = *(uint32_u *)&local_16e[106];
                            *(uint128_t *)&local_16e[6] = insert128(0x3f4ccccd, as_u32(f32_fma(16.0f, (float)(int32_t)((uint32_t)*(uint64_u *)&local_16e[110] - 15), -8.0f)), 0, 32);
                            for (;;) {
                                v58 = *(uint64_u *)&local_16e[110];
                                v59 = (((uint32_t)v57 ^ *(uint32_u *)&local_16e[78]) | (v58 ^ *(uint32_u *)&local_16e[30])) == 0;
                                v60 = *(uint64_u *)&local_16e[38];
                                v61 = ((uint32_t)v57 << 5) - (uint32_t)(v57 << 1) + v58;
                                *(uint128_t *)&local_1f8[16] = v_shuffle32x4(*(uint128_t *)&local_16e[6], insert128(0x3f4ccccd, as_u32(f32_fma(16.0f, (float)(int32_t)(v57 - 15), -8.0f)), 0, 32), 0, 4, 2, 3);
                                for (;;) {
                                    if (v59) {
                                        v62 = 1.0f;
                                    } else {
                                        v63 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_1f8[16], insert128(v21, as_u32(f32_fma(16.0f, (float)(int32_t)(v60 - 1), -8.0f)), 0, 32), 0, 1, 4, 3), (uint128_t)*(uint32_u *)&local_16e[6], 0, 1, 2, 4);
                                        *(uint64_u *)local_268 = 0xc1000000;
                                        *(uint64_u *)&local_268[8] = 0xc100000000000000;
                                        *(uint64_u *)&local_268[16] = 0x41000000;
                                        *(uint64_u *)&local_268[24] = 0x4100000000000000;
                                        *(uint64_u *)&local_268[32] = 0xc100000000000000;
                                        *(uint64_u *)&local_268[40] = 0;
                                        *(uint128_t *)&local_268[48] = 0;
                                        *(uint64_u *)&local_268[64] = 0x4100000000000000;
                                        *(uint64_u *)&local_268[72] = 0;
                                        *(uint64_u *)&local_268[80] = 0;
                                        *(uint64_u *)&local_268[88] = 0xc1000000;
                                        *(uint64_u *)&local_268[96] = 0;
                                        *(uint64_u *)&local_268[104] = 0x41000000;
                                        v64 = *(uint64_u *)(v56 + 20);
                                        v65 = *(float_u *)(v56 + 52);
                                        v66 = v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v56 + 16), v64, 64, 64), (uint128_t)v64, 0, 2, 5, 7);
                                        v67 = *(float_u *)(v56 + 44);
                                        v68 = (uint64_t)local_268;
                                        v62 = 0.0f;
                                        v69 = 0;
                                        for (;;) {
                                            v70 = v_fsub32x4(v21, v_fadd32x4(v63, *(uint128_u *)v68));
                                            v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                                            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                                            v74 = rsqrtps(v73);
                                            v75 = v_shuffle32x4(v_fmul32x4(v66, v_select32x4(v_fcmp_olt32x4(0, v73), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v73, v_fmul32x4(v74, v74)), u128(0x3f0000003f000000, 0x3f0000003f000000))), v74, v_fneg32x4(v74)), v70), u128(0x8000000080000000, 0x8000000080000000))), 0, 0, 1, 2, 7);
                                            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                                            v77 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)));
                                            if (v77 > 1.0f) {
                                                v78 = 1.0f;
                                            } else {
                                                v78 = v77;
                                            }
                                            v79 = v65 * (as_f32((uint32_t)~(int32_t)-(int32_t)(v77 < 0.0f) & as_u32(v78)) - v67);
                                            v80 = as_f32((uint32_t)~(int32_t)-(int32_t)(v79 < 0.0f) & as_u32(f32_min_x86(1.0f, v79)));
                                            v81 = v80 * v80;
                                            v82 = f32_fma(v81, -2.0f, 3.0f) * (v81 * v81);
                                            v83 = f32_max_x86(v62, f32_fma(v81, v80 - v82, v82));
                                            v62 = v83;
                                            if (v83 > 0.8f) break;
                                            if (v69 < 6) {
                                                v68 = v68 + 16;
                                                v69 = v69 + 1;
                                            } else {
                                                break;
                                            }
                                        }
                                        if (v83 == 0.0f) goto continue_b19;
                                    }
                                    v84 = v7 + (int64_t)(int32_t)((uint32_t)v60 * 900 + v61) * 20;
                                    v85 = v84 + 16;
                                    v86 = *(uint32_u *)v85;
                                    if (v86 > 7) {
                                        v87 = 0;
                                        v88 = 0;
                                        v89 = 3.4028235e38f;
                                        v90 = 0;
                                        do {
                                            v91 = (float)(int32_t)((*(uint32_u *)(v84 + ((uint64_t)(v87 >> 1) << 2)) >> ((uint8_t)v88 & 0x10) >> 11) & 0x1f) * 0.032258064f;
                                            v92 = f32_min_x86(v91, v89);
                                            v93 = v89 > v91 ? v87 : v90;
                                            v94 = v87 + 1;
                                            v87 = v94;
                                            v88 = v88 + 16;
                                            v89 = v92;
                                            v90 = v93;
                                        } while (v86 != v87);
                                        v7 = *(uint64_u *)&local_16e[46];
                                        if (v62 > v92) {
                                            v95 = (uint8_t)(v93 << 4) & 0x1f;
                                            v96 = v84 + ((uint64_t)(v93 >> 1) << 2);
                                            *(uint32_u *)v96 = shl32(((uint32_t)f32_to_i64_trunc(v62 * 31.0f) << 11) + *(uint32_u *)&local_16e[122], v95) | (~shl32(0xffff, v95) & *(uint32_u *)v96);
                                        }
                                    } else {
                                        v97 = (uint8_t)(v86 << 4) & 0x1f;
                                        v98 = v84 + ((uint64_t)(v86 >> 1) << 2);
                                        *(uint32_u *)v98 = shl32(((uint32_t)f32_to_i64_trunc(v62 * 31.0f) << 11) + *(uint32_u *)&local_16e[122], v97) | (~shl32(0xffff, v97) & *(uint32_u *)v98);
                                        *(uint32_u *)v85 = *(uint32_u *)v85 + 1;
                                    }
                                continue_b19:
                                    if (v60 >= (uint32_t)v50) {
                                        break;
                                    } else {
                                        v60 = v60 + 1;
                                    }
                                }
                                if ((int32_t)v57 >= *(int32_u *)&local_16e[126]) {
                                    break;
                                } else {
                                    v57 = (uint32_t)(v57 + 1);
                                }
                            }
                            v99 = *(uint64_u *)&local_16e[110];
                            *(uint64_u *)&local_16e[110] = (uint32_t)(v99 + 1);
                        } while ((int32_t)v99 < *(int32_u *)&local_16e[102]);
                    }
                }
            }
            a1 = *(ptr_u *)&local_16e[62];
            v15 = *(uint64_u *)&local_16e[54];
            v17 = a1->f0x1204_32;
            v9 = *(ptr_u *)&local_16e[86];
            v16 = *(uint32_u *)&local_16e[130] + 1;
        continue_b5:
            v15 = v15 + 1;
        } while (v15 < v17);
    }
    sub_144e8abd0(local_2a8);
    v100 = *(ptr_u *)&g_148527c28;
    v101 = *(ptr_u *)((void *)v100 + ((uint64_t)(uint32_t)sub_144e6cf90(v100) << 3));
    if (v101 != NULL) {
        if ((uint16_t)(v101->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v102 = *(ptr_u *)&local_16e[94];
            v102->f0x121a4_8 = 1;
            *(uint32_u *)local_268 = 0xffffffff;
            *(uint16_u *)&local_268[4] = 0xffff;
            sub_144dbce00(v102, 0, v101, local_268, 259);
        }
    }
    v103 = *(ptr_u *)&g_148527c30;
    *(uint128_u *)&local_268[12] = 0;
    *(uint128_t *)local_268 = 0;
    *(uint128_t *)&local_268[32] = 0;
    *(uint128_u *)&local_268[44] = 0;
    *(uint8_t *)&local_268[60] = 1;
    if ((uint8_t)sub_144db7900(v103, local_268) != 0) {
        v104 = (struct s_14550c7c0_39 *)v103->f0x0_64;
        v105 = ((uint32_t)v104->f0xc_16 & 0xfff) * v104->f0x8_32;
        *(uint32_u *)&local_268[12] = v105;
        *(uint32_u *)&local_268[8] = v105;
        memcpy(*(uint64_u *)local_268, v7, 0x41eb0);
        sub_144e8abd0(local_268);
        v106 = *(ptr_u *)&g_148527c30;
        v107 = *(ptr_u *)((void *)v106 + ((uint64_t)(uint32_t)sub_144e6cf90(v106) << 3));
        if (v107 != NULL) {
            if ((uint16_t)((uint32_t)v107->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v108 = *(ptr_u *)&local_16e[94];
                v108->f0x121a4_8 = 1;
                *(uint32_u *)local_16e = 0xffffffff;
                *(uint16_u *)&local_16e[4] = 0xffff;
                sub_144dbce00(v108, 0, v107, local_16e, 259);
            }
        }
    }
    return;
}
