#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b84030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_141b849c0.h"
#include "americas/src/sub_story/game/camera/camera_14389d760.h"
#include "americas/src/sub_story/game/camera/camera_14389da10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_141b84030(struct s_141b84030_0 *a1)
{
    struct s_141b84030_32 *v1;
    struct s_141b84030_33 *v2;
    uint64_t v3, v6, v7, v12, v24, v50, v93, v102;
    void *v4, *v5, *v9, *v64, *v66;
    struct s_141b84030_34 *v8;
    bool v10, v21;
    uint8_t v11, v29;
    uint128_t v13, v14, v15, v17, v18, v19, v20, v22, v23, v25, v26, v27, v28, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v95, v96, v97, v98,
        v99, v100;
    uint32_t v16, v94, v103;
    float v49, v101;
    struct s_141b84030_36 *v51;
    uint64_t local_280;
    uint32_t local_278;
    uint64_t local_270;
    uint8_t local_268[48];
    uint128_t local_238;
    uint8_t local_228[12];
    uint8_t local_218[12];
    uint8_t local_208[12];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_141b84030_32 *)a1->f0x10_64;
    v2 = (struct s_141b84030_33 *)a1->f0x30_64;
    v3 = a1->f0x20_64;
    v4 = (void *)a1->f0x18_64;
    v5 = (void *)a1->f0x28_64;
    v6 = a1->f0x48_64;
    v7 = v1->f0x8_64;
    v8 = (struct s_141b84030_34 *)v2->f0xe8_64;
    local_270 = v3;
    v9 = (void *)(v7 & 0xfffffffffffffff0);
    v10 = v8 != NULL;
    if (!v10 || v8->f0x30_8 == 2 || *(uint8_t *)(v9 + 250) == 5 || *(uint8_t *)(v5 + 490) == 1) {
        v11 = *(uint8_t *)(v9 + 250);
        if ((uint8_t)(((v3 & 0xffffffffffffff00) | v11) - 9) < 3) {
            return;
        }
        *(uint64_u *)&local_268[16] = v6;
        if (v11 == 5) {
            v12 = 96;
        } else {
            v12 = (uint64_t)((uint32_t)*(uint8_t *)(v5 + 488) << 4) + 80;
        }
        v13 = *(uint128_t *)(v9 + v12);
        *(uint64_u *)local_128 = 0x3f800000;
        *(uint64_u *)&local_128[8] = 0;
        *(uint64_u *)&local_128[16] = 0x3f80000000000000;
        *(uint64_u *)&local_128[24] = 0;
        *(uint64_u *)&local_128[32] = 0;
        *(uint64_u *)&local_128[40] = 0x3f800000;
        *(uint128_t *)&local_128[48] = 0;
        sub_141b849c0(v2, v9, local_128, 0);
        v14 = *(uint128_t *)&local_128[48];
        v15 = *(uint128_t *)(local_270 + 48);
        v16 = *(uint32_u *)&g_148fef2f0;
        *(uint128_t *)local_268 = 0;
        local_278 = v16;
        local_280 = *(uint64_u *)&g_148fef2e8;
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v15);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v19, v19, 1, 3), v14);
        v21 = v8 == NULL;
        if (v21 || *(uint8_t *)(v5 + 488) != 0) {
            v22 = *(uint128_t *)(v4 + 48);
            v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_268 = v_fadd32x4(v18, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v23, v23, 1, 3)), 0x4200000042000000, v_fneg32x4(v22)));
            *(uint32_u *)&local_268[8] = 0;
            if ((v1->f0x121_8 & 2) == 0 || v1->f0x100_64 == 0) {
                local_278 = *(uint32_u *)&g_148fef330;
                v24 = *(uint64_u *)&g_148fef328;
            } else if (v10) {
                local_278 = *(uint32_u *)&g_148fef310;
                v24 = *(uint64_u *)&g_148fef308;
            } else {
                local_278 = *(uint32_u *)&g_148fef320;
                v24 = *(uint64_u *)&g_148fef318;
            }
            v25 = *(uint128_t *)local_268;
            local_280 = v24;
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = (uint32_t)v_fcmp_olt32x4(0x3cf5c28f, v28) | (uint32_t)v_fcmp_olt32x4(0x3f800000, v28);
            if (v21 || *(uint8_t *)(v5 + 490) != 0 || v8->f0x30_8 != 2) {
                if ((v29 & 1) == 0) goto L_b13;
            } else {
                v30 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)v8 + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                if ((v29 & (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 0.5f)) == 0) goto L_b13;
            }
        } else {
            v32 = v_fsub32x4(v18, v20);
            v33 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            local_1a8 = v20;
            local_198 = v18;
            local_1b8 = v33;
            v34 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v37 = v_shuffle32x4(v_fmul32x4(v32, v33), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v40 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
            v41 = rsqrtps(v40);
            v42 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v43 = v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v44 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43);
            v45 = v_fmul32x4(v42, v42);
            v46 = v_fmuladd32x4(v_fmul32x4(v45, v45), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v47 = rsqrtps(v44);
            v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v44);
            sub_14389d760(&local_198, &local_1a8, &local_1b8, 1.5707964f, local_268);
            v49 = as_f32((uint32_t)v_select32x4(v42, v_fmuladd32x4(v_fneg32x4(v46), v48, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v48, v46)));
            if (v49 > 2.0f) {
                v50 = *(uint64_u *)&g_148fef2f8;
                local_278 = *(uint32_u *)&g_148fef300;
                local_280 = v50;
            }
            if (!(v49 > 1.5707964f)) goto L_b13;
        }
        v51 = *(ptr_u *)(*(uint64_u *)&local_268[16] + 56);
        v52 = *(uint128_t *)((void *)v51 + 128);
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v54 = v_fadd32x4(v18, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v53, v53, 1, 3)), 0x4200000042000000, v_fneg32x4(v52)));
        v55 = *(uint32_u *)(*(uint64_u *)(v51->f0x8_64 + 32) + 20);
        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        *(uint64_u *)local_208 = local_280;
        *(uint32_u *)&local_208[8] = local_278;
        v57 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = (uint128_t)as_u32(as_f32((uint32_t)v56) * as_f32((uint32_t)v56));
        v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v54);
        v63 = *(uint128_t *)local_268;
        local_138 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v60), v_fmul32x4(v62, v56), v_select32x4(v_fcmp_olt32x4(v60, 0), v_fmul32x4(v62, 0), v54));
        local_148 = v63;
        sub_14389da10(a1, &local_148, local_208, (void *)v2 + 576, &local_138, 0);
    L_b13:
        if (v21) {
            *(uint128_t *)((void *)v2 + 576) = *(uint128_t *)local_268;
            return;
        }
        if (*(uint8_t *)(v5 + 489) == 0) {
            *(uint128_t *)((void *)v2 + 576) = *(uint128_t *)local_268;
            return;
        }
        local_1c8 = *(uint128_t *)((void *)v8 + 112);
        sub_144dc3790(&local_1c8, &local_238);
        v64 = v9 + 96;
        v65 = *(uint128_t *)v64;
        v66 = v9 + 80;
        v67 = *(uint128_t *)v66;
        v68 = *(uint128_t *)(local_270 + 48);
        *(uint128_t *)&local_268[16] = v65;
        *(uint128_t *)&local_268[32] = v67;
        v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v70 = v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v68);
        v71 = local_238;
        local_238 = 0;
        v72 = v_fsub32x4(v71, v70);
        local_1e8 = v70;
        v73 = v_shuffle32x4(v_fmul32x4(v72, v65), 0, 0, 1, 2, 7);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = v_fmuladd32x4(v_fneg32x4(v65), v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)), v72);
        v76 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
        v81 = rsqrtps(v80);
        v82 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_1f8 = v82;
        v83 = v_shuffle32x4(v_fmul32x4(v75, v82), 0, 0, 1, 2, 7);
        local_1d8 = v_fadd32x4(v70, v75);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v86 = v85 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v87 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v86);
        v88 = v_fmul32x4(v85, v85);
        v89 = v_fmuladd32x4(v_fmul32x4(v88, v88), v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v90 = rsqrtps(v87);
        v91 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v87) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v87);
        sub_14389d760(&local_1d8, &local_1e8, &local_1f8, 0.03141593f, &local_238);
        if (as_f32((uint32_t)v_select32x4(v85, v_fmuladd32x4(v_fneg32x4(v89), v91, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v89, v91))) > 0.03141593f) {
            v92 = local_238;
            v93 = *(uint64_u *)&g_148fef2e8;
            v94 = *(uint32_u *)&g_148fef2f0;
            local_158 = 0;
            *(uint64_u *)local_218 = v93;
            *(uint32_u *)&local_218[8] = v94;
            local_168 = v92;
            sub_14389da10(a1, &local_168, local_218, (void *)v2 + 592, &local_158, 0);
            v95 = *(uint128_t *)v66;
            v96 = *(uint128_t *)(local_270 + 48);
            *(uint128_t *)&local_268[16] = *(uint128_t *)v64;
            *(uint128_t *)&local_268[32] = v95;
            v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v96, v96, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v70 = v_fmuladd32x4(v_shuffle64x2(v97, v97, 1, 3), 0x4200000042000000, v96);
        }
        v98 = v_fmuladd32x4(0, *(uint128_u *)&local_268[16], v_fmuladd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&local_268[32], v_fmul32x4(0, *(uint128_u *)(v9 + 64))));
        v99 = v_shuffle32x4(v_fmul32x4(v98, v_fsub32x4(v70, v20)), 0, 0, 1, 2, 7);
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)));
        if (0.0f > v101) {
            v102 = *(uint64_u *)&g_148fef338;
            v103 = *(uint32_u *)&g_148fef340;
            local_178 = 0;
            *(uint64_u *)local_228 = v102;
            *(uint32_u *)&local_228[8] = v103;
            local_188 = v_fmul32x4(v98, v_shuffle32x4((uint128_t)as_u32(v101), (uint128_t)as_u32(v101), 0, 0, 0, 0));
            sub_14389da10(a1, &local_188, local_228, (void *)v2 + 608, &local_178, 1);
        }
        *(uint128_t *)((void *)v2 + 576) = *(uint128_t *)local_268;
    }
    return;
}
