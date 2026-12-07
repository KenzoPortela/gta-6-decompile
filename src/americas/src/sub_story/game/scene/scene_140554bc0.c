#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140554bc0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/scene/scene_140555400.h"
#include "americas/src/sub_story/game/scene/scene_141fe37e0.h"
#include "americas/src/sub_story/game/peds/peds_14380e4d0.h"
#include "americas/src/sub_story/game/scene/scene_1452ff750.h"

void sub_140554bc0(struct s_140554bc0_0 *a1, struct s_140554bc0_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    float v1, v7, v14, v19, v25, v27, v32, v33, v34, v55, v56, v57, v60, v70, v81, v82, v84, v85, v86,
        v103, v104, v105, v106, v107, v108, v109;
    uint64_t v2, v12, v52, v53, v59, v61, v71, v72, v75;
    struct s_140554bc0_32 *v3;
    struct s_140554bc0_33 *v4;
    uint128_t v5, v6, v9, v17, v20, v21, v22, v23, v26, v28, v29, v30, v31, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v45, v46, v47, v48, v49, v63, v64, v65, v66, v67, v68, v69, v73, v78, v79, v80,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102;
    uint8_t v8, v10, v13, v15, v18, v54, v58;
    struct s_1405553c0_1 *v11;
    bool v16;
    int32_t v24;
    struct s_140554bc0_35 *v44;
    void *v50, *v51, *v74, *v77;
    struct s_140554bc0_36 *v62;
    int64_t v76;
    struct s_140554bc0_38 *v83;
    uint8_t local_1a9;
    uint64_t local_1a8;
    uint8_t local_19c[52];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[64];

    v1 = a2->f0x4c_f32;
    v2 = a2->f0x20_64;
    v3 = (struct s_140554bc0_32 *)a2->f0x0_64;
    v4 = (struct s_140554bc0_33 *)a2->f0x10_64;
    *(uint32_u *)a5 = 0x3f000000;
    *(uint128_t *)a3 = 0;
    local_1a8 = v2;
    if (__builtin_expect(!!((a1->f0x4a0_8 & 0x10) == 0), 0)) {
        return;
    }
    if (v4->f0x70_64 == 0) {
        return;
    }
    v5 = sub_1452ff750(v4, 0, 0);
    v6 = sub_140555400(v4, 0, 0);
    v7 = a1->f0x444_f32;
    v8 = (uint32_t)v_fcmp_olt32x4(0, v5) & (uint32_t)v_fcmp_olt32x4(0, insert128(v6, as_u32(as_f32((uint32_t)v6) / as_f32((uint32_t)v5)), 0, 32));
    if (__builtin_expect(!!(v7 > 1e-6f || (v8 & 1) != 0), 0)) {
        v9 = a1->f0x3f0_32;
        v10 = a2->f0xa0_8;
        v11 = (struct s_1405553c0_1 *)local_1a8;
        *(uint64_u *)&local_19c[12] = a4;
        v12 = sub_1405553c0(v9, v11, v10, v7);
        if (a1->f0x3d8_f32 > 1e-6f) {
            v13 = *(uint8_t *)(local_1a8 + 12);
        } else {
            v13 = 0;
        }
        v14 = a1->f0x3a4_f32;
        v15 = v8 & v10;
        v16 = v14 >= 0.05f;
        if (v10 != 0) {
            v17 = 0xccbebc20;
        } else {
            v17 = 0x4cbebc20;
        }
        v18 = v15 & v16;
        if (__builtin_expect(!!((((uint8_t)v12 | v13) & 1) == 0), 0)) {
            if (v18 == 0) {
                v19 = as_f32((uint32_t)v17);
                goto L_b11;
            }
        }
        local_1a9 = v12;
        if (__builtin_expect(!!(v13 == 0), 0)) {
            *(uint128_t *)&local_19c[36] = 0;
            v20 = 0x3f80000000000000;
            v21 = u128(0x3f800000, 0x0);
            v22 = 0x3f800000;
        } else {
            v23 = *(uint128_t *)((void *)a2 + 144);
            local_158 = *(uint128_t *)((void *)a1 + 992);
            local_148 = v23;
            sub_14380e4d0(local_128, &local_148, &local_158);
            v22 = *(uint128_t *)local_128;
            v20 = *(uint128_t *)&local_128[16];
            v21 = *(uint128_t *)&local_128[32];
            *(uint128_t *)&local_19c[36] = *(uint128_t *)&local_128[48];
        }
        v24 = a1->f0xd0_32;
        if (v24 < 1) {
            v25 = *(float_u *)*(uint64_u *)&local_19c[12];
            v26 = 0;
            v19 = as_f32((uint32_t)v17);
        } else {
            v27 = a1->f0x3f4_f32;
            v28 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
            v29 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
            v30 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
            v31 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
            *(uint64_u *)&local_19c[28] = 0;
            v32 = v27 * v3->f0x68_f32;
            *(ptr_u *)&local_19c[4] = (void *)a1 + 48;
            v33 = v1 / (float)v24;
            *(float_u *)&local_19c[24] = v33 * 0.1f;
            v34 = v33 * 0.05f;
            v35 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
            v36 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
            v37 = v_fmuladd32x4(v_fneg32x4(v29), v36, v_fmul32x4(v28, v35));
            v38 = v_fmuladd32x4(v_fneg32x4(v35), v31, v_fmul32x4(v30, v36));
            v39 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fmul32x4(v31, v29));
            v40 = v_shuffle32x4(v_fmul32x4(v37, v21), 0, 0, 1, 2, 7);
            v41 = v_shuffle32x4(v39, v37, 0, 4, 1, 5);
            v42 = v_shuffle32x4(v38, 0, 0, 4, 1, 5);
            do {
                v43 = *(uint128_t *)((void *)v3 + 112);
                v44 = *(ptr_u *)&local_19c[4];
                v45 = v44->f0x0_32;
                v46 = v44->f0x8_32;
                v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v48 = v44->f0x4_32;
                v49 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 96), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 80), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 64), v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v43))));
                *(uint32_u *)local_19c = 0;
                v50 = (void *)a2->f0x38_64;
                v51 = (void *)(v4->f0x70_64 + 288);
                v52 = a2->f0x40_64;
                local_168 = v49;
                v53 = sub_141fe37e0(v51, v50, &local_168, local_19c, local_138, local_128, 0, v52);
                if ((uint8_t)v53 == 0) {
                    v54 = 0;
                    v55 = 0.0f;
                } else {
                    v56 = *(float_u *)local_19c - as_f32((uint32_t)v_shuffle64x2(v49, v49, 1, 2));
                    if (v18 != 0) {
                        v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v56), insert128(v17, as_u32(f32_max_x86(as_f32((uint32_t)v17), v56)), 0, 32), v17);
                    }
                    v57 = f32_min_x86(v56 - v32, 0.5f);
                    v58 = v57 > 0.0f;
                    if (__builtin_expect(!!((local_1a9 & v58) != 1), 0)) {
                        v54 = v58;
                        v55 = 0.0f;
                    } else {
                        v59 = *(uint64_u *)&g_146df5b88;
                        v60 = v57 * *(float_u *)&local_19c[24];
                        v61 = (uint64_t)(uint32_t)v59 * 0x5cdcfaa7 + (v59 >> 32);
                        v62 = (struct s_140554bc0_36 *)local_1a8;
                        *(uint64_u *)&g_146df5b88 = v61;
                        v54 = 1;
                        v55 = v60 * v62->f0x50_f32 * f32_fma(1.5259255e-5f, (float)(int32_t)((uint32_t)v61 & 0x7fff), 0.5f);
                    }
                }
                v63 = *(uint128_t *)*(uint64_u *)&local_19c[4];
                if ((((v54 ^ 1) | local_1a9) & v13) != 1) goto continue_b32;
                v64 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = rcpps(v65);
                v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v66, v65, u128(0xbf800000bf800000, 0xbf800000bf800000)), v66, v_fneg32x4(v66)), v_fsub32x4(*(uint128_t *)&local_19c[36], v63));
                v68 = (uint32_t)v67;
                v69 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v39, v37, 2, 6, 3, 7), v_shuffle32x4(v38, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v41, v42, 2, 6, 3, 7), v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v42, 0, 4, 1, 5), v_shuffle32x4(v68, v68, 0, 0, 0, 0))));
                v70 = as_f32((uint32_t)v_shuffle64x2(v69, v69, 1, 2));
                if (v10 != 0) {
                    v70 = as_f32(as_u32(v70) ^ 0x80000000);
                }
                v71 = *(uint64_u *)&g_146df5b88;
                v72 = (uint64_t)(uint32_t)v71 * 0x5cdcfaa7 + (v71 >> 32);
                *(uint64_u *)&g_146df5b88 = v72;
                v55 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v70 < 0.0f) & as_u32(f32_min_x86(0.2f, v70))), v34 * *(float_u *)(local_1a8 + 80) * f32_fma((float)(int32_t)((uint32_t)v72 & 0x7fff), -1.5259255e-5f, -0.5f), v55);
            continue_b32:
                v73 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0), v63, *(uint128_u *)a3);
                v74 = *(ptr_u *)&local_19c[12];
                v75 = *(uint64_u *)&local_19c[28];
                *(uint64_u *)&local_19c[4] = *(uint64_u *)&local_19c[4] + 16;
                v76 = v75 + 1;
                *(uint64_u *)&local_19c[28] = v76;
                *(uint128_t *)a3 = v73;
                v25 = v55 + *(float_u *)v74;
                *(float_u *)v74 = v25;
            } while (v76 < (int32_t)a1->f0xd0_32);
            v26 = *(uint128_t *)a3;
            v19 = as_f32((uint32_t)v17);
        }
        v77 = *(ptr_u *)&local_19c[12];
        v78 = (uint128_t)as_u32(f32_max_x86(v25, 1e-6f));
        v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
        v80 = rcpps(v79);
        *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80), v26);
        v81 = a1->f0x3d8_f32;
        v14 = a1->f0x3a4_f32;
        v82 = v81 + *(float_u *)v77;
        v83 = (struct s_140554bc0_38 *)local_1a8;
        a1->f0x3d8_f32 = v82;
        if (v83->f0xc_8 != 0) {
            v84 = *(float_u *)(local_1a8 + 84);
        } else {
            v84 = 0.0f;
        }
        v85 = as_f32((uint32_t)~(int32_t)-(int32_t)(v82 < 0.0f) & as_u32(f32_min_x86(v84, v82)));
        a1->f0x3d8_f32 = v85;
        v86 = v85 - v81 + a1->f0x444_f32;
        a1->f0x444_32 = (uint32_t)~(int32_t)-(int32_t)(v86 < 0.0f) & as_u32(f32_min_x86(1.0f, v86));
    L_b11:
        v87 = *(uint128_t *)((void *)v3 + 112);
        v88 = *(uint128_t *)((void *)a1 + 944);
        v89 = *(uint128_t *)((void *)a1 + 960);
        v90 = *(uint128_t *)((void *)v3 + 64);
        v91 = *(uint128_t *)((void *)v3 + 80);
        v92 = *(uint128_t *)((void *)v3 + 96);
        v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v94 = v_fmul32x4(v_fadd32x4(v89, v88), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v95 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v89, v88));
        v96 = (uint32_t)v94;
        v97 = v_fmuladd32x4(v92, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmuladd32x4(v90, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v93, v93, 1, 3), 0x4200000042000000, v87))));
        v98 = (uint32_t)v95;
        v99 = v_fmuladd32x4(v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v91 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v90 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        v100 = v_fsub32x4(v97, v99);
        v101 = v_fadd32x4(v97, v99);
        v102 = v_shuffle64x2(v101, v101, 1, 2);
        v103 = as_f32((uint32_t)v_shuffle64x2(v100, v100, 1, 2));
        v104 = as_f32((uint32_t)v102) + 0.1f - v103;
        v105 = a1->f0x3d0_f32;
        v106 = f32_max_x86(f32_fma(v104, v14, v103), v19) - v103;
        v107 = f32_max_x86(v106, 0.0f);
        v108 = f32_fma(as_f32((uint32_t)as_u128(powf(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v105 < v106), u128(0x3f6666663f666666, 0x3f6666663f666666), u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4)), v1 * 30.0f))), v105 - v107, v107);
        v109 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v108 < 0.0f) & insert128(v102, as_u32(f32_min_x86(v104, v108)), 0, 32)));
        a1->f0x3d0_f32 = v109;
        if (v109 > v104 + -0.1f) {
            a1->f0x3d4_32 = 0x4cbebc20;
        } else {
            a1->f0x3d4_f32 = v103;
        }
    } else {
        a1->f0x3d0_64 = 0x4cbebc2000000000;
    }
    return;
}

uint64_t sub_1405553c0(uint128_t a1, struct s_1405553c0_1 *a2, uint8_t a3, uint128_t a4)
{
    uint64_t rax;
    uint32_t v1;

    if (a3 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = v_fcmp_olt32x4((uint128_t)a2->f0x10_32, a4) | v_fcmp_olt32x4(0, a1);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & ((a2->f0x50_f32 > 0.0f) & a2->f0xc_8));
}
