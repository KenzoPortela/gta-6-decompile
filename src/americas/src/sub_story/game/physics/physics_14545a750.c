#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14545a750.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/scene/scene_140634180.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

int32_t sub_14545a750(uint64_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint16_t a7)
{
    void *v1, *v33, *v40, *v43, *v56, *v70, *v81, *v102, *v108;
    uint128_t v2, v7, v8, v10, v11, v21, v22, v23, v24, v25, v26, v27, v44, v45, v46, v47, v48, v49, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v72, v76, v77, v78, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v95, v96, v97;
    v256_t v3, v9;
    uint64_t v4, v29, v37, v41, v53, v57, v73, v82, v101, v104, v106, v107;
    uint16_t v5, v20, v32, v36, v38, v54, v55, v74, v75, v110, v111;
    uint32_t v6, v12, v14, v30, v31, v100, v103, v105, v112;
    int32_t v13, v19;
    struct s_14545a750_32 *v15;
    struct s_14545a750_33 *v16;
    struct s_14545a750_34 *v17;
    bool v18, v39, v42;
    struct s_14545a750_35 *v28;
    struct s_14545a750_36 *v34;
    struct s_14545a750_37 *v35;
    float v50, v51, v52, v69, v79, v80, v94, v98;
    struct s_14545a750_39 *v99;
    struct s_14545a750_40 *v109;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[64];
    uint8_t local_138[16];
    uint8_t local_128[64];

    v1 = a2 + 80;
    v2 = *(uint128_t *)v1;
    v3 = *(v256_u *)v1;
    v4 = *(uint64_u *)(a3 + 176);
    v5 = a7;
    v6 = a5;
    local_1a0 = a1;
    *(ptr_u *)&local_178[40] = a2;
    v7 = v_shuffle32x4(v2, *(uint128_u *)(a2 + 96), 3, 0, 7, 4);
    local_1a8 = v4;
    v8 = v_fadd32x4(v_shuffle32x4(v2, v7, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = *(v256_u *)(a2 + 64);
    *(v256_u *)&local_128[16] = v3;
    *(v256_u *)local_128 = v9;
    v10 = *(uint128_t *)(a2 + 112);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_128[48] = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    *(uint128_t *)local_128 = v_fmul32x4(v8, *(uint128_u *)local_128);
    *(uint128_t *)&local_128[16] = v_fmul32x4(v8, *(uint128_u *)&local_128[16]);
    *(uint128_t *)&local_128[32] = v_fmul32x4(v8, *(uint128_u *)&local_128[32]);
    sub_144f2b0e0(local_138);
    sub_14545af70(local_178, local_128, local_138);
    v12 = (int16_t)((a4 >> 13) & 1 ? (a4 >> 5) & 0xff : 0xffff);
    if ((a4 >> 13) & 1) {
        if (a6 == 0) {
            v13 = v12;
            v14 = (uint32_t)v5 | 0x400;
        } else {
            v13 = 255 - v12;
            v14 = (uint32_t)v5 | 0xc00;
        }
        v15 = (struct s_14545a750_32 *)local_1a0;
    } else {
        v13 = v12;
        v15 = (struct s_14545a750_32 *)local_1a0;
        v14 = v5;
    }
    v16 = (struct s_14545a750_33 *)local_1a8;
    v17 = *(ptr_u *)(a3 + ((uint64_t)v6 << 3) + 80);
    v18 = v13 > -1;
    v19 = v13 > 254 ? 255 : v13;
    if (v16 == NULL) {
        local_180 = 0;
    } else {
        local_180 = *(uint16_u *)(v16->f0x10_64 + ((uint64_t)v6 << 2));
    }
    v20 = v17->f0x8_16;
    if (v20 == 0) {
        return 0;
    }
    v21 = *(uint128_t *)local_178;
    v22 = *(uint32_u *)local_178;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = *(uint32_u *)&local_178[4];
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = *(uint32_u *)&local_178[8];
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    local_188 = (uint64_t)v17;
    v28 = *(ptr_u *)(a3 + 16);
    v29 = 0;
    v30 = (((uint32_t)v19 & 0xff) << 5) | (((uint32_t)v18 << 13) | ((a4 & 0xffff8000) | (((uint32_t)1 << ((uint8_t)v6 & 0x1f)) & 0x1f)));
    v31 = 0;
    v32 = v20;
    do {
        v33 = (void *)v17->f0x0_64;
        *(uint64_u *)&local_178[32] = v29;
        v34 = *(ptr_u *)(v33 + (v29 << 3));
        if ((v34->f0x34_8 & 1) == 0) goto continue_b28;
        v35 = (struct s_14545a750_37 *)local_1a8;
        if (v35 == NULL) {
            local_198 = 0;
        } else {
            local_198 = *(uint16_u *)((v29 << 2) + v35->f0x20_64 + (local_180 << 2));
        }
        v36 = v34->f0x36_16;
        if (v36 == 0) {
            v17 = (struct s_14545a750_34 *)local_188;
        } else {
            local_18c = (uint32_t)v29 & 0x1f;
            v37 = 0;
            v38 = v36;
            do {
                v39 = (~*(uint32_u *)(*(uint64_u *)(v28->f0x10_64 + ((uint64_t)*(uint16_u *)(v34->f0x20_64 + (v37 << 1)) << 3)) + 60) & 0x102) == 0;
                if (v39) {
                    v40 = (void *)v34->f0x18_64;
                    v41 = v37 + 1;
                    v42 = v35 == NULL;
                    if (v42 || v38 < 2) {
                        v43 = v40 + ((v38 > 1 ? v41 : 0) << 5);
                        v44 = *(uint128_t *)v43;
                        v45 = *(uint128_t *)(v43 + 16);
                        v46 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v45, v44), v21);
                        v47 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v44, v45), v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                        v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
                        v51 = as_f32(rsqrtss(as_u32(v50)));
                        v52 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v50) & as_u32(f32_fma(f32_fma(-0.5f, v51 * v51 * v50, 0.5f), v51, v51) * v50));
                        if (!v42) {
                            v53 = (v37 << 2) + v35->f0x30_64 + (local_198 << 2);
                            v54 = *(uint16_u *)(v53 + 2);
                            v55 = *(uint16_u *)v53;
                            if ((int32_t)(v54 - (uint32_t)v55) <= 7 && v55 < v54) {
                                v56 = (void *)(v35->f0x40_64 + ((uint32_t)((uint64_t)v55 * 5) << 4) + 64);
                                v57 = v54 - (uint64_t)v55;
                                v52 = 3.4028235e38f;
                                do {
                                    v58 = *(uint128_t *)v56;
                                    v59 = *(uint128_t *)(v56 - 32);
                                    v60 = *(uint128_t *)(v56 - 16);
                                    v61 = v_shuffle32x4(v59, v58, 0, 4, 1, 5);
                                    v62 = v_shuffle32x4(v60, 0, 0, 4, 1, 5);
                                    v63 = *(uint128_t *)(v56 - 64);
                                    v64 = *(uint128_t *)(v56 - 48);
                                    v65 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v63, v64), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v64, v63), v_fmuladd32x4(v27, v_shuffle32x4(v_shuffle32x4(v59, v58, 2, 6, 3, 7), v_shuffle32x4(v60, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v25, v_shuffle32x4(v61, v62, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v61, v62, 0, 4, 1, 5), v23)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                    v69 = as_f32(rsqrtss((uint32_t)v68));
                                    v52 = f32_min_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v68)), 0, 32) & insert128(v68, as_u32(f32_fma(f32_fma(-0.5f, v69 * v69 * as_f32((uint32_t)v68), 0.5f), v69, v69) * as_f32((uint32_t)v68)), 0, 32))), v52);
                                    v56 = v56 + 80;
                                    v57 = v57 - 1;
                                } while (v57 != 0);
                            }
                        }
                    } else {
                        v70 = v40 + (v41 << 5);
                        v71 = *(uint128_t *)v70;
                        v72 = *(uint128_t *)(v70 + 16);
                        v73 = (v37 << 2) + v35->f0x30_64 + (local_198 << 2);
                        v74 = *(uint16_u *)(v73 + 2);
                        v75 = *(uint16_u *)v73;
                        v46 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v72, v71), v21);
                        v76 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v71, v72), v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
                        v80 = as_f32(rsqrtss(as_u32(v79)));
                        v52 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v79) & as_u32(f32_fma(f32_fma(-0.5f, v80 * v80 * v79, 0.5f), v80, v80) * v79));
                        if ((int32_t)(v74 - (uint32_t)v75) <= 7 && v75 < v74) {
                            v81 = (void *)(v35->f0x40_64 + ((uint32_t)((uint64_t)v75 * 5) << 4) + 64);
                            v82 = v74 - (uint64_t)v75;
                            v52 = 3.4028235e38f;
                            do {
                                v83 = *(uint128_t *)v81;
                                v84 = *(uint128_t *)(v81 - 32);
                                v85 = *(uint128_t *)(v81 - 16);
                                v86 = v_shuffle32x4(v84, v83, 0, 4, 1, 5);
                                v87 = v_shuffle32x4(v85, 0, 0, 4, 1, 5);
                                v88 = *(uint128_t *)(v81 - 64);
                                v89 = *(uint128_t *)(v81 - 48);
                                v90 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v88, v89), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v89, v88), v_fmuladd32x4(v27, v_shuffle32x4(v_shuffle32x4(v84, v83, 2, 6, 3, 7), v_shuffle32x4(v85, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v25, v_shuffle32x4(v86, v87, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v86, v87, 0, 4, 1, 5), v23)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                                v94 = as_f32(rsqrtss((uint32_t)v93));
                                v52 = f32_min_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v93)), 0, 32) & insert128(v93, as_u32(f32_fma(f32_fma(-0.5f, v94 * v94 * as_f32((uint32_t)v93), 0.5f), v94, v94) * as_f32((uint32_t)v93)), 0, 32))), v52);
                                v81 = v81 + 80;
                                v82 = v82 - 1;
                            } while (v82 != 0);
                        }
                    }
                    if (v52 == 0.0f) {
                        v95 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                        v98 = as_f32(rsqrtss((uint32_t)v97));
                        v52 = -1.0f / f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v97)), 0, 32) & insert128(v97, as_u32(f32_fma(f32_fma(-0.5f, v98 * v98 * as_f32((uint32_t)v97), 0.5f), v98, v98) * as_f32((uint32_t)v97)), 0, 32))), 1.1920929e-7f);
                    }
                    v99 = (struct s_14545a750_39 *)v15->f0x8_64;
                    v100 = v99->f0x474_32;
                    if (v100 == v99->f0x470_32) {
                        *(uint128_t *)&local_178[48] = v21;
                        local_190 = v14;
                        v101 = (v100 > 1 ? v100 >> 1 : 1) + v100;
                        *(uint64_u *)&local_178[24] = v101;
                        v102 = (void *)sub_144d9c140(8, v101 << 5);
                        v103 = v99->f0x474_32;
                        if (v103 != 0) {
                            memcpy(v102, v99->f0x478_64, (uint64_t)v103 << 5);
                        }
                        v104 = v99->f0x478_64;
                        if (v104 != 0) {
                            sub_144d9c130(v104);
                        }
                        v105 = *(uint64_u *)&local_178[24];
                        v21 = *(uint128_t *)&local_178[48];
                        v99->f0x478_64 = (uint64_t)v102;
                        v15 = (struct s_14545a750_32 *)local_1a0;
                        v14 = local_190;
                        v35 = (struct s_14545a750_37 *)local_1a8;
                        v99->f0x470_32 = v105;
                        v106 = v99->f0x474_32;
                    } else {
                        v106 = v100;
                        v102 = (void *)v99->f0x478_64;
                    }
                    v99->f0x474_32 = v106 + 1;
                    v107 = ((uint64_t)(uint32_t)v106 << 5) + (uint64_t)v102;
                    if (v102 != NULL) {
                        *(uint128_u *)v107 = 0;
                        *(uint16_u *)(v107 + 16) = 0xffff;
                        v108 = (void *)(v107 + 30);
                        *(uint16_u *)v108 = ((uint32_t)*(uint16_u *)v108 & 0xffff8000) + 1;
                    }
                    v109 = *(ptr_u *)&local_178[40];
                    v110 = v109->f0x32_16;
                    v111 = ((uint32_t)v37 << 5) + local_18c;
                    v112 = v109->f0x34_32;
                    *(ptr_u *)v107 = v109;
                    *(uint64_u *)(v107 + 8) = v109->f0x28_64;
                    *(uint16_u *)(v107 + 16) = v111;
                    *(uint16_u *)(v107 + 18) = v110;
                    *(uint32_u *)(v107 + 20) = v112;
                    *(float_u *)(v107 + 24) = v52;
                    *(uint16_u *)(v107 + 28) = v14;
                    *(uint16_u *)(v107 + 30) = v30;
                    v38 = v34->f0x36_16;
                    v37 = v41;
                    v30 = v30;
                    v31 = v31 + 1;
                } else {
                    v41 = v37 + 1;
                    v37 = v41;
                }
            } while (v41 < v38);
            v17 = (struct s_14545a750_34 *)local_188;
            v32 = v17->f0x8_16;
        }
    continue_b28:
        v29 = *(uint64_u *)&local_178[32] + 1;
    } while (v29 < v32);
    return v31;
}

void sub_14545af70(struct s_14545af70_0 *a1, struct s_14545af70_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28;

    *(uint128_t *)a1 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)a2 + 16);
    v3 = *(uint128_t *)((void *)a2 + 32);
    v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v_fneg32x4(v7), v6, v_fmul32x4(v4, v5));
    v11 = v_fmuladd32x4(v_fneg32x4(v4), v9, v_fmul32x4(v6, v8));
    v12 = v_fmuladd32x4(v_fneg32x4(v8), v5, v_fmul32x4(v7, v9));
    v13 = v_shuffle32x4(v_fmul32x4(v10, v3), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rcpps(v15);
    v17 = v_shuffle32x4(v12, v10, 0, 4, 1, 5);
    v18 = a2->f0x38_32;
    v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16);
    v20 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
    v21 = a2->f0x30_32;
    v22 = a2->f0x34_32;
    v23 = v_fmul32x4(v_shuffle32x4(v17, v20, 0, 4, 1, 5), v19);
    v24 = v_fmul32x4(v_shuffle32x4(v17, v20, 2, 6, 3, 7), v19);
    v25 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v12, v10, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v19);
    v26 = a1->f0x8_32;
    v27 = a1->f0x0_32;
    v28 = a1->f0x4_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v21, v21, 0, 0, 0, 0))))))));
    return;
}
