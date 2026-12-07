#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14168cbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70a80.h"
#include "americas/src/sub_story/game/peds/peds_140dc1400.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/scene/scene_14509de40.h"
#include "americas/src/sub_story/game/task/ai_145240170.h"
#include "americas/src/sub_story/game/renderer/renderer_145529540.h"
#include "americas/src/sub_story/game/frontend/frontend_145797380.h"

int8_t sub_14168cbb0(struct s_14168cbb0_0 *a1)
{
    uint64_t v1, v4, v8, v9;
    uint128_t v2, v3;
    uint32_t v5, v7;
    struct s_14168cbb0_32 *v6;
    uint8_t local_88[32];
    uint128_t local_68;
    uint8_t local_58[8];

    v1 = a1->f0x8_64;
    v2 = sub_14168cd60(v1);
    if (!(*(float_u *)&g_1492a7fb8 > as_f32((uint32_t)v2))) {
        v3 = 0;
    } else {
        v4 = v1 & 0xfffffffffffffff0;
        v5 = *(uint32_u *)(v4 + 160);
        local_68 = *(uint128_t *)(v4 + 112);
        ((void (*)(FD_ANYARGS))sub_14168cca0)(&local_68, v5, v2,   &v3);
    }
    a1->f0x140_f32 = as_f32((uint32_t)v3) + as_f32((uint32_t)v2);
    v6 = (struct s_14168cbb0_32 *)sub_1403503d0(a1->f0x8_64);
    if (v6 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v6->f0x9c_32) == 0) {
        return 0;
    }
    *(uint64_u *)local_58 = 5;
    sub_140a70fb0(v6, local_58);
    v7 = *(uint32_u *)&local_58[4];
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 3;
        v9 = 0;
        for (;;) {
            sub_140dc1400(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 248), *(uint64_u *)(local_88 + v9 + 56));
            v9 = v9 + 8;
            if (v8 == v9) break;
        }
    }
    return 1;
}

void sub_14168cca0(void *a1, uint32_t a2, uint128_t a3)
{
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a1;
    sub_144dc3790(&local_48, &local_38);
    local_58 = local_38;
    sub_14168cd00(&local_58, a2, a3);
    return;
}

void sub_14168cd00(void *a1, uint32_t a2, float a3)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t local_48[44];

    v1 = *(uint128_t *)a1;
    v2 = *(uint32_u *)&g_1492a7fb8;
    *(uint32_u *)local_48 = 0x1ffff;
    *(uint64_u *)&local_48[4] = 0;
    *(uint128_t *)&local_48[16] = v1;
    *(uint32_u *)&local_48[32] = a2;
    *(float_u *)&local_48[36] = a3;
    *(uint32_u *)&local_48[40] = v2;
    sub_145529540(local_48);
    return;
}

float sub_14168cd60(uint64_t a1)
{
    uint128_t v1, v2, v11, v12, v17, v19, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v103, v106, v107, v108, v109, v112, v113, v114;
    uint32_t v3, v4, v8, v13, v21, v37;
    struct s_14168cd60_32 *v5;
    float v6, v20, v73, v74, v75, v102, v104, v105, v110, v111, v115, v116;
    struct s_14168cd60_33 *v7;
    void *v9, *v10, *v14, *v15, *v23;
    int32_t v16;
    uint64_t v18;
    struct s_14168cd60_35 *v22;
    uint8_t local_21c[36];
    uint8_t local_1ec[116];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[64];

    v1 = sub_144ef4420();
    if (!(as_f32((uint32_t)v1) > 0.0f)) {
        return as_f32((uint32_t)v1);
    }
    v2 = *(uint128_t *)&g_14ab4a370;
    v3 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 160);
    v4 = v3 >> 16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v4) == 0) {
        return as_f32((uint32_t)v1);
    }
    v5 = (struct s_14168cd60_32 *)sub_144f57870(v3);
    if (v5 == NULL) {
        v6 = 0.0f;
        return as_f32((uint32_t)insert128(v1, as_u32(as_f32((uint32_t)v1) * f32_min_x86(v6, 1.0f)), 0, 32));
    }
    v7 = (struct s_14168cd60_33 *)v5->f0xc8_64;
    if (v7 == NULL) {
        v6 = 0.0f;
        return as_f32((uint32_t)insert128(v1, as_u32(as_f32((uint32_t)v1) * f32_min_x86(v6, 1.0f)), 0, 32));
    }
    sub_144d9d8a0((uint16_t)v4, local_1ec);
    v8 = *(uint32_u *)local_1ec;
    v9 = (void *)v7->f0x118_64;
    v10 = v9 + (uint64_t)v8 * 80;
    v11 = *(uint128_t *)v10;
    v12 = *(uint128_t *)(v10 + 16);
    v13 = (uint32_t)sub_14509de40(*(uint64_u *)(v7->f0x20_64 + 216), v8);
    if (v13 != 0) {
        v14 = *(ptr_u *)(v10 + 48);
        v15 = (void *)v7->f0x168_64;
        v16 = v7->f0x134_32;
        v17 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v12, v11));
        *(uint128_t *)&local_1ec[100] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v12, v11));
        v18 = 0;
        v19 = u128(0x8000000080000000, 0x8000000080000000);
        v20 = 0.0f;
        for (;;) {
            sub_144eba120(v9, v15, local_21c, v8, (uint32_t)v18, 0);
            v21 = *(uint32_u *)(v14 + (v18 << 2));
            if (v21 <= 255 && v16 > (int32_t)v21) {
                v22 = *(ptr_u *)(v7->f0x138_64 + ((uint64_t)v21 << 3));
                if (v22 == NULL || v22->f0x7c_8 > 31 || *(uint32_u *)local_21c != 0) goto continue_b12;
                v23 = (void *)v22 + 16;
                v24 = *(uint128_t *)v23;
                v25 = *(uint128_t *)((void *)v22 + 48);
                *(uint128_t *)&local_21c[4] = v19;
                v26 = *(uint128_t *)((void *)v22 + 32);
                *(uint128_t *)&local_1ec[52] = v24;
                *(uint128_t *)&local_1ec[68] = v25;
                sub_145241d20(v23, &local_158);
                v27 = local_158;
                *(uint128_t *)&local_1ec[84] = v26;
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_fcmp_olt32x4(0, v30) & v_fmul32x4(rsqrtps(v30), v27);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v_fsub32x4(*(uint128_t *)&local_1ec[100], v26)), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 0.0f) {
                    v19 = *(uint128_t *)&local_21c[4];
                    v31 = v19 ^ v31;
                } else {
                    v19 = *(uint128_t *)&local_21c[4];
                }
                v34 = v_shuffle32x4(v_fmul32x4(v2, v31), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                *(uint128_t *)&local_1ec[36] = insert128(v36, as_u32(f32_fma(0.375f, as_f32((uint32_t)v36), 0.625f)), 0, 32);
                local_168 = v17;
                local_178 = v31;
                v37 = (uint32_t)sub_145797380(local_148, &local_168, v_shuffle64x2(v17, v17, 1, 2), &local_178);
                if (v37 != 4) {
                    if (v37 == 0) {
                        v19 = *(uint128_t *)&local_21c[4];
                        goto continue_b12;
                    }
                    v38 = *(uint128_t *)local_148;
                    v39 = *(uint128_t *)&local_148[32];
                    v40 = *(uint128_t *)&local_148[16];
                    v41 = v_fsub32x4(v39, v38);
                    *(uint128_t *)&local_1ec[20] = *(uint128_t *)&local_148[48];
                    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = rsqrtps(v44);
                    *(uint128_t *)&local_21c[20] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44);
                    v46 = v_fsub32x4(v40, v38);
                    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v50 = rsqrtps(v49);
                    v51 = v_fsub32x4(v40, v39);
                    *(uint128_t *)&local_1ec[4] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49);
                    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = rsqrtps(v54);
                    v56 = *(uint128_t *)&local_1ec[20];
                    v57 = v_fsub32x4(v56, v38);
                    v58 = v_fsub32x4(v56, v39);
                    v59 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                    v60 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v62 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v64 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v65 = rsqrtps(v63);
                    v66 = rsqrtps(v64);
                    v67 = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v64), (uint128_t)*(uint32_u *)&local_1ec[4], 0, 4, -1, -1);
                    v68 = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v63), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54), 0, 4, -1, -1);
                    v69 = *(uint32_u *)&local_21c[20];
                    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                    v71 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_fadd32x4(v67, v70), v68));
                    v72 = v_fsqrt32x4(v_fmul32x4(v_fmul32x4(v_fsub32x4(v71, v70), v71), v_fmul32x4(v_fsub32x4(v71, v67), v_fsub32x4(v71, v68))));
                    v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
                    v74 = 1.1754944e-38f;
                    v75 = v73 + v73;
                    v19 = *(uint128_t *)&local_21c[4];
                } else {
                    v76 = *(uint128_t *)local_148;
                    v77 = v_fsub32x4(*(uint128_t *)&local_148[16], v76);
                    v78 = v_fsub32x4(*(uint128_t *)&local_148[48], v76);
                    v79 = v_shuffle32x4(v_fmul32x4(v78, v77), 0, 0, 1, 2, 7);
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                    if (1e-6f > as_f32((uint32_t)v81 & 0x7fffffff)) {
                        v82 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                        v83 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                        v84 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        v85 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                        v74 = 1.1754944e-38f;
                        v75 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))));
                    } else {
                        v86 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                        v87 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                        v88 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                        v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v91 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                        *(uint128_t *)&local_21c[4] = v90;
                        v92 = v_fmul32x4(v90, v91);
                        v93 = rsqrtps(v92);
                        v94 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v81), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v95 = v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v96 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v95);
                        v97 = v_fmul32x4(v94, v94);
                        v98 = v_fmuladd32x4(v_fmul32x4(v97, v97), v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v99 = rsqrtps(v96);
                        v100 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v96) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v96);
                        v101 = v_select32x4(v94, v_fmuladd32x4(v_fneg32x4(v98), v100, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v100, v98));
                        v102 = as_f32(rsqrtss((uint32_t)v91));
                        *(uint128_t *)&local_21c[20] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v91)), 0, 32) & insert128(v91, as_u32(f32_fma(f32_fma(-0.5f, v102 * v102 * as_f32((uint32_t)v91), 0.5f), v102, v102) * as_f32((uint32_t)v91)), 0, 32);
                        v103 = sinf(v_select32x4(insert128(0x3fc90fdb, (uint32_t)-(int32_t)(1.5707964f < as_f32((uint32_t)v101)), 0, 32), insert128(0x40490fdb, as_u32(3.1415927f - as_f32((uint32_t)v101)), 0, 32), v101));
                        v104 = as_f32((uint32_t)*(uint128_t *)&local_21c[4]);
                        v105 = as_f32(rsqrtss(as_u32(v104)));
                        v74 = 1.1754944e-38f;
                        v75 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v104) & as_u32(f32_fma(f32_fma(-0.5f, v105 * v105 * v104, 0.5f), v105, v105) * v104)) * *(float_u *)&local_21c[20] * as_f32((uint32_t)v103);
                    }
                }
                v106 = *(uint128_t *)&local_1ec[84];
                v107 = v_fsub32x4(*(uint128_t *)&local_1ec[52], v106);
                v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                v110 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)));
                v111 = as_f32(rsqrtss(as_u32(v110)));
                v112 = v_fsub32x4(*(uint128_t *)&local_1ec[68], v106);
                v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                v115 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)));
                v116 = as_f32(rsqrtss(as_u32(v115)));
                v20 = v20 + as_f32((uint32_t)-(int32_t)(v74 <= v110) & as_u32(f32_fma(f32_fma(-0.5f, v111 * v111 * v110, 0.5f), v111, v111) * v110)) * *(float_u *)&local_1ec[36] * as_f32((uint32_t)-(int32_t)(v74 <= v115) & as_u32(f32_fma(f32_fma(-0.5f, v116 * v116 * v115, 0.5f), v116, v116) * v115)) / v75;
            }
        continue_b12:
            v18 = v18 + 1;
            if (v13 == v18) {
                v6 = v20;
                return as_f32((uint32_t)insert128(v1, as_u32(as_f32((uint32_t)v1) * f32_min_x86(v6, 1.0f)), 0, 32));
            }
        }
    }
    v6 = 0.0f;
    return as_f32((uint32_t)insert128(v1, as_u32(as_f32((uint32_t)v1) * f32_min_x86(v6, 1.0f)), 0, 32));
}
