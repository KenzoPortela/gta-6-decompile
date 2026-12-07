#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d3270.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1404dafd0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9e2b0.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"

int32_t sub_1452d3270(struct s_1452d3270_0 *a1)
{
    struct s_1452d3270_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v11, v25, v49, v63, v75, v80, v81, v82, v86, v87, v88, v103;
    float v3, v10, v13, v16, v17, v30, v31, v32, v37, v41, v68, v83, v89;
    void *v12, *v15, *v21, *v24, *v26, *v38, *v39, *v45, *v48, *v50, *v65, *v67, *v71, *v74, *v76, *v79,
        *v105;
    int32_t v14, v19, v22, v29, v40, v43, v46, v64, v66, v69, v72, v104;
    uint32_t v18, v28, v35, v42, v51, v52, v53, v54, v55, v56, v57, v58, v60, v78, v92, v93, v94, v95,
        v96, v97, v98, v100;
    uint64_t v20, v23, v27, v33, v34, v36, v44, v47, v61, v62, v70, v73, v84, v85, v90, v91, v101, v102;
    bool v59, v99;
    struct s_1452d3270_33 *v77;
    uint8_t local_e8[28];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1452d3270_32 *)a1->f0x90_64;
    v2 = *(uint128_t *)(sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0) + 240);
    *(uint128_t *)((void *)v1 + 0x3f60) = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v3 = *(float_u *)&g_14abce278;
            v1->f0x30_64 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v3 * *(float_u *)&g_14ab4a06c), (uint128_t)as_u32(v3), 0, 4, 2, 3), v_shuffle32x4(*(uint128_t *)((void *)v1 + 0x8050), (uint128_t)v1->f0x8078_32, 0, 4, 2, 3), (uint128_t)v1->f0x30_64);
            v1->f0x38_f32 = f32_fma(v3, v1->f0x8094_f32, v1->f0x38_f32);
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint8_t *)&local_e8[10] = 1;
            *(uint64_u *)&local_e8[16] = 0;
            *(uint16_u *)&local_e8[8] = 0;
            local_98 = v2;
            sub_144f9e2b0(&local_c8, &local_98, local_e8);
            v4 = local_c8;
            v5 = v_fmul32x4(v4, v4);
            v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = rsqrtps(v7);
            v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
            v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)) & as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v7)));
            v11 = (uint128_t)as_u32(v3 * v1->f0x80b0_f32 * v10);
            v12 = (void *)v1 + 0x80a0;
            *(uint128_t *)v12 = v_fmuladd32x4(v_fcmp_olt32x4(0, v7) & v_fmul32x4(v9, v4), v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)v12);
            v1->f0x8058_f32 = v1->f0x8054_f32 * 0.0625f * as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(16.0f, v10)));
        }
    }
    v13 = *(float_u *)&g_14ab4a05c;
    v14 = v1->f0x153c_32;
    v15 = (void *)v1 + 60;
    v16 = *(float_u *)&g_14ab46204 * *(float_u *)&g_14ab4a060 * a1->f0xb4_f32;
    if (v14 > 0) {
        v17 = v1->f0x30_f32;
        v18 = 0;
        v19 = v14;
        for (;;) {
            v20 = v18;
            v21 = v15 + (v20 * 9 + v20 * 18 + v20);
            if (!((v17 - *(float_u *)(v21 + 12)) / *(float_u *)(v21 + 16) > 1.0f)) {
                v18 = v18 + 1;
            } else {
                v22 = v19 - 1;
                v1->f0x153c_32 = v22;
                v23 = (int32_t)v18;
                v24 = v15 + ((int64_t)v22 * 9 + (int64_t)v22 * 18 + v22);
                v25 = *(uint128_u *)v24;
                v26 = v15 + (v23 * 9 + v23 * 18 + v23);
                *(uint128_u *)(v26 + 12) = *(uint128_u *)(v24 + 12);
                *(uint128_u *)v26 = v25;
                v19 = v1->f0x153c_32;
            }
            if ((int32_t)v18 >= v19) break;
        }
    }
    v27 = v1->f0x8068_64;
    v28 = 24;
    do {
        v27 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
        v29 = v1->f0x153c_32;
        if (((v29 == 192) | !(v16 > (float)(int32_t)((uint32_t)v27 & 0x7fffff) * 1.1920929e-7f)) == 0) {
            v30 = v1->f0x8044_f32;
            v31 = v1->f0x8048_f32;
            v32 = f32_fma(-a1->f0xac_f32, v1->f0x804c_f32, v31 * a1->f0xa8_f32);
            v33 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
            v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
            v35 = v1->f0x30_32;
            v36 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
            v37 = f32_fma((float)(int32_t)((uint32_t)v33 & 0x7fffff) * (f32_fma(a1->f0xa4_f32, v1->f0x8040_f32, -(v30 * a1->f0xa0_f32)) * (v13 * 1.1920929e-7f)), *(float_u *)&g_14ab46204, v30);
            v1->f0x153c_32 = v29 + 1;
            v27 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
            v38 = v15 + ((int64_t)v29 * 9 + (int64_t)v29 * 18 + v29);
            *(uint64_u *)v38 = v_fmul32x4(u128(0x3400000034000000, 0x3400000034000000), v_sitof32x4(insert128((uint128_t)(uint32_t)v27, (uint32_t)v36, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)));
            *(float_u *)(v38 + 8) = v37;
            *(uint32_u *)(v38 + 12) = v35;
            *(float_u *)(v38 + 16) = f32_fma(-((float)(int32_t)((uint32_t)v34 & 0x7fffff) * 1.1920929e-7f), v32, v31);
            *(uint64_u *)(v38 + 20) = 0x3f800000bf800000;
        }
        v28 = v28 - 1;
    } while (v28 != 0);
    v1->f0x8068_64 = v27;
    v39 = (void *)v1 + 0x2a44;
    v40 = v1->f0x3f44_32;
    if (v40 > 0) {
        v41 = v1->f0x38_f32;
        v42 = 0;
        v43 = v40;
        for (;;) {
            v44 = v42;
            v45 = v39 + (v44 * 9 + v44 * 18 + v44);
            if ((v41 - *(float_u *)(v45 + 12)) / *(float_u *)(v45 + 16) > 1.0f) {
                v46 = v43 - 1;
                v1->f0x3f44_32 = v46;
                v47 = (int32_t)v42;
                v48 = v39 + ((int64_t)v46 * 9 + (int64_t)v46 * 18 + v46);
                v49 = *(uint128_u *)v48;
                v50 = v39 + (v47 * 9 + v47 * 18 + v47);
                *(uint128_u *)(v50 + 12) = *(uint128_u *)(v48 + 12);
                *(uint128_u *)v50 = v49;
                v43 = v1->f0x3f44_32;
            } else {
                v42 = v42 + 1;
            }
            if ((int32_t)v42 >= v43) break;
        }
    }
    for (;;) {
    continue_b9:
        v51 = v1->f0x5fc4_32;
        if (v51 == v1->f0x5fc8_32) {
            v52 = v51;
        } else {
            v53 = v1->f0x5fc0_32;
            v54 = v53 - 1;
            for (;;) {
                v55 = v1->f0x5fc4_32;
                v56 = v55 + 1;
                v57 = *(uint32_u *)(v1->f0x5fd0_64 + ((uint64_t)(v55 & v54) << 2));
                if (v57 != v56) goto continue_1452d3b1c;
                v58 = atomic_cas32((uint64_t)&v1->f0x5fc4_32, v55, v56);
                v59 = v55 == v58;
                v60 = v59 ? (uint64_t)v55 : (uint64_t)v58;
                if (v55 != v58) goto continue_1452d3b1c;
                v61 = v60 & v54;
                v62 = v1->f0x5fd8_64 + (v61 * 9 + v61 * 18 + v61);
                v63 = *(uint128_u *)v62;
                *(uint128_u *)&local_e8[12] = *(uint128_u *)(v62 + 12);
                *(uint128_t *)local_e8 = v63;
                *(uint32_u *)(v1->f0x5fd0_64 + (v61 << 2)) = v55 + v53;
                v64 = v1->f0x3f44_32;
                if (v64 == 192) {
                    v52 = v64;
                    break;
                }
                v1->f0x3f44_32 = v64 + 1;
                v65 = v39 + ((int64_t)v64 * 9 + (int64_t)v64 * 18 + v64);
                *(uint128_u *)(v65 + 12) = *(uint128_u *)&local_e8[12];
                *(uint128_u *)v65 = *(uint128_t *)local_e8;
                goto continue_b9;
            continue_1452d3b1c:
                if (v56 > v57) goto continue_b9;
            }
        }
        v66 = v1->f0x2a40_32;
        v67 = (void *)v1 + 5440;
        if (v66 >= 1) {
            v68 = v1->f0x34_f32;
            v52 = 0;
            v69 = v66;
            do {
                v70 = v52;
                v71 = v67 + (v70 * 9 + v70 * 18 + v70);
                if ((v68 - *(float_u *)(v71 + 12)) / *(float_u *)(v71 + 16) > 1.0f) {
                    v72 = v69 - 1;
                    v1->f0x2a40_32 = v72;
                    v73 = (int32_t)v52;
                    v74 = v67 + ((int64_t)v72 * 9 + (int64_t)v72 * 18 + v72);
                    v75 = *(uint128_u *)v74;
                    v76 = v67 + (v73 * 9 + v73 * 18 + v73);
                    *(uint128_u *)(v76 + 12) = *(uint128_u *)(v74 + 12);
                    *(uint128_u *)v76 = v75;
                    v69 = v1->f0x2a40_32;
                } else {
                    v52 = v52 + 1;
                }
            } while ((int32_t)v52 < v69);
        }
        v77 = *(ptr_u *)&g_14ab56e38;
        if (v77 == NULL) {
            return v52;
        }
        if ((~v77->f0xa4_32 & 0x7ffe) != 0) {
            v78 = v77->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v78, v78 >> 16) != 0) goto L_b32;
        }
        v79 = (void *)sub_145007090(v77->f0x9c_32);
        if (v79 != NULL) {
            v80 = *(uint128_t *)(v79 + 288);
            v81 = *(uint128_t *)(v79 + 304);
            v82 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v81, v80));
            if (v1->f0x8084_f32 + 0.05f > as_f32((uint32_t)v_shuffle64x2(v82, v82, 1, 2))) {
                sub_1451a97c0(v79, local_e8, 0);
                v83 = *(float_u *)local_e8;
                local_c8 = v81;
                local_b8 = v80;
                sub_1404db0b0(v1, &local_b8, &local_c8, v83);
                v84 = v1->f0x8068_64;
                v85 = (uint64_t)(uint32_t)v84 * 0x5cdcfaa7 + (v84 >> 32);
                v1->f0x8068_64 = v85;
                if (v83 > (float)(int32_t)((uint32_t)v85 & 0x7fffff) * 1.1920929e-8f) {
                    *(uint128_t *)((void *)v1 + 0x3f80) = v82;
                    v1->f0x3f90_f32 = v83;
                    v1->f0x3f70_8 = 0;
                }
            }
            v86 = *(uint128_t *)(v79 + 432);
            v87 = *(uint128_t *)(v79 + 448);
            v88 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v87, v86));
            if (v1->f0x8084_f32 + 0.05f > as_f32((uint32_t)v_shuffle64x2(v88, v88, 1, 2))) {
                sub_1451a97c0(v79, local_e8, 1);
                v89 = *(float_u *)local_e8;
                local_c8 = v87;
                local_b8 = v86;
                sub_1404db0b0(v1, &local_b8, &local_c8, v89);
                v90 = v1->f0x8068_64;
                v91 = (uint64_t)(uint32_t)v90 * 0x5cdcfaa7 + (v90 >> 32);
                v1->f0x8068_64 = v91;
                if (v89 > (float)(int32_t)((uint32_t)v91 & 0x7fffff) * 1.1920929e-8f) {
                    *(uint128_t *)((void *)v1 + 0x3f80) = v88;
                    v1->f0x3f90_f32 = v89;
                    v1->f0x3f70_8 = 0;
                }
            }
        }
    L_b32:
        local_a8 = *(uint128_t *)((void *)v77 + 112);
        sub_144dc3790(&local_a8, local_e8);
        *(uint128_t *)((void *)v1 + 0x3f50) = *(uint128_u *)local_e8 ^ u128(0x8000000080000000, 0x8000000080000000);
        for (;;) {
            v92 = v1->f0x3fa4_32;
            if (v92 == v1->f0x3fa8_32) {
                v52 = v92;
                break;
            }
            v93 = v1->f0x3fa0_32;
            v94 = v93 - 1;
            do {
                v95 = v1->f0x3fa4_32;
                v96 = v95 + 1;
                v97 = *(uint32_u *)(v1->f0x3fb0_64 + ((uint64_t)(v95 & v94) << 2));
                if (v97 != v96) continue;
                v98 = atomic_cas32((uint64_t)&v1->f0x3fa4_32, v95, v96);
                v99 = v95 == v98;
                v100 = v99 ? (uint64_t)v95 : (uint64_t)v98;
                if (v95 != v98) continue;
                v101 = v100 & v94;
                v102 = v1->f0x3fb8_64 + (v101 * 9 + v101 * 18 + v101);
                v103 = *(uint128_u *)v102;
                *(uint128_u *)&local_e8[12] = *(uint128_u *)(v102 + 12);
                *(uint128_t *)local_e8 = v103;
                *(uint32_u *)(v1->f0x3fb0_64 + (v101 << 2)) = v95 + v93;
                v104 = v1->f0x2a40_32;
                if (v104 == 192) {
                    return v104;
                }
                v1->f0x2a40_32 = v104 + 1;
                v105 = v67 + ((int64_t)v104 * 9 + (int64_t)v104 * 18 + v104);
                *(uint128_u *)(v105 + 12) = *(uint128_u *)&local_e8[12];
                *(uint128_u *)v105 = *(uint128_t *)local_e8;
                break;
            } while (v96 <= v97);
        }
        return v52;
    }
}
