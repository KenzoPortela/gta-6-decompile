#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140034860.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/system/system_144e34f50.h"
#include "americas/src/sub_story/game/system/system_144e35140.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144e34670(struct s_144e346f0_0 *a1)
{
    if (a1 != NULL) {
        sub_144e346f0(a1); return;
    }
    return;
}

void *sub_144e34680(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3f4 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

uint64_t sub_144e346f0(struct s_144e346f0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1;
    uint64_t v2, v3, v4, v86, v87, v89, v92, v96, v98, v108, v115, v117, v118, v132;
    struct s_144e346f0_32 *v5;
    struct s_144e346f0_33 *v6;
    struct s_144e346f0_34 *v7;
    uint128_t v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84,
        v85, v99, v100, v101, v102, v103, v104, v105, v106, v107, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v133, v134, v135;
    void *v10, *v88, *v90, *v93, *v95, *v112;
    int32_t v81, v94, v113;
    int16_t v91, v97, v110, v114, v119;
    struct s_144e346f0_0 *v109;
    v256_t v111, v116;
    uint8_t local_1a8[12];
    uint8_t local_198[96];
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a1->f0x1d4_16;
    if (v1 == 0) {
        v2 = 0;
        v3 = (uint64_t)local_1a8;
    } else {
        v4 = (uint32_t)v1 * 48;
        __chkstk();
        v2 = (uint64_t)local_1a8 - v4;
        v3 = v2;
    }
    *(uint64_u *)local_1a8 = v2;
    *(uint32_u *)&local_1a8[8] = v1;
    *(uint64_u *)(v3 - 16) = 0;
    sub_140034860(a1, 0, local_1a8, 0, __unset(stack_28));
    v5 = (struct s_144e346f0_32 *)a1->f0x100_64;
    v6 = (struct s_144e346f0_33 *)a1->f0x468_64;
    *(uint64_u *)&local_138[56] = v2;
    v7 = (struct s_144e346f0_34 *)v5->f0x1a0_64;
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        if (v6 == NULL) {
            *(uint128_t *)&local_138[64] = 0;
            v5 = (struct s_144e346f0_32 *)a1->f0x4a0_64;
            if (v5 == NULL) {
                v8 = u128(0x3f80000000000000, 0x0);
                v7 = NULL;
                v9 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                goto L_b5;
            }
            v5 = *(ptr_u *)((void *)v5 + 256);
            v8 = u128(0x3f80000000000000, 0x0);
            v7 = (struct s_144e346f0_34 *)v5->f0x1a0_64;
            v9 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            goto L_b5;
        }
        v7 = *(ptr_u *)(v6->f0x100_64 + 416);
    } else if (v6 == NULL) {
        *(uint128_t *)&local_138[64] = 0;
        v8 = u128(0x3f80000000000000, 0x0);
        v9 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        goto L_b5;
    }
    v10 = (void *)v7->f0x8_64;
    v11 = *(uint128_t *)((void *)v5 + 128);
    v12 = *(uint128_t *)(v10 + 48);
    *(uint128_t *)&local_198[48] = v_sub16x8(v11, v12);
    v13 = v_shuffle32x4(v_fsub32x4(v11, v12), *(uint128_u *)&local_198[48], 0, 1, 2, 7);
    v14 = *(uint128_t *)v10;
    v15 = *(uint128_t *)(v10 + 16);
    v16 = *(uint128_t *)(v10 + 32);
    v17 = v5->f0x58_32;
    v18 = v5->f0x68_32;
    v19 = v5->f0x78_32;
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v13);
    v22 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
    v23 = v_shuffle32x4(v_fmul32x4(v16, v21), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v14, v16, 0, 4, 1, 5);
    v25 = v_shuffle32x4(v_fmul32x4(v21, v14), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v21, v15), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v24, v22, 0, 4, 1, 5);
    v28 = v_shuffle32x4(v24, v22, 2, 6, 3, 7);
    v29 = v5->f0x50_32;
    v30 = v_shuffle32x4(v_shuffle32x4(v14, v16, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v31 = v5->f0x54_32;
    v32 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
    v33 = v5->f0x60_32;
    v34 = v_fmuladd32x4(v30, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v27)));
    v35 = v5->f0x64_32;
    v36 = v5->f0x70_32;
    v37 = v_fmuladd32x4(v30, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v27)));
    v38 = v5->f0x74_32;
    v39 = v_fmuladd32x4(v30, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v27)));
    v40 = v_fadd32x4(v_shuffle32x4(v23, v26, 0, 2, 4, 6), v_shuffle32x4(v23, v26, 1, 3, 5, 7));
    v41 = v_shuffle32x4(v37, 0, 0, 4, 1, 5);
    v42 = v_shuffle32x4(v_shuffle32x4(v34, v39, 2, 6, 3, 7), v_shuffle32x4(v37, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    *(uint128_t *)&local_138[64] = v_fadd32x4(v_shuffle32x4(v32, v40, 0, 2, 4, 6), v_shuffle32x4(v32, v40, 1, 3, 5, 7));
    v43 = v_shuffle32x4(v34, v39, 0, 4, 1, 5);
    v44 = v_shuffle32x4(v43, v41, 0, 4, 1, 5);
    v45 = v_shuffle32x4(v43, v41, 2, 6, 3, 7);
    v46 = v_fmuladd32x4(v42, v42, v_fmuladd32x4(v45, v45, v_fmul32x4(v44, v44)));
    v47 = rsqrtps(v46);
    v48 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v46, v_fmul32x4(v47, v47)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47);
    v49 = (uint32_t)v48;
    v50 = v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v34);
    v51 = v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v37);
    v52 = v_fmul32x4(v39, v_shuffle32x4(v48, v48, 2, 2, 6, 6));
    v53 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v54 = v_shuffle32x4(v52, v_shuffle32x4(v50, v51, 0, 5, 2, 3), 4, 5, 2, 3);
    v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v56 = v_shuffle32x4(v_shuffle32x4(v50, v51, 4, 5, 2, 3), v52, 0, 5, 2, 3);
    v57 = v_shuffle32x4(v56, v56, 1, 2, 4, 4);
    v58 = v_fadd32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 6), v_shuffle32x4(v54, v54, 1, 2, 4, 5));
    v59 = v_fadd32x4(v58, v_shuffle32x4(v54, v54, 0, 1, 6, 4));
    v60 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v54, v58), v59, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v61 = rsqrtps(v60);
    v62 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), 0);
    v63 = (uint32_t)v_fcmp_olt32x4(0, v59);
    v64 = v_shuffle32x4(v51, v51, 1, 1, 5, 5);
    v65 = v_shuffle32x4(v52, v52, 2, 2, 6, 6);
    v66 = v_shuffle32x4(v_shuffle32x4(v51, v52, 4, 5, 2, 3), v50, 2, 0, 5, 4);
    v67 = (uint32_t)v50;
    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    v69 = v_fadd32x4(v66, v57);
    v70 = v_fsub32x4(v66, v57);
    v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v72 = v_shuffle32x4(v69, v70, 4, 1, 2, 3);
    v73 = v_shuffle32x4(v69, v70, 0, 5, 2, 3);
    v74 = (uint32_t)v71;
    v75 = v_select32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v71, v71, 3, 3, 7, 7), v_shuffle32x4(v70, v60, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v68, v65) & v_fcmp_olt32x4(v64, v65), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v69, v70, 1, 0, 6, 6), v60, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v68, v64), v_fmul32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v73, v73, 1, 2), v60, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v72, v72, 0, 2, 5, 4), v60, 4, 1, 2, 3)))));
    v76 = v_fmul32x4(v75, v75);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = rsqrtps(v78);
    v80 = rcpps(v48);
    v8 = v_select32x4(v62, v_fmul32x4(v75, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79)), u128(0x3f80000000000000, 0x0));
    v9 = v62 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80);
L_b5:
    v81 = a1->f0x1c4_32;
    if (v81 < 1) {
        return (uint64_t)v5;
    }
    v82 = (uint32_t)v8;
    v83 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
    v84 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    *(uint128_t *)&local_198[64] = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
    *(uint128_t *)&local_198[80] = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
    v85 = v_shuffle32x4(v8, v8, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v86 = 0;
    v87 = 1;
    do {
        v88 = (void *)a1->f0x1c8_64;
        v89 = sub_144da5a50(v7, (uint32_t)v86);
        v90 = v88 + (v87 << 1);
        v91 = *(uint16_u *)v90;
        if (v91 == -1) {
            v5 = (struct s_144e346f0_32 *)(uint64_t)v91;
            goto continue_b14;
        }
        v5 = (struct s_144e346f0_32 *)(uint64_t)(uint32_t)v91;
        if (*(uint16_u *)(a1->f0x180_64 + ((uint64_t)v5 << 1)) == 0xffff) goto continue_b14;
        v92 = *(uint16_u *)(v90 - 2);
        v5 = (struct s_144e346f0_32 *)a1->f0x1d8_64;
        v93 = (void *)v5 + v92 * 10;
        if (__builtin_expect(!!(v86 == (uint32_t)*(int16_u *)(v93 + 6)), 0)) {
            v94 = v7->f0x1d8_32;
            v95 = (void *)v7->f0x0_64;
            v96 = v86 << 1;
            v97 = *(uint16_u *)(v95 + (int64_t)v94 * 96 + v96 + 48);
            if (v97 != -1) {
                v98 = *(uint64_u *)&local_138[56] + ((uint32_t)(v92 * 3) << 4);
                v99 = *(uint128_t *)v98;
                v100 = v99 ^ u128(0x8000000080000000, 0x8000000080000000);
                v101 = v_shuffle32x4(v100, v99, 4, 1, 2, 7);
                v102 = v_shuffle32x4(v100, v99, 0, 5, 2, 7);
                v103 = v_fmul32x4(v9, *(uint128_u *)(v98 + 16));
                v104 = v_fmuladd32x4(v85, v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fmul32x4(v84, v_shuffle32x4(v103, v103, 2, 0, 5, 7)));
                v105 = v_fadd32x4(v104, v104);
                v106 = v_fmuladd32x4(v83, v105, v_fadd32x4(v103, *(uint128_u *)&local_138[64]));
                v107 = v_fmul32x4(v9, *(uint128_u *)(v98 + 32));
                v108 = (int64_t)v97 * 48 + ((uint64_t)v95 + (uint64_t)(uint32_t)v94 * 48);
                *(uint128_t *)(v108 + 48) = v_fmuladd32x4(v_shuffle32x4(v101, v101, 1, 0, 7, 6), *(uint128_u *)&local_198[64], v_fmuladd32x4(v_shuffle64x2(v99, v100, 1, 2), *(uint128_u *)&local_198[80], v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v102, v102, 3, 2, 5, 4), v_fmul32x4(v83, v99))));
                *(uint128_t *)(v108 + 64) = v_fmuladd32x4(v85, v_shuffle32x4(v105, v105, 1, 2, 4, 7), v_fmuladd32x4(v84, v_shuffle32x4(v105, v105, 2, 0, 5, 7), v106));
                *(uint128_t *)(v108 + 80) = v107;
            }
            if (v86 == 0 || (uint32_t)v89 == -1) goto continue_b14;
            v109 = (struct s_144e346f0_0 *)a1->f0x4a0_64;
            if (__builtin_expect(!!(v109 == NULL), 0)) {
                v109 = a1;
            }
            sub_144e34f50(v109, local_138, 0, v93);
            v5 = (struct s_144e346f0_32 *)v7->f0x0_64;
            v110 = *(uint16_u *)((void *)v5 + (int64_t)(int32_t)v7->f0x1d8_32 * 96 + v96 + 48);
            if (v110 != -1) {
                v111 = *(v256_u *)local_138;
                v112 = (void *)v5 + (int64_t)v110 * 48;
                *(v256_u *)(v112 + 16) = *(v256_u *)&local_138[16];
                *(v256_u *)v112 = v111;
            }
        } else {
            if ((uint32_t)v89 == -1) goto continue_b14;
            sub_144e35140(v7, (uint32_t)v86, local_198);
            v113 = v7->f0x1d8_32;
            v5 = (struct s_144e346f0_32 *)v7->f0x0_64;
            v114 = *(uint16_u *)((void *)v5 + (int64_t)v113 * 96 + ((int64_t)(int32_t)v89 << 1) + 48);
            if (__builtin_expect(!!(v114 != -1), 0)) {
                v115 = (int64_t)v114 * 48 + ((uint64_t)(uint32_t)v113 * 48 + (uint64_t)v5);
                v116 = *(v256_u *)(v115 + 48);
                *(v256_u *)&local_138[16] = *(v256_u *)(v115 + 64);
                *(v256_u *)local_138 = v116;
                v117 = (int64_t)v113 << 1;
                v118 = v113;
            } else {
                sub_144da5ae0(v7, local_138, (uint32_t)v89);
                v118 = (int32_t)v7->f0x1d8_32;
                v117 = v118 << 1;
                v5 = (struct s_144e346f0_32 *)v7->f0x0_64;
            }
            v119 = *(uint16_u *)((void *)v5 + v117 * 48 + (v86 << 1) + 48);
            if (__builtin_expect(!!(v119 != -1), 1)) {
                v120 = *(uint128_t *)local_138;
                v121 = *(uint128_t *)local_198;
                v122 = *(uint128_t *)&local_138[32];
                v5 = (void *)v5 + (uint64_t)(uint32_t)v118 * 48;
                v123 = v121 ^ u128(0x8000000080000000, 0x8000000080000000);
                v124 = v_shuffle32x4(v120, v120, 3, 3, 7, 7);
                v125 = (uint32_t)v120;
                v126 = v_shuffle32x4(v123, v121, 4, 1, 2, 7);
                v127 = v_shuffle32x4(v123, v121, 0, 5, 2, 7);
                v128 = v_shuffle32x4(v120, v120, 1, 2, 4, 7);
                v129 = v_fmul32x4(v122, *(uint128_u *)&local_198[16]);
                v130 = v_fmul32x4(v122, *(uint128_u *)&local_198[32]);
                v131 = v_fadd32x4(v129, *(uint128_u *)&local_138[16]);
                v132 = (int64_t)v119 * 48 + (uint64_t)v5;
                *(uint128_t *)(v132 + 48) = v_fmuladd32x4(v_shuffle32x4(v126, v126, 1, 0, 7, 6), v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v121, v123, 1, 2), v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v127, v127, 3, 2, 5, 4), v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fmul32x4(v124, v121))));
                v133 = v_fneg32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 7));
                v134 = v_fmuladd32x4(v133, v_shuffle32x4(v129, v129, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v129, v129, 2, 0, 5, 7), v128));
                v135 = v_fadd32x4(v134, v134);
                *(uint128_t *)(v132 + 64) = v_fadd32x4(v_fmuladd32x4(v135, v124, v131), v_fmuladd32x4(v133, v_shuffle32x4(v135, v135, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v135, v135, 2, 0, 5, 7), v128)));
                *(uint128_t *)(v132 + 80) = v130;
            }
        }
    continue_b14:
        v86 = v86 + 1;
        v87 = v87 + 3;
    } while ((uint64_t)v81 != v86);
    return (uint64_t)v5;
}
