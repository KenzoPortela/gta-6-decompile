#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_1420706f0.h"
#include "americas/src/sub_story/game/task/ai_142578830.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140088fc0(struct s_140088fc0_0 *a1, struct s_140088fc0_1 *a2)
{
    *(uint8_t *)a1->f0x0_64 = a2->f0x24_8;
    *(uint128_t *)a1->f0x8_64 = *(uint128_t *)a2;
    *(uint16_u *)a1->f0x10_64 = a2->f0x20_16;
    *(uint16_u *)a1->f0x18_64 = a2->f0x22_16;
    return;
}

void sub_140088ff0(struct s_140088ff0_0 *a1, int32_t a2, uint32_t a3, struct s_140088ff0_3 *a4)
{
    void *v1, *v2, *v9, *v23, *v26;
    uint128_t v3, v8, v10, v13, v14, v15, v16, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41,
        v42, v43, v44, v45, v46, v47, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82,
        v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118;
    uint64_t v4, v5, v6, v7, v12, v28, v29, v39, v80;
    uint8_t v11, v22, v25;
    float v17, v18, v19;
    uint16_t v20, v21, v27;
    uint32_t v24, v48, v49, v89;
    uint8_t local_179;
    uint8_t local_178[16];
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

    if ((a4->f0xc_32 & 3) == 1) {
        return;
    }
    v1 = (void *)a1->f0x28_64;
    v2 = (void *)a4 + 32;
    v3 = *(uint128_t *)v2;
    v4 = (uint64_t)a4->f0x0_32 & 0x3fff;
    v5 = (uint64_t)a4->f0x4_32 & 0x3fff;
    v6 = (uint32_t)v5 << 4;
    v7 = (uint64_t)v1 + ((uint32_t)v4 << 4) + 448;
    v8 = *(uint128_t *)v7;
    v9 = (void *)a4 + 48;
    v10 = *(uint128_t *)v9;
    v11 = ~(uint8_t)movemask32x4(v_fcmp_olt32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
        v3 = v8;
    }
    v12 = (uint64_t)v1 + v6 + 448;
    v13 = *(uint128_t *)v12;
    if (__builtin_expect(!!((v11 & 7) != 0), 0)) {
        v10 = v13;
    }
    v14 = v_fsub32x4(v10, v3);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    v19 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32)));
    a4->f0x44_f32 = v19;
    v20 = a4->f0x10_16;
    v21 = a4->f0x48_16;
    if (__builtin_expect(!!(v20 == 0xffff || v20 >= a2), 0)) {
        v22 = 0;
    } else {
        v23 = v1 + ((uint32_t)((uint64_t)v20 * 5) << 4);
        if (*(uint16_u *)(v23 + 0x102c8) != a3) {
            v22 = 0;
        } else {
            v24 = *(uint32_u *)(v23 + 0x1028c) & 3;
            v22 = v24 == 1;
        }
    }
    if (__builtin_expect(!!(v21 == 0xffff || v21 >= a2), 0)) {
        v25 = 0;
    } else {
        v26 = v1 + ((uint32_t)((uint64_t)v21 * 5) << 4);
        v27 = *(uint16_u *)(v26 + 0x10290);
        if (v27 != a3) {
            v25 = 0;
        } else {
            v25 = (*(uint32_u *)(v26 + 0x1028c) & 3) == 1;
        }
    }
    if (__builtin_expect(!!((v22 | v25) == 0 && !(v19 > 0.125f)), 0)) {
        return;
    }
    v28 = (uint64_t)v1 + (v4 << 3) + 8648;
    v29 = (uint64_t)v1 + (v5 << 3) + 8648;
    v30 = v_fsub32x4(*(uint128_t *)v7, v_shuffle32x4((uint128_t)*(uint64_u *)v28, (uint128_t)*(uint32_u *)v28, 0, 1, 5, 4));
    v31 = v_fsub32x4(*(uint128_t *)v12, v_shuffle32x4((uint128_t)*(uint64_u *)v29, (uint128_t)*(uint32_u *)v29, 0, 1, 5, 4));
    v32 = v_fsub32x4(v31, v30);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v32, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v33 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v34 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v32, v32, 1, 1, 3, 3), v32 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v32, 0, 1, -1, 5);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v33 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))), v34);
    }
    local_179 = 0;
    local_d8 = v33;
    if (__builtin_expect(!!((uint8_t)sub_144f10270(a1, v20, a4, &local_d8, 0, a2, &local_138, local_178, &local_179, 1) != 0), 0)) {
        v37 = *(uint128_t *)v2;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v38 = v30;
        } else {
            v39 = (uint64_t)v1 + ((uint64_t)((uint32_t)a4->f0x0_16 & 0x3fff) << 3) + 8648;
            v38 = v_fsub32x4(v37, v_shuffle32x4((uint128_t)*(uint64_u *)v39, (uint128_t)*(uint32_u *)v39, 0, 1, 5, 4));
            v32 = v_fsub32x4(v31, v38);
        }
        local_148 = v38;
        v40 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(0.5625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))))), 0)) {
            v42 = v_fsub32x4(v13, v8);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v42, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v43 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                v44 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v42, v42, 1, 1, 3, 3), v42 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v42, 0, 1, -1, 5);
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v43 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))), v44);
            }
            local_168 = v43;
            v47 = v31;
        } else {
            local_e8 = v33;
            if ((uint8_t)sub_144f10270(a1, (uint16_t)a3, a4, &local_e8, 1, a2, &local_158, &local_168, &local_179, 0) != 0) {
                v47 = local_158;
            } else {
                v47 = v31;
            }
        }
        v48 = *(uint32_u *)&local_178[4];
        v49 = *(uint32_u *)local_178;
        local_f8 = local_168;
        sub_140089a50(&local_138, &local_148, &local_158, v49, v48, &local_f8);
        v50 = local_138;
        v51 = v_fsub32x4(v50, v47);
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        if (!(1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))))) {
            v54 = v_fsub32x4(v50, v38);
            v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            if (!(1.1920929e-7f > as_f32((uint32_t)v57))) {
                v58 = v_fsub32x4(v47, v38);
                v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                if (!(1.1920929e-7f > as_f32((uint32_t)v61)) && (((uint8_t)((uint32_t)v_fcmp_olt32x4(0x3c800000, v57) & (uint32_t)v_fcmp_olt32x4(0x3c800000, v61)) & 1) != 0 || local_179 != 0)) {
                    v62 = rsqrtps(v57);
                    v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v54);
                    v64 = rsqrtps(v61);
                    v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v58);
                    v66 = v_fmul32x4(v63, v63);
                    v67 = (uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                    v69 = rsqrtps(v68);
                    v70 = v_fmul32x4(v65, v65);
                    v71 = (uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
                    v73 = rsqrtps(v72);
                    v74 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v63, v65), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73));
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v76 = v_select32x4(insert128(v75, (uint32_t)-(int32_t)(as_f32((uint32_t)v75) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v75))), 0, 32));
                    if (as_f32((uint32_t)v76) > -1.0f) {
                        if (1.0f > as_f32((uint32_t)v76)) {
                            if (!(115.0f > as_f32((uint32_t)as_u128(acosf(v76))) * 57.295776f)) goto L_140089300;
                        }
                        v77 = v_shuffle32x4(v_fmul32x4(v63, v33), 0, 0, 1, 2, 7);
                        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) > 0.0f) {
                            a4->f0xc_8 = a4->f0xc_8 | 0x80;
                        }
                    }
                }
            }
        }
    }
L_140089300:
    local_179 = 0;
    local_108 = v33;
    if (__builtin_expect(!!((uint8_t)sub_144f10270(a1, a4->f0x48_16, a4, &local_108, 1, a2, &local_158, &local_168, &local_179, 1) == 0), 1)) {
        return;
    }
    v79 = *(uint128_t *)v9;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v80 = (uint64_t)v1 + ((uint64_t)((uint32_t)a4->f0x4_16 & 0x3fff) << 3) + 8648;
        v31 = v_fsub32x4(v79, v_shuffle32x4((uint128_t)*(uint64_u *)v80, (uint128_t)*(uint32_u *)v80, 0, 1, 5, 4));
    }
    v81 = v_fsub32x4(v30, v31);
    local_148 = v31;
    v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(0.5625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))))), 0)) {
        v84 = v_fsub32x4(v13, v8);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v84, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v84 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v85 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v86 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v84, v84, 1, 1, 3, 3), v84 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v84, 0, 1, -1, 5);
            v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v85 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))), v86);
        }
        *(uint128_t *)local_178 = v85;
        v89 = v_shuffle32x4(v85, v85, 1, 1, 3, 3);
    } else {
        local_118 = v33;
        if (__builtin_expect(!!((uint8_t)sub_144f10270(a1, (uint16_t)a3, a4, &local_118, 0, a2, &local_138, local_178, &local_179, 0) != 0), 0)) {
            v30 = local_138;
        }
        v89 = *(uint32_u *)&local_178[4];
        v85 = *(uint32_u *)local_178;
    }
    local_128 = local_168;
    sub_140089a50(&local_138, &local_148, &local_158, v85, v89, &local_128);
    v90 = local_158;
    v91 = v_fsub32x4(v30, v90);
    v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)))) {
        return;
    }
    v94 = v_fsub32x4(v30, v31);
    v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    if (1.1920929e-7f > as_f32((uint32_t)v97)) {
        return;
    }
    v98 = v_fsub32x4(v90, v31);
    v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    if (1.1920929e-7f > as_f32((uint32_t)v101)) {
        return;
    }
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0x3c800000, v97) & (uint32_t)v_fcmp_olt32x4(0x3c800000, v101)) & 1) == 0 && local_179 == 0) {
        return;
    }
    v102 = rsqrtps(v101);
    v103 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v98);
    v104 = rsqrtps(v97);
    v105 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v94);
    v106 = v_fmul32x4(v105, v105);
    v107 = (uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
    v109 = rsqrtps(v108);
    v110 = v_fmul32x4(v103, v103);
    v111 = (uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
    v113 = rsqrtps(v112);
    v114 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v105, v103), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109));
    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    v116 = v_select32x4(insert128(v115, (uint32_t)-(int32_t)(as_f32((uint32_t)v115) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v115))), 0, 32));
    if (!(as_f32((uint32_t)v116) > -1.0f)) {
        return;
    }
    if (1.0f > as_f32((uint32_t)v116)) {
        if (!(115.0f > as_f32((uint32_t)as_u128(acosf(v116))) * 57.295776f)) {
            return;
        }
    }
    v117 = v_shuffle32x4(v_fmul32x4(v103, v33), 0, 0, 1, 2, 7);
    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7))) > 0.0f) {
        a4->f0xd_8 = a4->f0xd_8 | 1;
    }
    return;
}

void sub_140089a50(void *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6)
{
    struct s_140089a50_32 *v1;
    float v2, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v59;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_140089a50_32 *)a6;
    v2 = as_f32(a5);
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a1;
    v5 = v_fsub32x4(*(uint128_t *)a3, v3);
    v6 = v_fsub32x4(v3, v4);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v7 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v6);
        v13 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), 0x3f800000));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v7 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
    }
    v18 = v_fsub32x4(v4, v3);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v19 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v20 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v5);
        v25 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), 0x3f800000));
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v19 = v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
    }
    v30 = v1->f0x0_f32;
    v31 = v1->f0x4_f32;
    v32 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    v33 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    v34 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3));
    v35 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3));
    v36 = f32_fma(v34, v35, as_f32((uint32_t)v19) * as_f32((uint32_t)v18));
    v37 = f32_fma(v31, v35, v30 * as_f32((uint32_t)v18));
    if (__builtin_expect(!!(f32_fma(v2, v33, as_f32((uint32_t)v5) * a4) > f32_fma(v32, v33, as_f32((uint32_t)v7) * as_f32((uint32_t)v5))), 0)) {
        if (f32_fma(v2, v34, as_f32((uint32_t)v19) * a4) > 0.0f) {
            local_d8 = v3;
            local_e8 = v7;
            v38 = f32_fma(v32, v2, as_f32((uint32_t)v7) * a4);
            if (!(v38 > -1.0f)) {
                v39 = 3.1415927f;
            } else if (!(1.0f > v38)) {
                v39 = 0.0f;
            } else {
                v39 = as_f32((uint32_t)as_u128(acosf(v38)));
            }
            v40 = (uint128_t)as_u32(v39 * 0.63661975f);
            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            local_f8 = u128(0x8000000080000000, 0x8000000080000000);
            v42 = (v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v43 = v_ftosi_rtz32x4(v_fadd32x4(v41, v42));
            v44 = v_sub32x4(v43, v_eq32x4(v42, v42));
            v45 = v_sitof32x4(v43);
            local_108 = v44;
            v46 = v_fmuladd32x4(v45, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0)));
            v47 = v_fmul32x4(v46, v46);
            v48 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
            v49 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v50 = v43 & u128(0x100000001, 0x100000001);
            v51 = v_select32x4(v_eq32x4(v50, 0), v48, v49);
            v52 = v_select32x4(v_sub32x4(0, v50), v48, v49);
            v53 = v_fmul32x4(v18, v_select32x4(v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v54 = v_fmul32x4(v18, v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v55 = v_shuffle32x4(v54, v54, 1, 0, 7, 7);
            v56 = v_fadd32x4(v53, v55);
            *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v55, v53), v56, 0, 4, 1, 5), v_shuffle32x4(v18, v56, 2, 1, 5, 7), 2, 1, 4, 6), v3);
        }
    }
    if (!(v37 > v36)) {
        return;
    }
    if (!(f32_fma(v31, v32, v30 * as_f32((uint32_t)v7)) > 0.0f)) {
        return;
    }
    v57 = v_fmul32x4(v19, (uint128_t)v1->f0x0_64);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v58) > -1.0f)) {
        v59 = 3.1415927f;
    } else if (!(1.0f > as_f32((uint32_t)v58))) {
        v59 = 0.0f;
    } else {
        v59 = as_f32((uint32_t)as_u128(acosf(v58)));
    }
    v60 = (uint128_t)as_u32(v59 * 0.63661975f);
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v62 = (v61 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v63 = v_ftosi_rtz32x4(v_fadd32x4(v61, v62));
    v64 = v_sitof32x4(v63);
    v65 = v_fmuladd32x4(v64, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0)));
    v66 = v_fmul32x4(v65, v65);
    v67 = v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v65);
    v68 = v63 & u128(0x100000001, 0x100000001);
    v69 = v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v70 = v_select32x4(v_eq32x4(v68, 0), v67, v69);
    v71 = v_select32x4(v_sub32x4(0, v68), v67, v69);
    v72 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v63, v_eq32x4(v62, v62)) & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
    v73 = v_fmul32x4(v_select32x4(v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
    v74 = v_shuffle32x4(v72, v72, 1, 0, 7, 7);
    v75 = v_fadd32x4(v73, v74);
    *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v74, v73), v75, 0, 4, 1, 5), v_shuffle32x4(v5, v75, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a2);
    return;
}

void sub_14008a060(struct s_14008a060_0 *a1, struct s_14008a060_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_14008a060_32 *v1, *v20, *v31;
    uint32_t v2, v3, v7, v10, v11, v13, v14, v21, v25, v32, v43, v44, v45, v46;
    int16_t v4, v5, v15, v16, v18, v29, v40, v42;
    void *v6, *v8, *v9, *v12, *v22, *v23, *v24, *v26, *v27, *v28, *v33, *v34, *v35, *v36, *v37, *v38,
        *v39, *v41;
    uint128_t v17;
    uint8_t v19, v30, v47;

    v1 = (struct s_14008a060_32 *)a1->f0x28_64;
    v2 = (uint16_t)a3 > (uint16_t)a4 ? a3 : a4;
    v3 = (uint16_t)a3 < (uint16_t)a4 ? a3 : a4;
    if (v1->f0x10274_32 <= (uint16_t)v2) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (void *)v1 + ((uint32_t)((uint64_t)(uint16_t)v2 * 5) << 4);
        v7 = *(uint32_u *)(v6 + 0x1028c);
        v8 = (void *)v1 + ((uint32_t)((uint64_t)(uint16_t)v3 * 5) << 4);
        v9 = v8 + 0x1028c;
        v10 = *(uint32_u *)v9;
        v11 = v10 | v7;
        if (__builtin_expect(!!((v11 >> 14) & 1), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            v12 = v8 + 0x10280;
            if (__builtin_expect(!!((*(uint8_t *)(v8 + 0x10282) & 1) != 0), 0)) {
                v4 = 0;
                v5 = 0;
            } else if ((*(uint8_t *)(v8 + 0x10286) & 1) != 0) {
                v4 = 0;
                v5 = 0;
            } else {
                v13 = *(uint32_u *)(v6 + 0x10280);
                if ((v13 & 0x10000) != 0) {
                    v4 = 0;
                    v5 = 0;
                } else {
                    v14 = *(uint32_u *)(v6 + 0x10284);
                    if (__builtin_expect(!!((v14 & 0x10000) != 0), 1)) {
                        v4 = 0;
                        v5 = 0;
                    } else {
                        v15 = *(uint16_u *)(v6 + 0x10292);
                        v16 = *(uint16_u *)(v6 + 0x102ca);
                        if ((uint16_t)a4 > (uint16_t)a3) {
                            v17 = *(uint128_t *)(v6 + 0x102b0);
                            v18 = *(uint16_u *)(v6 + 0x102c8);
                            v19 = *(uint8_t *)(v6 + 0x1028b);
                            *(uint32_u *)(v8 + 0x10284) = v14;
                            *(uint8_t *)(v8 + 0x1028b) = v19;
                            *(uint16_u *)(v8 + 0x102ca) = v16;
                            *(uint16_u *)(v8 + 0x102c8) = v18;
                            *(uint128_t *)(v8 + 0x102b0) = v17;
                            v20 = (struct s_14008a060_32 *)a1->f0x28_64;
                            v21 = v20->f0x10274_32;
                            if (v21 > v18) {
                                v22 = (void *)v20 + ((uint32_t)((uint64_t)v18 * 5) << 4);
                                v23 = v22 + 0x10290;
                                if (*(uint16_u *)v23 == (uint16_t)v2) {
                                    *(uint16_u *)v23 = v3;
                                }
                                v24 = v22 + 0x10292;
                                if (*(uint16_u *)v24 == (uint16_t)v2) {
                                    *(uint16_u *)v24 = v3;
                                }
                            }
                            if (v21 <= v15) {
                                v25 = v10;
                            } else {
                                v26 = (void *)v20 + ((uint32_t)((uint64_t)v15 * 5) << 4);
                                v27 = v26 + 0x102c8;
                                if (*(uint16_u *)v27 == (uint16_t)v2) {
                                    *(uint16_u *)v27 = v3;
                                }
                                v28 = v26 + 0x102ca;
                                if (*(uint16_u *)v28 != (uint16_t)v2) {
                                    v25 = v10;
                                } else {
                                    v25 = v10;
                                    *(uint16_u *)v28 = v3;
                                }
                            }
                        } else {
                            v29 = *(uint16_u *)(v6 + 0x10290);
                            v30 = *(uint8_t *)(v6 + 0x1028a);
                            *(uint32_u *)v12 = v13;
                            *(uint8_t *)(v8 + 0x1028a) = v30;
                            *(uint16_u *)(v8 + 0x10292) = v15;
                            *(uint16_u *)(v8 + 0x10290) = v29;
                            *(uint128_u *)(v8 + 0x102a0) = *(uint128_u *)(v6 + 0x102a0);
                            v31 = (struct s_14008a060_32 *)a1->f0x28_64;
                            v32 = v31->f0x10274_32;
                            if (v32 > v29) {
                                v33 = (void *)v31 + ((uint32_t)((uint64_t)v29 * 5) << 4);
                                v34 = v33 + 0x102c8;
                                if (*(uint16_u *)v34 == (uint16_t)v2) {
                                    *(uint16_u *)v34 = v3;
                                }
                                v35 = v33 + 0x102ca;
                                if (*(uint16_u *)v35 == (uint16_t)v2) {
                                    *(uint16_u *)v35 = v3;
                                }
                            }
                            if (v32 <= v16) {
                                v25 = v10;
                            } else {
                                v36 = (void *)v31 + ((uint32_t)((uint64_t)v16 * 5) << 4);
                                v37 = v36 + 0x10290;
                                if (*(uint16_u *)v37 == (uint16_t)v2) {
                                    *(uint16_u *)v37 = v3;
                                }
                                v38 = v36 + 0x10292;
                                if (*(uint16_u *)v38 != (uint16_t)v2) {
                                    v25 = v10;
                                } else {
                                    v25 = v10;
                                    *(uint16_u *)v38 = v3;
                                }
                            }
                        }
                        v39 = v8 + 0x10290;
                        v40 = *(uint16_u *)v39;
                        if (__builtin_expect(!!(v40 == (uint16_t)v3 || v40 == (uint16_t)v2), 0)) {
                            *(uint8_t *)(v8 + 0x1028a) = 0;
                            *(uint16_u *)v39 = *(uint16_u *)(v8 + 0x10292);
                        }
                        v41 = v8 + 0x102c8;
                        v42 = *(uint16_u *)v41;
                        if (__builtin_expect(!!(v42 == (uint16_t)v3 || v42 == (uint16_t)v2), 0)) {
                            *(uint8_t *)(v8 + 0x1028b) = 0;
                            *(uint16_u *)v41 = *(uint16_u *)(v8 + 0x102ca);
                        }
                        v43 = ((v11 & 4) << 11) | v25;
                        *(uint64_u *)(v8 + 0x102c0) = 0x7f7fffff7f7fffff;
                        if ((v25 >> 16) & 1 || (v7 & 0x10000) == 0) {
                            v44 = v43;
                        } else {
                            v44 = v43 | 0x10000;
                        }
                        v45 = v44 & 0xfffdffff;
                        v46 = (v44 & 0x20000) == 0 ? v45 : ((v7 & 0x20000) != 0 ? v44 : v45);
                        v47 = (uint8_t)((v46 & 2) >> 1) & ((uint8_t)v7 >> 1);
                        *(uint32_u *)v9 = ((v46 & 0xfffffff0) | v47) + ((uint64_t)v47 << 1);
                        v4 = v3;
                        v5 = v2;
                    }
                }
            }
        }
    }
    a2->f0x0_16 = v4;
    a2->f0x2_16 = v5;
    return;
}

void sub_14008a370(struct s_14008a370_0 *a1, int32_t a2, uint64_t a3)
{
    uint64_t rsi;
    void *r10;
    struct s_14008a370_32 *v1;
    uint32_t v2, v16, v18, v19, v32, v34, v39;
    void *v3, *v4, *v8, *v14, *v15, *v28, *v30, *v37;
    uint64_t v5, v17, v20, v33, v40;
    uint8_t v6, v12, v13;
    uint16_t v7, v9, v10, v11, v21, v23, v27, v29, v31, v35, v36, v38;
    bool v22, v24, v25, v26;

    if (a2 < 1) {
        return;
    }
    v1 = (struct s_14008a370_32 *)a1->f0x28_64;
    v2 = v1->f0x10274_32;
    v3 = (void *)v1 + 0x10280;
    v4 = (void *)v1 + 448;
    v5 = 0;
    v6 = a3;
    do {
        v7 = *(uint16_u *)(a1->f0x8_64 + (v5 << 1));
        v8 = v3 + ((uint32_t)((uint64_t)v7 * 5) << 4);
        if (__builtin_expect(!!((*(uint8_t *)(v8 + 12) & 2) != 0), 1)) {
            v9 = *(uint16_u *)(v8 + 16);
            v10 = *(uint16_u *)(v8 + 72);
            v11 = *(uint16_u *)(v8 + 74) & v10;
            v12 = ((int32_t)v2 > v10) & ((*(uint16_u *)(v8 + 18) & v9) == 0xffff);
            v13 = ((int32_t)v2 > v9) & (v11 == 0xffff);
            rsi = (rsi & 0xffffffffffffff00) | v12;
            r10 = (void *)(((uint64_t)v11 & 0xffffffffffffff00) | v13);
            if (v12 == 0 && v13 == 0 && (int32_t)v2 > v9 && v2 > v10) {
                v14 = v3 + ((uint32_t)((uint64_t)v9 * 5) << 4);
                v15 = v3 + ((uint32_t)((uint64_t)v10 * 5) << 4);
                if ((uint8_t)sub_143a6eef0(0, v14, v15, v7, v2, v4) == 0) {
                    if ((uint8_t)sub_143a6eef0(1, v15, v14, v7, v2, v4) == 0) {
                        v6 = a3;
                        goto L_b28;
                    }
                    v16 = *(uint16_u *)(v14 + 4);
                    *(uint8_t *)(v14 + 11) = 0;
                    *(uint16_u *)(v14 + 72) = *(uint16_u *)(v14 + 74);
                    *(uint128_t *)(v14 + 48) = *(uint128_t *)(v4 + ((v16 & 0x3fff) << 4));
                    v17 = v9;
                    v18 = 0xffffffdd;
                } else {
                    v19 = *(uint16_u *)v15;
                    *(uint8_t *)(v15 + 10) = 0;
                    *(uint16_u *)(v15 + 16) = *(uint16_u *)(v15 + 18);
                    *(uint128_t *)(v15 + 32) = *(uint128_t *)(v4 + ((v19 & 0x3fff) << 4));
                    v17 = v10;
                    v18 = 0xffffffed;
                }
                v20 = (uint64_t)v3 + ((uint32_t)(v17 * 5) << 4) + 12;
                *(uint32_u *)v20 = *(uint32_u *)v20 & v18;
                v6 = a3;
            }
        } else {
            if (v6 == 0) goto continue_b39;
            v21 = *(uint16_u *)(v8 + 16);
            v22 = (int32_t)v2 <= v21;
            if (v22) {
                rsi = 0;
            } else {
                rsi = (rsi & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(v3 + ((uint32_t)((uint64_t)v21 * 5) << 4) + 72) != v7);
            }
            v23 = *(uint16_u *)(v8 + 72);
            v24 = (int32_t)v2 <= v23;
            if (__builtin_expect(!!(v24), 0)) {
                r10 = NULL;
            } else {
                r10 = (void *)(((uint64_t)r10 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(v3 + ((uint32_t)((uint64_t)v23 * 5) << 4) + 16) != v7));
            }
            v25 = (uint8_t)rsi == 0;
            if (!v25 && v24) goto continue_b39;
            v26 = (uint8_t)(uint64_t)r10 == 0;
            if (!v26 && v22) goto continue_b39;
            if (v25) {
                if ((uint8_t)(uint64_t)r10 == 0) goto continue_b39;
            } else if (!v26) goto continue_b39;
        }
    L_b28:
        if ((uint8_t)rsi == 0) {
            if ((uint8_t)(uint64_t)r10 == 0) goto continue_b39;
            v27 = *(uint16_u *)(v8 + 16);
            r10 = (void *)(uint64_t)((uint32_t)((uint64_t)v27 * 5) << 4);
            v28 = v3 + (uint64_t)r10;
            v29 = *(uint16_u *)(v28 + 74);
            if ((int32_t)v2 <= v29) goto continue_b39;
            v30 = v28 + 72;
            v31 = *(uint16_u *)v30;
            if (v31 != v27 && v31 != v7) {
                r10 = v28;
                goto continue_b39;
            }
            v32 = *(uint16_u *)(v28 + 4);
            *(uint8_t *)(v28 + 11) = 0;
            *(uint16_u *)v30 = v29;
            *(uint128_t *)(v28 + 48) = *(uint128_t *)(v4 + ((v32 & 0x3fff) << 4));
            v33 = v27;
            v34 = 0xffffffdd;
        } else {
            v35 = *(uint16_u *)(v8 + 72);
            r10 = (void *)(uint64_t)((uint32_t)((uint64_t)v35 * 5) << 4);
            v28 = v3 + (uint64_t)r10;
            v36 = *(uint16_u *)(v28 + 18);
            if ((int32_t)v2 <= v36) goto continue_b39;
            v37 = v28 + 16;
            v38 = *(uint16_u *)v37;
            if (v38 != v35 && v38 != v7) {
                r10 = v28;
                goto continue_b39;
            }
            v39 = *(uint16_u *)v28;
            *(uint8_t *)(v28 + 10) = 0;
            *(uint16_u *)v37 = v36;
            *(uint128_t *)(v28 + 32) = *(uint128_t *)(v4 + ((v39 & 0x3fff) << 4));
            v33 = v35;
            v34 = 0xffffffed;
        }
        v40 = (uint64_t)v3 + ((uint32_t)(v33 * 5) << 4) + 12;
        *(uint32_u *)v40 = *(uint32_u *)v40 & v34;
        r10 = v28;
    continue_b39:
        v5 = v5 + 1;
    } while ((uint32_t)a2 != v5);
    return;
}

void sub_14008a710(uint16_t a1, uint32_t a2, void *a3, void *a4, uint32_t a5)
{
    void *v1, *v3, *v13, *v24;
    int16_t v2, v7, v10, v14, v19;
    struct s_14008a710_32 *v4;
    uint32_t v5, v6, v9, v12, v17, v21, v22;
    bool v8, v15, v26;
    struct s_14008a710_33 *v11, *v16, *v18, *v20, *v23, *v25, *v27, *v28;
    uint128_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66;
    uint64_t v67;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[24];
    uint8_t local_88[24];

    v1 = a3 + ((uint32_t)((uint64_t)a1 * 5) << 4) + 16;
    sub_144f0e340(local_88, v1, a2);
    if (*(uint8_t *)*(uint64_u *)local_88 != 0) {
        return;
    }
    v2 = *(uint16_u *)*(uint64_u *)&local_88[16];
    if (__builtin_expect(!!(v2 >= (int32_t)a5), 0)) {
        return;
    }
    v3 = a3 + 16;
    v4 = v3 + ((uint32_t)((uint64_t)v2 * 5) << 4);
    v5 = *(uint32_u *)&v4->f0xc_8;
    if ((v5 & 0x2004) == 0) {
        return;
    }
    if ((v5 & 1) != 0) {
        return;
    }
    local_cc = a2;
    local_c8 = (uint64_t)v1;
    local_c0 = (uint64_t)a4;
    v6 = ~a2 & 1;
    sub_144f0e340(local_a8, v4, v6);
    if (*(uint8_t *)*(uint64_u *)local_a8 == 1) {
        return;
    }
    v7 = *(uint16_u *)*(uint64_u *)&local_a8[16];
    v8 = v7 == a1;
    v9 = v8 ? (uint32_t)v2 : 0xffff;
    local_b8 = v8 ? (uint64_t)v4 : 0;
    if (v7 != a1 || v9 >= a5) {
        return;
    }
    sub_144f0e340(local_88, v3 + v9 * 80, local_cc);
    if (*(uint8_t *)*(uint64_u *)local_88 != 0) {
        return;
    }
    v10 = *(uint16_u *)*(uint64_u *)&local_88[16];
    if (v10 >= a5) {
        return;
    }
    v11 = v3 + ((uint32_t)((uint64_t)v10 * 5) << 4);
    v12 = *(uint32_u *)((void *)v11 + 12);
    if ((v12 & 0x2004) == 0) {
        return;
    }
    if ((v12 & 1) != 0) {
        return;
    }
    sub_144f0e340(local_a8, v11, v6);
    if (*(uint8_t *)*(uint64_u *)local_a8 == 1) {
        return;
    }
    v13 = *(ptr_u *)&local_a8[16];
    local_b0 = (uint64_t)v11;
    v14 = *(uint16_u *)v13;
    v15 = v14 == (uint16_t)v9;
    v16 = v15 ? v11 : NULL;
    v17 = v15 ? (uint32_t)v10 : 0xffff;
    if (__builtin_expect(!!(v14 != (uint16_t)v9 || v17 >= a5), 0)) {
        return;
    }
    sub_144f0e340(local_88, v3 + v17 * 80, local_cc);
    if (*(uint8_t *)*(uint64_u *)local_88 != 0) {
        v18 = NULL;
    } else {
        v19 = *(uint16_u *)*(uint64_u *)&local_88[16];
        if (v19 >= a5) {
            v18 = NULL;
        } else {
            v20 = v3 + ((uint32_t)((uint64_t)v19 * 5) << 4);
            v21 = *(uint32_u *)((void *)v20 + 12);
            if ((((uint8_t)v21 | ((v21 & 0x2004) == 0)) & 1) != 0) {
                v18 = NULL;
            } else {
                sub_144f0e340(local_a8, v20, v6);
                if (*(uint8_t *)*(uint64_u *)local_a8 != 0) {
                    v18 = NULL;
                } else {
                    v18 = *(uint16_u *)*(uint64_u *)&local_a8[16] == (uint16_t)v17 ? v20 : NULL;
                }
            }
        }
    }
    v22 = local_cc;
    v23 = (struct s_14008a710_33 *)local_c8;
    v24 = (void *)local_c0;
    v25 = (struct s_14008a710_33 *)local_b8;
    v26 = v22 == 0;
    v27 = v26 ? v16 : v23;
    v28 = v26 ? v23 : v16;
    v29 = *(uint128_t *)(v24 + (((uint32_t)v27->f0x0_16 & 0x3fff) << 4));
    v30 = *(uint128_t *)(v24 + (((uint32_t)v27->f0x4_16 & 0x3fff) << 4));
    v31 = v_fsub32x4(v30, v29);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v31, 0)) & 7) == 0) {
        v32 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v32 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v33 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v31, v31, 1, 1, 3, 3), v31 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v31, 0, 1, -1, 5);
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v32 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))), v33);
    }
    v36 = v_fsub32x4(*(uint128_t *)(v24 + (((uint32_t)v28->f0x4_16 & 0x3fff) << 4)), *(uint128_u *)(v24 + (((uint32_t)v28->f0x0_16 & 0x3fff) << 4)));
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v39) & v_fmul32x4(rsqrtps(v39), v36);
    v41 = v_shuffle32x4(v_fmul32x4(v40, v32), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > 0.0f)) {
        v43 = v_fsub32x4(v29, v30);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v46) & v_fmul32x4(rsqrtps(v46), v43), v40);
        if (120.0f >= as_f32((uint32_t)as_u128(acosf(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))))) * 57.295776f) goto L_b31;
    }
    v28 = v26 ? v25 : v18;
    v27 = v26 ? v18 : v25;
    if (v27 != NULL && v28 != NULL) {
        v48 = *(uint128_t *)(v24 + (((uint32_t)v27->f0x0_16 & 0x3fff) << 4));
        v49 = *(uint128_t *)(v24 + (((uint32_t)v27->f0x4_16 & 0x3fff) << 4));
        v50 = v_fsub32x4(v49, v48);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v50, 0)) & 7) == 0) {
            v51 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v51 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v52 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v50, v50, 1, 1, 3, 3), v50 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v50, 0, 1, -1, 5);
            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v51 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))), v52);
        }
        v55 = v_fsub32x4(*(uint128_t *)(v24 + (((uint32_t)v28->f0x4_16 & 0x3fff) << 4)), *(uint128_u *)(v24 + (((uint32_t)v28->f0x0_16 & 0x3fff) << 4)));
        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v58) & v_fmul32x4(rsqrtps(v58), v55);
        v60 = v_shuffle32x4(v_fmul32x4(v59, v51), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) > 0.0f) goto L_b32;
        v62 = v_fsub32x4(v48, v49);
        v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v65) & v_fmul32x4(rsqrtps(v65), v62), v59);
        if (!(120.0f >= as_f32((uint32_t)as_u128(acosf(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))))) * 57.295776f)) goto L_b32;
        v4 = (struct s_14008a710_32 *)local_b0;
    L_b31:
        v4->f0xc_8 = v4->f0xc_8 | 1;
        local_b0 = (uint64_t)v4;
    }
L_b32:
    if (v22 != 0 || v28 == NULL) {
        if (v22 != 1 || v27 == NULL) {
            v67 = local_b0 + 8;
            *(uint8_t *)v67 = *(uint8_t *)v67 | 0x40;
            return;
        }
        v28 = v27;
    }
    v28->f0x8_16 = *(uint32_u *)(local_b0 + 8) | 0x40;
    v67 = local_b0 + 8;
    *(uint8_t *)v67 = *(uint8_t *)v67 | 0x40;
    return;
}

uint64_t sub_14008ace0(struct s_14008ace0_0 *a1, uint16_t a2, struct s_14008ace0_2 *a3, int32_t a4)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v10;
    bool v4, v8;
    int16_t v5, v9;
    void *v7, *v16;
    uint128_t v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30;
    uint8_t local_2058[48];
    uint8_t local_2028[8200];

    __chkstk();
    v1 = a1->f0x1b4_32;
    if (v1 != 0) {
        memcpy(local_2028, (void *)a1 + 448, (uint64_t)v1 << 4);
    }
    v2 = (uint64_t)a3 + 16;
    v3 = (uint64_t)a3 + 72;
    v4 = ((uint32_t)(a4 + 1) & 0x80000001) == 1;
    v5 = *(uint16_u *)(v4 ? v3 : v2);
    if (a2 <= v5 && *(uint8_t *)((void *)a3 + v4 + 10) != 1) {
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    v7 = (void *)a1 + ((uint32_t)((uint64_t)v5 * 5) << 4);
    if ((*(uint32_u *)(v7 + 0x1028c) & 3) == 1) {
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    v8 = a4 == 1;
    v9 = *(uint16_u *)(v8 ? v3 : v2);
    if (a2 <= v9 && *(uint8_t *)((void *)a3 + v8 + 10) != 1) {
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    v10 = (uint64_t)a1 + 0x10280 + ((uint32_t)((uint64_t)v9 * 5) << 4);
    if ((*(uint32_u *)(v10 + 12) & 0x10003) != 0x10001) {
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    v11 = v_fsub32x4(*(uint128_t *)(local_2058 + (((uint32_t)a3->f0x4_16 & 0x3fff) << 4) + 48), *(uint128_u *)(local_2058 + (((uint32_t)a3->f0x0_16 & 0x3fff) << 4) + 48));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v12 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v13 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v11, v11, 1, 1, 3, 3), v11 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v11, 0, 1, -1, 5);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v12 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), v13);
    }
    v16 = v7 + 0x10280;
    v17 = v_fsub32x4(*(uint128_t *)(local_2028 + (((uint32_t)*(uint16_u *)(v10 + 4) & 0x3fff) << 4)), *(uint128_u *)(local_2028 + (((uint32_t)*(uint16_u *)v10 & 0x3fff) << 4)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v18 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v19 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v17, v17, 1, 1, 3, 3), v17 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v17, 0, 1, -1, 5);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v18 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), v19);
    }
    v22 = v_fsub32x4(*(uint128_t *)(local_2028 + (((uint32_t)*(uint16_u *)(v7 + 0x10284) & 0x3fff) << 4)), *(uint128_u *)(local_2028 + (((uint32_t)*(uint16_u *)v16 & 0x3fff) << 4)));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = (uint128_t)as_u32(f32_fma((float)a4, 2.0f, -1.0f));
    v28 = v_fmul32x4(v_fmul32x4(v22, v_shuffle32x4(v27, v27, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
    v29 = v_fmul32x4(v28, v12);
    v30 = v_fmul32x4(v28, v18);
    v6 = (uint32_t)(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), 0) & v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))));
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

uint32_t sub_14008afe0(struct s_14008afe0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_14008afe0_32 *v1;
    int32_t v2, v3, v7, v8, v34, v40, v60, v61;
    int32_t v4;
    void *v5, *v6, *v9, *v11, *v12, *v14, *v15, *v16, *v18, *v22, *v29, *v31, *v32, *v33, *v35, *v37,
        *v41;
    uint16_t v10, v36;
    uint64_t v13, v17, v19, v20, v21, v38, v39, v42, v43, v45, v46, v47;
    uint128_t v23, v24, v25, v26, v27, v28, v44, v48, v49, v50, v51, v54, v55, v56, v57, v58, v59;
    struct s_14008afe0_34 *v30;
    float v52, v53;
    uint8_t local_a8[8];
    uint8_t local_a0[40];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = (struct s_14008afe0_32 *)a1->f0x28_64;
    *(uint64_u *)&local_a0[16] = a3;
    v2 = v1->f0x10274_32;
    if (v1->f0x18_32 == 10) {
        v3 = a2;
    } else {
        if ((int32_t)v2 < 1) {
            v4 = v2;
        } else {
            v5 = (void *)a1->f0x8_64;
            v6 = (void *)v1 + 0x10280;
            v7 = 0;
            v8 = v2 - 1;
            do {
                v9 = v5 + ((uint64_t)v7 << 1);
                v10 = *(uint16_u *)v9;
                if ((*(uint8_t *)(v6 + ((uint32_t)((uint64_t)v10 * 5) << 4) + 8) & 2) != 0) {
                    v7 = v7 + 1;
                } else {
                    v11 = v5 + ((uint64_t)v8 << 1);
                    *(uint16_u *)v9 = *(uint16_u *)v11;
                    *(uint16_u *)v11 = v10;
                    v8 = v8 - 1;
                }
            } while ((int32_t)v7 <= (int32_t)v8);
            v4 = v8 + 1;
        }
        v3 = v4 >= (int32_t)v2 ? v2 : (uint32_t)v4;
    }
    *(ptr_u *)&local_a0[32] = v1;
    *(ptr_u *)&local_a0[24] = a1;
    if (v3 < v2 && (int32_t)v3 >= 1) {
        v12 = *(ptr_u *)&local_a0[32];
        v13 = v3;
        v14 = *(ptr_u *)(*(uint64_u *)&local_a0[24] + 8);
        v15 = v12 + 0x10280;
        v16 = v12 + 448;
        v17 = v13;
        do {
            v18 = v15 + ((uint32_t)((uint64_t)*(uint16_u *)(v14 + (v17 << 1)) * 5) << 4);
            if ((*(uint8_t *)(v18 + 12) & 1) == 0) goto continue_b19;
            v19 = (((uint32_t)*(uint16_u *)v18 & 0x3fff) << 4) + (uint64_t)v16;
            v20 = (((uint32_t)*(uint16_u *)(v18 + 4) & 0x3fff) << 4) + (uint64_t)v16;
            v21 = 0;
            do {
                v22 = v15 + ((uint32_t)((uint64_t)*(uint16_u *)(v14 + (v21 << 1)) * 5) << 4);
                if ((*(uint8_t *)(v22 + 12) & 1) != 0) goto continue_b18;
                v23 = v_fsub32x4(*(uint128_t *)v19, *(uint128_u *)(v16 + (((uint32_t)*(uint16_u *)(v22 + 4) & 0x3fff) << 4)));
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                if (!(0.005f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))))) {
                    v26 = v_fsub32x4(*(uint128_t *)v20, *(uint128_u *)(v16 + (((uint32_t)*(uint16_u *)v22 & 0x3fff) << 4)));
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    if (!(0.005f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))))) goto continue_b18;
                }
                v29 = v18 + 8;
                *(uint8_t *)v29 = *(uint8_t *)v29 | 2;
            continue_b18:
                v21 = v21 + 1;
            } while (v13 != v21);
        continue_b19:
            v17 = v17 + 1;
        } while (v17 != v2);
    }
    v30 = *(ptr_u *)&local_a0[24];
    v31 = *(ptr_u *)&local_a0[32];
    if ((int32_t)v2 > (int32_t)a2) {
        v32 = (void *)v30->f0x8_64;
        v33 = v31 + 0x10280;
        v34 = v2 - 1;
        do {
            v35 = v32 + ((uint64_t)(uint32_t)a2 << 1);
            v36 = *(uint16_u *)v35;
            if ((*(uint8_t *)(v33 + ((uint32_t)((uint64_t)v36 * 5) << 4) + 8) & 1) != 0) {
                a2 = (uint32_t)a2 + 1;
            } else {
                v37 = v32 + ((uint64_t)v34 << 1);
                *(uint16_u *)v35 = *(uint16_u *)v37;
                *(uint16_u *)v37 = v36;
                v34 = v34 - 1;
            }
        } while ((int32_t)a2 <= (int32_t)v34);
    }
    if ((int32_t)v3 >= 2) {
        v38 = (((uint64_t)v2 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v39 = (uint64_t)local_a8 - v38;
        v40 = v30->f0x4_32;
        v41 = (void *)v30->f0x8_64;
        if (v40 != 0) {
            v42 = v30->f0x28_64 + 448;
            v43 = __clobbered_r10 + 0x10280;
            v44 = *(uint128_t *)*(uint64_u *)&local_a0[16];
            v45 = 0;
            do {
                v46 = *(uint16_u *)(v41 + (v45 << 1));
                v47 = v43 + ((uint32_t)(v46 * 5) << 4);
                v48 = *(uint128_t *)(v42 + ((*(uint32_u *)v47 & 0x3fff) << 4));
                v49 = v_fsub32x4(*(uint128_t *)(v42 + ((*(uint32_u *)(v47 + 4) & 0x3fff) << 4)), v48);
                v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
                if (!(v52 > 1.1920929e-7f)) {
                    v53 = 0.0f;
                } else {
                    v54 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v44, v48), v49), 0, 0, 1, 2, 7);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) / v52;
                }
                v45 = v45 + 1;
                v56 = (uint32_t)~(int32_t)-(int32_t)(v53 < 0.0f) & as_u32(f32_min_x86(1.0f, v53));
                v57 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v49, v_fsub32x4(v48, v44));
                v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                *(uint32_u *)(v39 + (v46 << 2)) = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            } while (v40 != v45);
        }
        *(uint64_u *)local_a0 = v39;
        *(uint32_u *)&local_a0[8] = v2;
        sub_1420706f0(v41, v40 >= v3 ? v3 : v40, local_a0);
    }
    v60 = v30->f0x4_32;
    v61 = (int32_t)v3 < 255 ? v3 : 255;
    if (v60 < v61 && v30->f0x0_32 < v61) {
        if (v60 != 0) {
            memcpy(0, v30->f0x8_64, (uint64_t)v60 << 1);
        }
        v30->f0x0_32 = v61;
    }
    v30->f0x4_32 = v61;
    return v61;
}

void sub_14008b390(struct s_14008b390_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18;
    uint32_t v3, v4, v15;
    void *v16, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v34;
    uint8_t local_f8[200];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(v256_u *)&local_f8[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[40] = v256(0, 0, 0, 0);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)&local_f8[136] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[104] = v256(0, 0, 0, 0);
    }
    *(v256_u *)&local_f8[168] = v256(0, 0, 0, 0);
    *(uint128_t *)local_f8 = *(uint128_u *)a1;
    *(uint128_u *)&local_f8[16] = *(uint128_u *)a2;
    *(ptr_u *)&local_f8[32] = a3;
    v3 = a1->f0x8_32;
    v4 = v3 > 129 ? v3 >> 1 : 64;
    if (v4 == 0) {
        __chkstk();
        *(ptr_u *)&local_f8[192] = local_f8;
        *(uint32_u *)&local_f8[184] = 0;
        v5 = (uint64_t)local_f8;
    } else {
        if (v4 < 14) {
            v6 = 1;
        } else {
            v7 = mulhi_u64((uint64_t)v4 * 100 + 86, 0x2f149902f149903) - 1;
            v8 = (v7 >> 1) | v7;
            v9 = (v8 >> 2) | v8;
            v10 = (v9 >> 4) | v9;
            v11 = (v10 >> 8) | v10;
            v6 = (((v11 >> 16) | v11) + 1) >> 4;
        }
        v12 = (v6 << 4) + (v6 << 7);
        __chkstk();
        v5 = (uint64_t)local_f8 - v12;
        *(uint64_u *)&local_f8[192] = v5;
        *(uint32_u *)&local_f8[184] = v6;
        v13 = 0;
        do {
            *(uint64_u *)(v5 + v13) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v13) + 8) = 0x8080808080808080;
            v13 = v13 + 144;
        } while (v12 != v13);
    }
    v14 = (uint64_t)v3 << 4;
    __chkstk();
    *(uint64_u *)&local_f8[176] = v5 - v14;
    *(uint32_u *)&local_f8[168] = v3;
    sub_14008b750(local_f8);
    v15 = *(uint32_u *)&local_f8[184];
    if (v15 == 0) {
        return;
    }
    v16 = *(ptr_u *)&local_f8[192];
    v17 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 7);
    v18 = 0;
    do {
        v19 = v16 + v18;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v19 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v19 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v19 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v19 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v19 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v19 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v19 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v19 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v19 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v19 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v19 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v19 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v19 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v19 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = v19 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v18 = v18 + 144;
    } while (v17 != v18);
    return;
}

void sub_14008b750(struct s_14008b750_0 *a1)
{
    if (a1->f0x20_64 != 0) {
        if (a1->f0x8_32 != 0 && a1->f0x18_32 != 0) {
            sub_14008b800(a1);
            sub_144f10930(a1);
            sub_144f10f80(a1);
            sub_144f10b40(a1);
            sub_144f109a0(a1);
            sub_14008b800(a1);
            sub_144f10930(a1);
            sub_144f10f80(a1);
            sub_144f10b40(a1);
            sub_144f109a0(a1);
            sub_14008b800(a1);
            sub_144f10930(a1);
            sub_144f10f80(a1);
            sub_144f10b40(a1);
            sub_144f109a0(a1); return;
        }
    }
    return;
}

void sub_14008b800(struct s_14008b800_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = a1->f0xb8_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xc0_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v7)), 0)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    a1->f0xbc_32 = 0;
    a1->f0xac_32 = 0;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 136) = v256(0, 0, 0, 0);
    return;
}

void sub_14008b9c0(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v3;
    uint16_t v2, v5;
    void *v4, *v6;

    v1 = *(uint32_u *)(a3 + ((uint64_t)(a4 != 0) << 2));
    v2 = v1;
    v3 = 0;
    for (;;) {
        if (v2 >= a2) break;
        if (v3 > 31) break;
        v4 = a1 + ((uint32_t)((uint64_t)v2 * 5) << 4);
        v5 = *(uint16_u *)(v4 + 74);
        v6 = v4 + 13;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
        if (v2 != (uint16_t)(v1 >> 16)) {
            v2 = v5;
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    return;
}

void sub_14008ba10(struct s_14008ba10_0 *a1, uint16_t a2)
{
    void *v1, *v2, *v6, *v7, *v10, *v11;
    uint16_t v3, v4, v8, v12;
    uint32_t v5;
    uint64_t v9;

    v1 = (void *)a1->f0x0_64;
    v2 = v1 + ((uint32_t)((uint64_t)a2 * 5) << 4);
    v3 = *(uint16_u *)(v2 + 74);
    v4 = *(uint16_u *)(v2 + 18);
    if ((v3 & v4) == 0xffff) {
        sub_14008c4b0(a1->f0x20_64, a2); return;
    }
    v5 = a1->f0x8_32;
    if (v5 > v4) {
        v6 = v1 + ((uint32_t)((uint64_t)v4 * 5) << 4);
        if ((*(uint8_t *)(v6 + 13) & 2) != 0) {
            v7 = v2 + 13;
            *(uint8_t *)v7 = *(uint8_t *)v7 | 2;
            v8 = *(uint16_u *)(v6 + 18);
            if (v5 <= v8) {
                return;
            }
            v9 = (uint64_t)v1 + ((uint32_t)((uint64_t)v8 * 5) << 4) + 74;
            if (*(uint16_u *)v9 != v4) {
                return;
            }
            *(uint16_u *)v9 = 0xffff;
            return;
        }
    }
    if (v5 <= v3) {
        return;
    }
    v10 = v1 + ((uint32_t)((uint64_t)v3 * 5) << 4);
    if ((*(uint8_t *)(v10 + 13) & 2) == 0) {
        return;
    }
    v11 = v2 + 13;
    *(uint8_t *)v11 = *(uint8_t *)v11 | 2;
    v12 = *(uint16_u *)(v10 + 74);
    if (v5 <= v12) {
        return;
    }
    v9 = (uint64_t)v1 + ((uint32_t)((uint64_t)v12 * 5) << 4) + 18;
    if (*(uint16_u *)v9 != v3) {
        return;
    }
    *(uint16_u *)v9 = 0xffff;
    return;
}

void sub_14008bad0(struct s_14008bad0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v8, v10, v15, v16, v27, v29;
    void *v2, *v3, *v11, *v18, *v19, *v20, *v31, *v32;
    struct s_14008bad0_0 *v4, *v33, *v34, *v36, *v37;
    int64_t v6, v9, v13, v14, v17, v22, v23, v24, v25, v26, v28, v30;
    float v12, v21, v35;
    uint8_t local_68[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_143a6ea30(local_68, a1, a2);
                v3 = *(ptr_u *)local_68;
                v4 = *(ptr_u *)&local_68[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4))) {
                    sub_14008bad0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_14008bad0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 512) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) - 1;
        v7 = (v5 << 4) + (uint64_t)a1;
        v6 = v5 >> 1;
        v9 = v1 >> 5;
        v8 = (v6 << 4) + (uint64_t)a1;
        for (;;) {
            v10 = v9 - 1;
            v11 = (void *)a1 + (v10 << 4);
            v12 = *(float_u *)v11;
            *(uint32_u *)&local_68[8] = *(uint32_u *)(v11 + 12);
            *(uint64_u *)local_68 = *(uint64_u *)(v11 + 4);
            if (v9 > v6) {
                v13 = v10;
            } else {
                v14 = v10;
                do {
                    v15 = v14 << 1;
                    v13 = v15 + 1;
                    v16 = v15 + 2;
                    if (!(*(float_u *)((void *)a1 + (v13 << 4)) > *(float_u *)((void *)a1 + (v16 << 4)))) {
                        v13 = v16;
                    }
                    *(uint128_u *)((void *)a1 + (v14 << 4)) = *(uint128_u *)((void *)a1 + (v13 << 4));
                    v14 = v13;
                } while (v14 < v6);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v13 == v6) {
                *(uint128_u *)v8 = *(uint128_u *)v7;
                v13 = v5;
            }
            if (__builtin_expect(!!(v13 >= v9), 0)) {
                for (;;) {
                    v17 = (v13 - 1) >> 1;
                    v18 = (void *)a1 + (v17 << 4);
                    if (!(v12 > *(float_u *)v18)) break;
                    *(uint128_u *)((void *)a1 + (v13 << 4)) = *(uint128_u *)v18;
                    if (v17 < v9) {
                        v13 = v17;
                        goto continue_b29;
                    }
                    v13 = v17;
                }
            }
        continue_b29:
            v19 = (void *)a1 + (v13 << 4);
            *(float_u *)v19 = v12;
            *(uint64_u *)(v19 + 4) = *(uint64_u *)local_68;
            *(uint32_u *)(v19 + 12) = *(uint32_u *)&local_68[8];
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v20 = a2 - 16;
            v21 = *(float_u *)v20;
            *(uint32_u *)&local_68[8] = *(uint32_u *)(a2 - 4);
            *(uint64_u *)local_68 = *(uint64_u *)(a2 - 12);
            *(uint128_u *)v20 = *(uint128_u *)a1;
            v22 = (uint64_t)v20 - (uint64_t)a1;
            v23 = (v22 >> 4) - 1;
            v24 = v23 >> 1;
            if (__builtin_expect(!!(v24 < 1), 0)) {
                v25 = 0;
            } else {
                v26 = 0;
                do {
                    v27 = v26 << 1;
                    v25 = v27 + 1;
                    v28 = v27 + 2;
                    if (!(*(float_u *)((void *)a1 + (v25 << 4)) > *(float_u *)((void *)a1 + (v28 << 4)))) {
                        v25 = v28;
                    }
                    *(uint128_u *)((void *)a1 + (v26 << 4)) = *(uint128_u *)((void *)a1 + (v25 << 4));
                    v26 = v25;
                } while (v26 < v24);
            }
            if (((uint8_t)v22 & 0x10) == 0 && v25 == v24) {
                *(uint128_u *)((void *)a1 + (v24 << 4)) = *(uint128_u *)((void *)a1 + (v23 << 4));
                v25 = v23;
            }
            if (v25 < 1) goto continue_b47;
            for (;;) {
                v29 = v25 - 1;
                v30 = v29 >> 1;
                v31 = (void *)a1 + (v30 << 4);
                if (!(v21 > *(float_u *)v31)) break;
                *(uint128_u *)((void *)a1 + (v25 << 4)) = *(uint128_u *)v31;
                if (__builtin_expect(!!(v29 <= 1), 1)) {
                    v25 = 0;
                    break;
                }
                v25 = v30;
            }
        continue_b47:
            v32 = (void *)a1 + (v25 << 4);
            *(float_u *)v32 = v21;
            *(uint64_u *)(v32 + 4) = *(uint64_u *)local_68;
            *(uint32_u *)(v32 + 12) = *(uint32_u *)&local_68[8];
            a2 = v20;
        } while (v22 > 16);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v33 = a1;
    v34 = (void *)a1 + 16;
    for (;;) {
        v35 = v33->f0x10_f32;
        *(uint32_u *)&local_68[8] = v33->f0x1c_32;
        *(uint64_u *)local_68 = v33->f0x14_64;
        if (a1->f0x0_f32 > v35) {
            sub_140301860(a1, v34, (void *)v33 + 32);
            v36 = a1;
        } else if (!(*(float_u *)((void *)v34 - 16) > v35)) {
            v36 = v34;
        } else {
            v37 = v34;
            for (;;) {
                v36 = (void *)v37 - 16;
                *(uint128_u *)v37 = *(uint128_u *)v36;
                if (*(float_u *)((void *)v37 - 32) > v35) {
                    v37 = v36;
                } else {
                    break;
                }
            }
        }
        v36->f0x0_f32 = v35;
        v36->f0x4_64 = *(uint64_u *)local_68;
        v36->f0xc_32 = *(uint32_u *)&local_68[8];
        if ((void *)&v34->f0x10_32 == a2) {
            return;
        }
        v33 = v34;
        v34 = (void *)v34 + 16;
    }
}

void sub_14008bea0(struct s_14008bea0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14008bea0_32 *v1, *v11, *v25, *v77;
    int32_t v2, v15, v16, v23, v28, v29, v36, v82;
    void *v3, *v6, *v7, *v8, *v9, *v19, *v22, *v32, *v35, *v43, *v46, *v50, *v56, *v58, *v62, *v64, *v76,
        *v81;
    uint64_t v4, v18, v20, v31, v33, v39, v40, v41, v44, v47, v48, v49, v51, v60, v61, v65, v66, v70,
        v72, v73, v79, v80;
    int64_t v5, v63;
    uint8_t v10, v24;
    uint32_t v12, v13, v14, v26, v27, v37, v38, v42, v69, v71, v78;
    int16_t v17, v21, v30, v34, v45, v52, v53, v54, v55, v57, v59;
    v256_t v67, v68, v74, v75;
    uint8_t local_58[4];
    uint8_t local_54[2];
    uint8_t local_50[16];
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
    v1 = (struct s_14008bea0_32 *)a1->f0x28_64;
    v2 = *(uint32_u *)a2;
    v3 = (void *)v1 + 0x10280;
    if (v2 < 1) {
        v4 = (uint32_t)v2;
    } else {
        v4 = (uint32_t)v2;
        do {
            *(uint32_u *)&local_50[4] = 0;
            v5 = (uint32_t)v4;
            for (;;) {
                v6 = (void *)a1->f0x8_64;
                v7 = v6 + (v5 << 1);
                v8 = v7 - 2;
                v9 = v3 + ((uint32_t)((uint64_t)*(uint16_u *)v8 * 5) << 4);
                v10 = *(uint8_t *)(v9 + 2);
                if ((v10 & 2) != 0 || (v10 & 1) != 0) {
                    v11 = (struct s_14008bea0_32 *)a1->f0x28_64;
                    v12 = a1->f0x20_32;
                    *(uint32_u *)&local_50[8] = v4;
                    sub_142578830(local_50, 0, v9, (void *)v11 + 0x10280, v11->f0x10274_32, v12);
                    v13 = a1->f0x4_32;
                    if ((*(uint8_t *)&local_50[1] & 0x3e) != 0) {
                        v14 = v13;
                        goto L_b39;
                    }
                    if (__builtin_expect(!!(v13 == 0), 0)) {
                        v15 = 0xffffffff;
                        v16 = 0xffffffff;
                    } else {
                        v17 = *(uint16_u *)(v9 + 16);
                        v18 = (uint64_t)v13 << 1;
                        v19 = v6;
                        v20 = v18;
                        for (;;) {
                            if (*(uint16_u *)v19 == v17) {
                                v16 = ((uint64_t)v19 - (uint64_t)v6) >> 1;
                                break;
                            }
                            if (v20 == 2) {
                                v16 = 0xffffffff;
                                break;
                            }
                            v19 = v19 + 2;
                            v20 = v20 - 2;
                        }
                        v21 = *(uint16_u *)(v9 + 18);
                        v22 = v6;
                        while (*(uint16_u *)v22 != v21) {
                            if (v18 == 2) {
                                v15 = 0xffffffff;
                                goto L_b26;
                            }
                            v22 = v22 + 2;
                            v18 = v18 - 2;
                        }
                        v15 = (uint32_t)(((uint64_t)v22 - (uint64_t)v6) >> 1);
                    }
                L_b26:
                    if ((v15 | v16) < 0) {
                        v14 = v13;
                        goto L_b39;
                    }
                    v23 = *(uint32_u *)&local_50[8];
                    if (v16 >= v23) {
                        v14 = v13;
                        goto L_b39;
                    }
                    if (v15 >= v23) {
                        v14 = v13;
                        goto L_b39;
                    }
                    v4 = (uint32_t)v23;
                }
                v24 = *(uint8_t *)(v9 + 6);
                if ((v24 & 2) == 0 && (v24 & 1) == 0) goto continue_b6;
                v25 = (struct s_14008bea0_32 *)a1->f0x28_64;
                v26 = a1->f0x20_32;
                *(uint32_u *)&local_50[8] = v4;
                sub_142578830(local_54, 1, v9, (void *)v25 + 0x10280, v25->f0x10274_32, v26);
                v27 = a1->f0x4_32;
                if (__builtin_expect(!!((*(uint8_t *)&local_54[1] & 0x3e) != 0), 0)) {
                    v14 = v27;
                } else {
                    if (v27 == 0) {
                        v28 = 0xffffffff;
                        v29 = 0xffffffff;
                    } else {
                        v30 = *(uint16_u *)(v9 + 72);
                        v31 = (uint64_t)v27 << 1;
                        v32 = v6;
                        v33 = v31;
                        for (;;) {
                            if (*(uint16_u *)v32 == v30) {
                                v29 = ((uint64_t)v32 - (uint64_t)v6) >> 1;
                                break;
                            }
                            if (v33 == 2) {
                                v29 = 0xffffffff;
                                break;
                            }
                            v32 = v32 + 2;
                            v33 = v33 - 2;
                        }
                        v34 = *(uint16_u *)(v9 + 74);
                        v35 = v6;
                        while (*(uint16_u *)v35 != v34) {
                            if (v31 == 2) {
                                v28 = 0xffffffff;
                                goto L_b36;
                            }
                            v35 = v35 + 2;
                            v31 = v31 - 2;
                        }
                        v28 = (uint32_t)(((uint64_t)v35 - (uint64_t)v6) >> 1);
                    }
                L_b36:
                    if ((v28 | v29) < 0) {
                        v14 = v27;
                    } else {
                        v36 = *(uint32_u *)&local_50[8];
                        if (v29 >= v36) {
                            v14 = v27;
                        } else {
                            if (v28 < v36) {
                                v4 = (uint32_t)v36;
                                goto continue_b6;
                            }
                            v14 = v27;
                        }
                    }
                }
            L_b39:
                memmove(v8, v7, v6 + ((uint64_t)v14 << 1) - (uint64_t)v7);
                a1->f0x4_32 = a1->f0x4_32 - 1;
                *(uint32_u *)&local_50[4] = *(uint32_u *)&local_50[4] + 1;
                v37 = *(uint32_u *)a2 - 1;
                *(uint32_u *)a2 = v37;
                v4 = v37;
            continue_b6:
                if (__builtin_expect(!!(v5 > 1), 0)) {
                    v5 = v5 - 1;
                } else {
                    break;
                }
            }
        } while (((*(uint32_u *)&local_50[4] != 0) & ((int32_t)v4 > 0)) != 0);
    }
    v38 = v1->f0x10274_32;
    *(ptr_u *)&local_50[8] = a2;
    v39 = (uint64_t)v38 << 1;
    v40 = (v39 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v41 = (uint64_t)local_58 - v40;
    memset(v41, (v4 & 0xffffffffffffff00) | 255, v39);
    v42 = a1->f0x4_32;
    if (v42 != 0) {
        v43 = (void *)a1->f0x8_64;
        v44 = (__clobbered_rdx & 0xffffffffffff0000) | 1;
        for (;;) {
            v45 = v44 - 1;
            *(uint16_u *)(v41 + ((uint64_t)*(uint16_u *)(v43 + ((uint64_t)v45 << 1)) << 1)) = v45;
            if (v42 > (uint16_t)v44) {
                v44 = (uint32_t)v44 + 1;
            } else {
                break;
            }
        }
    }
    if ((int32_t)v4 >= 1) {
        v46 = (void *)a1->f0x8_64;
        v47 = 0;
        v48 = __clobbered_r11;
        v49 = __clobbered_r10;
        do {
            v50 = v3 + ((uint32_t)((uint64_t)*(uint16_u *)(v46 + (v47 << 1)) * 5) << 4);
            v51 = (uint64_t)v50 + 16;
            v52 = *(uint16_u *)v51;
            v53 = 255;
            if (((v38 > v52) & (v52 != 0xffff)) != 1) {
                v54 = 255;
            } else {
                v54 = *(uint16_u *)(v41 + ((uint64_t)v52 << 1));
            }
            *(uint16_u *)v51 = v54;
            v48 = (uint64_t)v50 + 72;
            v55 = *(uint16_u *)v48;
            if (((v38 > v55) & (v55 != 0xffff)) == 1) {
                v53 = *(uint16_u *)(v41 + ((uint64_t)v55 << 1));
            }
            *(uint16_u *)v48 = v53;
            v56 = v50 + 18;
            v57 = *(uint16_u *)v56;
            v58 = v50 + 74;
            v59 = *(uint16_u *)v58;
            *(uint16_u *)v56 = *(uint16_u *)(v57 == 0xffff ? v51 : (v38 <= v57 ? v51 : v41 + ((uint64_t)v57 << 1)));
            v49 = v59 == 0xffff ? v48 : (v38 <= v59 ? v48 : v41 + ((uint64_t)v59 << 1));
            v47 = v47 + 1;
            *(uint16_u *)v58 = *(uint16_u *)v49;
        } while ((uint32_t)v4 != v47);
    }
    v60 = ((uint64_t)v38 << 4) + ((uint64_t)v38 << 6);
    __chkstk();
    v61 = v41 - v60;
    memcpy(v61, v3, v60);
    v62 = *(ptr_u *)&local_50[8];
    v1->f0x10274_32 = 0;
    if (*(int32_u *)v62 < 1) {
        v63 = 0;
    } else {
        v63 = 0;
        v64 = v3;
        do {
            v65 = *(uint16_u *)(a1->f0x8_64 + (v63 << 1));
            v63 = v63 + 1;
            v1->f0x10274_32 = v63;
            v66 = v61 + ((uint32_t)(v65 * 5) << 4);
            v67 = *(v256_u *)v66;
            v68 = *(v256_u *)(v66 + 32);
            *(v256_u *)(v64 + 48) = *(v256_u *)(v66 + 48);
            *(v256_u *)(v64 + 32) = v68;
            *(v256_u *)v64 = v67;
            v64 = v64 + 80;
        } while (v63 < *(int32_u *)v62);
    }
    *(uint32_u *)v62 = v63;
    if (a1->f0x14_32 != 0) {
        v69 = v1->f0x10274_32;
        v70 = 0;
        do {
            v71 = v69 + 1;
            v72 = *(uint16_u *)(a1->f0x18_64 + (v70 << 1));
            v1->f0x10274_32 = v71;
            v70 = v70 + 1;
            v73 = v61 + ((uint32_t)(v72 * 5) << 4);
            v74 = *(v256_u *)v73;
            v75 = *(v256_u *)(v73 + 32);
            v76 = v3 + (uint64_t)v69 * 80;
            *(v256_u *)(v76 + 48) = *(v256_u *)(v73 + 48);
            *(v256_u *)(v76 + 32) = v75;
            *(v256_u *)v76 = v74;
            v69 = v71;
        } while (v70 < a1->f0x14_32);
    }
    v77 = (struct s_14008bea0_32 *)a1->f0x28_64;
    v78 = v77->f0x1a284_32;
    if (v78 == 0) {
        return;
    }
    v79 = (uint64_t)v78 << 4;
    v80 = 0;
    do {
        v81 = (void *)v77 + v80;
        if (*(uint8_t *)(v81 + 0x1a294) == 1) {
            v82 = v1->f0x10274_32;
            *(uint32_u *)(v81 + 0x1a290) = v82 > 0 ? 0 : v82 - 1;
        }
        v80 = v80 + 16;
    } while (v79 != v80);
    return;
}

void sub_14008c3a0(struct s_14008c3a0_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4)
{
    void *v1;
    uint64_t v2, v5, v8, v9, v13, v16, v17;
    uint32_t v3, v6, v11, v14;
    uint16_t v4, v7, v10, v12, v15, v18;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    if (a2 != a3) {
        v3 = a1->f0x8_32;
        v4 = *(uint16_u *)(v1 + ((uint32_t)(v2 * 5) << 4) + 18);
        v5 = v4;
        v6 = 0;
        v7 = v4;
        while (v3 > v7) {
            v8 = (uint64_t)a1 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 104;
            v9 = *(uint64_u *)v8;
            if ((v9 >> (v5 & 0x3f)) & 1) break;
            if (v6 > 31) break;
            *(uint64_u *)v8 = v9 | ((uint64_t)1 << ((uint8_t)v5 & 0x3f));
            if (v7 == a3) break;
            v10 = *(uint16_u *)(v1 + ((uint32_t)((uint64_t)v7 * 5) << 4) + 18);
            v5 = v10;
            v6 = v6 + 1;
            v7 = v10;
        }
    }
    if (a2 == a4) {
        return;
    }
    v11 = a1->f0x8_32;
    v12 = *(uint16_u *)(v1 + ((uint32_t)(v2 * 5) << 4) + 74);
    if (v11 <= v12) {
        return;
    }
    v13 = v12;
    v14 = 0;
    v15 = v12;
    do {
        v16 = (uint64_t)a1 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 104;
        v17 = *(uint64_u *)v16;
        if ((v17 >> (v13 & 0x3f)) & 1) break;
        if (v14 > 31) break;
        *(uint64_u *)v16 = v17 | ((uint64_t)1 << ((uint8_t)v13 & 0x3f));
        if (v15 == a4) break;
        v18 = *(uint16_u *)(v1 + ((uint32_t)((uint64_t)v15 * 5) << 4) + 74);
        v13 = v18;
        v14 = v14 + 1;
        v15 = v18;
    } while (v11 > v15);
    return;
}

void sub_14008c4b0(struct s_14008c4b0_0 *a1, uint16_t a2)
{
    int32_t v1;
    void *v2, *v4, *v5, *v7, *v8;
    uint64_t v3, v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 1;
    v4 = v2 + v3;
    v5 = v2;
    while (*(uint16_u *)v5 != a2) {
        if (v3 == 2) {
            return;
        }
        v5 = v5 + 2;
        v3 = v3 - 2;
    }
    v6 = (uint64_t)v5 - (uint64_t)v2;
    if (!((v6 >> 32) & 1)) {
        v7 = v2 + ((uint32_t)v6 & 0xfffffffe);
        v8 = v7 + 2;
        memmove(v7, v8, v4 - (uint64_t)v8);
        a1->f0x4_32 = a1->f0x4_32 - 1;
    }
    return;
}

void sub_14008c510(void *a1, uint16_t a2, struct s_14008c510_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_14008c510_32 *v1;
    uint32_t v2, v3, v4, v8;
    void *v5, *v6, *v7, *v9;
    int16_t v10;
    uint8_t local_50[32];

    v1 = (struct s_14008c510_32 *)a5;
    if (__builtin_expect(!!(a3->f0x24_8 == 1), 0)) {
        v2 = v1->f0xc_32;
        v3 = ~a4 & 1;
        v4 = shl32(16, (uint8_t)v3);
        v1->f0xc_32 = (uint32_t)(((uint32_t)16 << ((uint8_t)a4 & 0x1f)) + ((uint64_t)(v2 & 5) << 1)) | v2;
        sub_144f0e340(local_50, v1, a4);
        sub_140088fc0(local_50, a3);
        v5 = a1 + ((uint32_t)((uint64_t)a3->f0x22_16 * 5) << 4);
        v6 = v5 + 0x10280;
        v7 = v5 + 0x1028c;
        v8 = *(uint32_u *)v7;
        if (((uint8_t)v8 & 5) != 0) {
            *(uint32_u *)v7 = ((v8 << 1) & 0xa) | v8;
        }
        sub_144f0e340(local_50, v6, v3);
        v9 = *(ptr_u *)local_50;
        *(uint32_u *)v7 = *(uint32_u *)v7 | v4;
        *(uint8_t *)v9 = 1;
        *(uint128_t *)*(uint64_u *)&local_50[8] = *(uint128_t *)((void *)a3 + 16);
        *(uint16_u *)*(uint64_u *)&local_50[24] = a2;
    } else if (*(uint16_u *)(a4 == 1 ? (uint64_t)v1 + 72 : (uint64_t)v1 + 16) == 0xffff) {
        v10 = a3->f0x20_16;
        if (v10 != 0xffff) {
            a3->f0x22_16 = v10;
            *(uint128_t *)a3 = *(uint128_t *)(a1 + ((*(uint32_u *)((void *)v1 + ((uint64_t)(a4 != 0) << 2)) & 0x3fff) << 4) + 448);
            sub_144f0e340(local_50, v1, a4);
            sub_140088fc0(local_50, a3);
        }
    }
    return;
}
