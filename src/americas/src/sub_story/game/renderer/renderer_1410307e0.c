#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410307e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/network/network_140104090.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/physics/physics_14016a080.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406cdd30.h"
#include "americas/src/sub_story/game/audio/audio_14129ba10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5150.h"
#include "americas/src/sub_story/game/network/network_141b82810.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf1fe0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"
#include "americas/src/sub_story/game/network/network_145347f80.h"
#include "americas/src/sub_story/game/text/text_14547d2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14547d500.h"
#include "americas/src/sub_story/game/audio/audio_145820460.h"
#include "americas/src/sub_story/game/animation/animation_1458dacc0.h"

void sub_1410307e0(struct s_1410307e0_0 *a1, uint64_t a2)
{
    struct s_1410307e0_32 *v1;
    uint8_t v2, v8, v16, v47, v124, v132, v140;
    uint32_t v3, v10, v42, v43, v53, v56, v57, v117, v120, v126, v128, v134, v136, v142;
    struct s_1410307e0_33 *v4;
    float v5, v21, v22, v23, v44, v84, v85, v88, v91, v116;
    struct s_1410307e0_34 *v6;
    uint16_t v7, v27, v37, v64, v70, v71, v145, v147;
    struct s_1410307e0_35 *v9;
    struct s_1410307e0_37 *v11;
    uint64_t v12, v13, v18, v35, v36, v38, v39, v45, v46, v50, v51, v58, v59, v60, v65, v66, v79, v127,
        v135, v143, v146;
    struct s_1410307e0_39 *v14;
    struct s_1410307e0_42 *v15;
    struct s_1410307e0_43 *v17;
    struct s_1410307e0_44 *v19;
    struct s_1410307e0_45 *v20;
    void *v24, *v40;
    uint128_t v25, v26, v28, v29, v30, v31, v32, v33, v34, v41, v49, v55, v61, v67, v73, v74, v75, v76,
        v77, v78, v81, v82, v83, v87, v89, v90, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v121, v122, v123,
        v129, v130, v131, v137, v138, v139;
    struct s_1410307e0_49 *v48;
    struct s_1410307e0_50 *v52;
    struct s_1410307e0_51 *v54;
    struct s_1410307e0_56 *v62;
    struct s_1410307e0_58 *v63;
    struct s_1410307e0_60 *v68;
    struct s_1410307e0_62 *v69;
    struct s_1410307e0_52 *v72;
    struct s_1410307e0_63 *v80;
    struct s_1410307e0_65 *v86;
    struct s_1410307e0_68 *v118;
    struct s_1410307e0_70 *v119;
    struct s_1410307e0_71 *v125;
    struct s_1410307e0_72 *v133;
    struct s_1410307e0_73 *v141;
    struct s_1400b2470_0 *v144;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint8_t local_2b8[24];
    uint32_t local_29c;
    uint8_t local_298[128];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[116];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];

    v1 = (struct s_1410307e0_32 *)sub_14528ee90(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xd8_8;
    v1->f0x89_8 = v1->f0x88_8;
    v1->f0x80_64 = 0xffffffff00000000;
    v1->f0x88_8 = 0;
    v1->f0xd9_8 = v2;
    v1->f0xd0_64 = 0xffffffff00000000;
    v1->f0xd8_8 = 0;
    v1->f0x129_8 = v1->f0x128_8;
    v1->f0x120_64 = 0xffffffff00000000;
    v1->f0x128_8 = 0;
    v1->f0x179_8 = v1->f0x178_8;
    v1->f0x170_64 = 0xffffffff00000000;
    v1->f0x178_8 = 0;
    v1->f0x1c9_8 = v1->f0x1c8_8;
    v1->f0x1c0_32 = 0;
    v1->f0x1c8_8 = 0;
    v1->f0x1c4_32 = 0xffffffff;
    v3 = a1->f0x9c_32;
    v4 = (struct s_1410307e0_33 *)sub_144e63d10(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x6cc_f32;
    if (!(v5 > 0.0f) && !(v4->f0x76c_f32 > 0.0f)) {
        return;
    }
    if ((a1->f0x34_8 & 1) == 0) {
        return;
    }
    v6 = (struct s_1410307e0_34 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v3, 0);
    if (v6 != NULL) {
        v7 = v6->f0x10_32;
        if ((((uint8_t)v7 & 0x20) != 0 && v6->f0x898_64 != 0) || ((v7 >> 11) & 1 && v6->f0x8e8_64 != 0)) {
            return;
        }
    }
    if (((void * (*)(FD_ANYARGS))sub_145007090)(v3, 0)   == 0) {
        return;
    }
    v8 = a1->f0x30_8;
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
    v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v8 << 4)) + ((uint64_t)(v10 >> 5) << 2)) >> (v10 & 0x1f)) & 1)) {
        return;
    }
    v11 = (struct s_1410307e0_37 *)sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v11 == NULL) {
        return;
    }
    v12 = sub_14016a080(v11->f0x8_32);
    local_2c0 = v12;
    if (v12 == 0) {
        return;
    }
    v13 = sub_144f205d0(v11->f0x0_32);
    local_2c8 = v13;
    if (v13 == 0) {
        return;
    }
    v14 = (struct s_1410307e0_39 *)sub_1450381f0(*(uint32_u *)(local_2c8 + 8));
    if (v14 == NULL) {
        return;
    }
    if (*(uint8_t *)(local_2c8 + 104) == 0) {
        if (*(uint8_t *)(local_2c8 + 112) == 0) {
            return;
        }
    }
    v15 = (struct s_1410307e0_42 *)sub_144dd1230(v3);
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v16 = v15->f0x10_8;
    }
    v17 = *(ptr_u *)&g_14a9b33c0;
    v18 = v17->f0x10_64 & a2;
    if (v18 >= v17->f0x18_32) {
        v18 = 0;
    }
    v19 = (struct s_1410307e0_44 *)sub_14129ba10(v14->f0x8_64, v14->f0x10_16, *(uint32_u *)(v17->f0x20_64 + v17->f0x1c_32 * v18 + 64), v16 & 1);
    if (v19 == NULL) {
        return;
    }
    if (v19->f0xc_f32 >= f32_max_x86(v5, v4->f0x76c_f32)) {
        return;
    }
    v20 = (struct s_1410307e0_45 *)local_2c8;
    v21 = v20->f0x6c_f32;
    v22 = v20->f0x74_f32;
    v23 = f32_max_x86(v21 * v21, v22 * v22);
    v24 = (void *)a1 + 112;
    local_118 = *(uint128_t *)v24;
    *(ptr_u *)&local_2b8[16] = v19;
    sub_144dc3790(&local_118, local_f8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_f8, 0,   &v25);
    if (as_f32((uint32_t)v25) > v23) {
        return;
    }
    v26 = *(uint128_t *)((void *)v4 + 1728);
    local_2d0 = (uint64_t)v1 + 64;
    v27 = *(uint16_u *)(local_2c0 + 8);
    if (v27 != 0) {
        v28 = *(uint128_t *)((void *)v4 + 1888);
        v29 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)((void *)v4 + 1712)), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)((void *)v4 + 1872)), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v33 = v_shuffle32x4(v26, v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
        v34 = v_shuffle32x4(v28, v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
        v35 = 12;
        v36 = 0;
        v37 = v27;
        do {
            v38 = *(uint64_u *)local_2c0 + v35;
            v39 = sub_1415f5150(*(uint32_u *)v38);
            if (v39 == 0 || !(*(float_u *)v39 > 0.0f)) goto continue_b38;
            v40 = (void *)(v38 - 4);
            if (*(uint32_u *)v40 < 2) {
                v41 = v34;
            } else {
                v41 = v33;
            }
            if (*(uint8_t *)(v4->f0x928_64 + 12) != 4) {
                v41 = v33;
            }
            v42 = *(uint32_u *)(v38 - 12);
            v43 = *(uint32_u *)(v38 - 8);
            local_1c8 = v41;
            if ((uint8_t)sub_143389d10(a1, &local_1c8, v42, v43, local_1a8, local_298, local_2b8, &local_1b8, &local_29c) != 0) {
                v44 = as_f32(local_29c);
                v45 = (int64_t)*(int32_u *)v40 * 80;
                if (v44 > *(float_u *)(local_2d0 + v45 + 64)) {
                    v46 = v45 + local_2d0;
                    *(float_u *)(v46 + 64) = v44;
                    *(uint8_t *)(v46 + 72) = 1;
                    *(uint128_t *)v46 = *(uint128_t *)local_1a8;
                    *(uint128_t *)(v46 + 16) = *(uint128_t *)local_298;
                    *(uint128_t *)(v46 + 32) = *(uint128_t *)local_2b8;
                    *(uint128_t *)(v46 + 48) = local_1b8;
                    *(uint32_u *)(v46 + 68) = v36;
                }
            }
            v37 = *(uint16_u *)(local_2c0 + 8);
        continue_b38:
            v36 = v36 + 1;
            v35 = v35 + 48;
        } while (v36 < v37);
    }
    v47 = v1->f0x1c8_8;
    if (v1->f0x35_8 == 0) {
        v48 = (struct s_1410307e0_49 *)local_2d0;
        if (v47 != 0) {
            if (v1->f0x88_8 != 0 || v1->f0xd8_8 == 1) {
                v1->f0x1c8_8 = 0;
            } else {
                v1->f0x35_8 = 1;
            }
        }
    } else if (v47 == 0) {
        v48 = (struct s_1410307e0_49 *)local_2d0;
        v1->f0x35_8 = 0;
    } else {
        v48 = (struct s_1410307e0_49 *)local_2d0;
        v1->f0x88_8 = 0;
        v1->f0xd8_8 = 0;
        v1->f0x35_8 = 1;
    }
    local_128 = *(uint128_t *)v24;
    sub_144dc3790(&local_128, local_108);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_108, 0,   &v49);
    v50 = 0;
    do {
        if (v48->f0x48_8 != 1) goto continue_b51;
        v51 = *(uint64_u *)local_2c0 + (uint64_t)v48->f0x44_32 * 48;
        v52 = (struct s_1410307e0_50 *)sub_1415f5150(*(uint32_u *)(v51 + 12));
        if (v52 == NULL) goto continue_b51;
        v53 = a1->f0x9c_32;
        local_2d0 = (uint64_t)v48;
        v54 = (struct s_1410307e0_51 *)sub_1450f21c0(v53);
        sub_14016a100(local_2b8, a1, *(uint32_u *)v51);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v54->f0x28_64 + 8) + 32) + 16) != 6) {
            v55 = 0;
        } else {
            v56 = *(uint32_u *)local_2b8;
            v57 = v56 >> 16;
            v58 = (uint32_t)(uint16_t)v56 << 4;
            v59 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v58;
            if (*(uint16_u *)(v59 + 8) != (uint16_t)(v56 >> 16)) {
                v60 = v57;
                v61 = 0;
            } else {
                v62 = *(ptr_u *)v59;
                if (v62 == NULL) {
                    v60 = v57;
                    v61 = 0;
                } else {
                    v63 = *(ptr_u *)(v62->f0x8_64 + 32);
                    if (v63 == NULL || v63->f0x10_8 != 6) {
                        v60 = v57;
                        v61 = 0;
                    } else {
                        v64 = *(uint16_u *)&local_2b8[4];
                        if (v64 == 0xfffe) {
                            v60 = v57;
                            v61 = 0;
                        } else {
                            *(uint32_u *)&local_298[112] = v57;
                            v65 = sub_1403dc2f0(v62, v64);
                            v60 = *(uint32_u *)&local_298[112];
                            if ((uint16_t)v65 == 0xffff || (uint16_t)v65 >= v63->f0x9a_16) {
                                v61 = 0;
                            } else {
                                v61 = *(uint128_t *)(v63->f0x78_64 + ((uint32_t)(uint16_t)v65 << 6) + 48);
                            }
                        }
                    }
                }
            }
            v66 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v58;
            if (*(uint16_u *)(v66 + 8) != (uint16_t)v60) {
                v67 = 0;
            } else {
                v68 = *(ptr_u *)v66;
                if (v68 == NULL) {
                    v67 = 0;
                } else {
                    v69 = *(ptr_u *)(v68->f0x8_64 + 32);
                    if (v69 == NULL || v69->f0x10_8 != 6) {
                        v67 = 0;
                    } else {
                        v70 = *(uint16_u *)&local_2b8[4];
                        if (v70 == 0xfffe) {
                            v67 = 0;
                        } else {
                            v71 = (uint16_t)sub_1403dc2f0(v68, v70);
                            if (v71 == 0xffff) {
                                v60 = __clobbered_r8;
                                v67 = 0;
                            } else {
                                v60 = __clobbered_r8;
                                v67 = *(uint128_t *)(v69->f0x80_64 + ((uint32_t)v71 << 6) + 48);
                            }
                        }
                    }
                }
            }
            v72 = (struct s_1410307e0_52 *)v54->f0x28_64;
            v73 = (uint32_t)v61;
            v74 = *(uint128_t *)((void *)v72 + 128);
            v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v76 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), *(uint128_u *)((void *)v72 + 112), v_fmuladd32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), *(uint128_u *)((void *)v72 + 96), v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), *(uint128_u *)((void *)v72 + 80), v_fmuladd32x4(v_shuffle64x2(v75, v75, 1, 3), 0x4200000042000000, v74))));
            sub_140104090(local_1a8, v72, (v60 & 0xffffffffffffff00) | 1);
            v77 = (uint32_t)v67;
            v78 = *(uint32_u *)&g_14abbef54;
            v55 = v_fmul32x4(v_fadd32x4(v76, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6)), *(uint128_u *)&local_1a8[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), *(uint128_u *)&local_1a8[16], v_fmuladd32x4(*(uint128_t *)local_1a8, v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)&local_1a8[48]))))), v_shuffle32x4(v78, v78, 0, 0, 0, 0));
        }
        v79 = sub_145268800(a1);
        v80 = (struct s_1410307e0_63 *)local_2d0;
        if ((uint8_t)v79 != 0) {
            sub_144e40a00(v4, &local_1d8);
            v81 = local_1d8;
            v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
            v85 = as_f32(rsqrtss(as_u32(v84)));
            if (0.1f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v84) & as_u32(f32_fma(f32_fma(v85 * v85 * v84, -0.5f, 0.5f), v85, v85) * v84))) {
                v55 = 0;
            }
        }
        v86 = (struct s_1410307e0_65 *)sub_141bf1fe0(*(uint32_u *)(*(uint64_u *)&local_2b8[16] + 4));
        v87 = sub_144e8f130(v80->f0x40_32, v86->f0xc_32, v86->f0x8_32);
        v88 = as_f32((uint32_t)v87) * v52->f0x4_f32;
        ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v89);
        if ((uint8_t)sub_145347f80(a1, 0) != 0) {
            v89 = 0;
        }
        v90 = sub_144e8f130(v89, v86->f0x24_32, v86->f0x28_32);
        local_1e8 = v26;
        local_1f8 = *(uint128_t *)v80;
        sub_14547d2d0(local_1a8, 0x1ffff, &local_1f8, &local_1e8, 0x3e800000, a2);
        if (*(uint8_t *)(local_2c8 + 104) == 1 && v86->f0x0_32 != 0 && (v91 = *(float_u *)(local_2c8 + 108), v91 * v91 >= as_f32((uint32_t)v49))) {
            v92 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = rsqrtps(v94);
            v96 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95);
            v97 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v94)), 0, 32) & insert128(v96, as_u32(as_f32((uint32_t)v96) * as_f32((uint32_t)v94)), 0, 32);
            if (as_f32((uint32_t)v97) > 0.0f && as_f32((uint32_t)v97) >= v86->f0x10_f32) {
                v98 = v_fmul32x4(v55, v96);
                v99 = *(uint128_t *)((void *)a1 + 80);
                *(uint128_t *)&local_298[112] = v98;
                v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = rsqrtps(v102);
                v104 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v99, v98), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103)), 0, 0, 1, 2, 7);
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                v107 = v106 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v108 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v107);
                v109 = v_fmul32x4(v106, v106);
                v110 = v_fmuladd32x4(v_fmul32x4(v109, v109), v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v111 = rsqrtps(v108);
                v112 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v108) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), v108);
                v113 = sub_144e8f130(v_select32x4(v106, v_fmuladd32x4(v_fneg32x4(v110), v112, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v112, v110)), v86->f0x20_32, v86->f0x1c_32);
                v114 = sub_144e8f130(v97, v86->f0x14_32, v86->f0x18_32);
                v115 = *(uint128_t *)&local_298[112];
                v116 = as_f32((uint32_t)v114) * v52->f0x8_f32;
                v117 = v52->f0x0_32;
                v118 = *(ptr_u *)&local_2b8[16];
                local_208 = v26;
                local_218 = v115;
                sub_1458dacc0(a1, v118->f0x4_32, v80, (uint32_t)v50, &local_218, &local_208, v88, v116, v117, (uint32_t)v113, (uint32_t)v90, local_1a8);
            }
        }
        v119 = (struct s_1410307e0_70 *)sub_145820460(*(uint32_u *)(*(uint64_u *)&local_2b8[16] + 8));
        if (v119 != NULL) {
            v120 = v119->f0x0_32;
            if (v120 != 0) {
                v121 = *(uint128_t *)((void *)v80 + 16);
                v122 = v119->f0x4_32;
                v123 = v_fmuladd32x4(v121, v_shuffle32x4(v122, v122, 0, 0, 0, 0), *(uint128_u *)v80);
                *(uint64_u *)&local_298[48] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[56] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[64] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[72] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[84] = 0xffffffff;
                *(uint32_u *)&local_298[92] = 0x3f800000;
                *(uint16_u *)&local_298[96] = 256;
                *(uint64_u *)&local_298[104] = 0;
                v124 = a1->f0x30_8;
                v125 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v124 << 3));
                v126 = (uint32_t)(((uint64_t)a1 - v125->f0x0_64) / v125->f0x8_32) & 0x1ffff;
                v127 = *(uint64_u *)local_2b8;
                *(uint32_u *)local_298 = (((uint32_t)v124 & 0x1f) << 17) | v126 | ((*(uint32_u *)(v125->f0x28_64 + ((uint64_t)v126 << 2)) << 5) & 0xffc00000);
                *(uint64_u *)&local_298[8] = v127;
                *(uint128_t *)&local_298[16] = v123;
                *(uint128_t *)&local_298[32] = v121;
                *(uint32_u *)&local_298[80] = v120;
                ((void (*)(FD_ANYARGS))sub_14547d500)(local_298, 0, __noarg);
            }
            v128 = v119->f0x8_32;
            if (v128 != 0) {
                v129 = *(uint128_t *)((void *)v80 + 32);
                v130 = v119->f0xc_32;
                v131 = v_fmuladd32x4(v129, v_shuffle32x4(v130, v130, 0, 0, 0, 0), *(uint128_u *)v80);
                *(uint64_u *)&local_298[48] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[56] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[64] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[72] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[84] = 0xffffffff;
                *(uint32_u *)&local_298[92] = 0x3f800000;
                *(uint16_u *)&local_298[96] = 256;
                *(uint64_u *)&local_298[104] = 0;
                v132 = a1->f0x30_8;
                v133 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v132 << 3));
                v134 = (uint32_t)(((uint64_t)a1 - v133->f0x0_64) / v133->f0x8_32) & 0x1ffff;
                v135 = *(uint64_u *)local_2b8;
                *(uint32_u *)local_298 = (((uint32_t)v132 & 0x1f) << 17) | v134 | ((*(uint32_u *)(v133->f0x28_64 + ((uint64_t)v134 << 2)) << 5) & 0xffc00000);
                *(uint64_u *)&local_298[8] = v135;
                *(uint128_t *)&local_298[16] = v131;
                *(uint128_t *)&local_298[32] = v129;
                *(uint32_u *)&local_298[80] = v128;
                ((void (*)(FD_ANYARGS))sub_14547d500)(local_298, 0, __noarg);
            }
            v136 = v119->f0x10_32;
            if (v136 != 0) {
                v137 = *(uint128_t *)((void *)v80 + 48);
                v138 = v119->f0x14_32;
                v139 = v_fmuladd32x4(v137, v_shuffle32x4(v138, v138, 0, 0, 0, 0), *(uint128_u *)v80);
                *(uint64_u *)&local_298[48] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[56] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[64] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[72] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[84] = 0xffffffff;
                *(uint32_u *)&local_298[92] = 0x3f800000;
                *(uint16_u *)&local_298[96] = 256;
                *(uint64_u *)&local_298[104] = 0;
                v140 = a1->f0x30_8;
                v141 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v140 << 3));
                v142 = (uint32_t)(((uint64_t)a1 - v141->f0x0_64) / v141->f0x8_32) & 0x1ffff;
                v143 = *(uint64_u *)local_2b8;
                *(uint32_u *)local_298 = (((uint32_t)v140 & 0x1f) << 17) | v142 | ((*(uint32_u *)(v141->f0x28_64 + ((uint64_t)v142 << 2)) << 5) & 0xffc00000);
                *(uint64_u *)&local_298[8] = v143;
                *(uint128_t *)&local_298[16] = v139;
                *(uint128_t *)&local_298[32] = v137;
                *(uint32_u *)&local_298[80] = v136;
                ((void (*)(FD_ANYARGS))sub_14547d500)(local_298, 0, __noarg);
            }
        }
        v144 = (struct s_1400b2470_0 *)sub_144fab510();
        v145 = *(uint16_u *)&local_1a8[114];
        if (v145 <= 8963) {
            v146 = ((uint64_t)v145 << 1) + (uint64_t)g_149e4a210;
            v147 = atomic_add16(v146, 0xffff);
            if (v147 == 1) {
                sub_1400b2470(v144, v145);
            }
        }
        v48 = (struct s_1410307e0_49 *)local_2d0;
    continue_b51:
        sub_141b82810(a1, (uint32_t)v50, v49);
        v48 = (void *)v48 + 80;
        v50 = v50 + 1;
    } while (v50 != 5);
    return;
}
