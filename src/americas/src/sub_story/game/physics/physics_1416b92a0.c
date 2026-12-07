#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b92a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1403d2d10.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/task/ai_1404b2e80.h"
#include "americas/src/sub_story/game/stats/stats_1404f15a0.h"
#include "americas/src/sub_story/game/physics/physics_140771450.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/physics/physics_1409fc8b0.h"
#include "americas/src/sub_story/game/audio/audio_140b27800.h"
#include "americas/src/sub_story/game/audio/audio_1411a5670.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/network/network_1416670a0.h"
#include "americas/src/sub_story/game/peds/peds_14178d820.h"
#include "americas/src/sub_story/game/audio/audio_142074c90.h"
#include "americas/src/sub_story/game/peds/peds_142074d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1420804a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142080740.h"
#include "americas/src/sub_story/game/peds/peds_143ad8f20.h"
#include "americas/src/sub_story/game/peds/peds_143ad9540.h"
#include "americas/src/sub_story/game/peds/peds_143ad9550.h"
#include "americas/src/sub_story/game/peds/peds_143ad9590.h"
#include "americas/src/sub_story/game/renderer/renderer_143bb74e0.h"
#include "americas/src/sub_story/game/task/ai_143bb9ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1452bc290.h"
#include "americas/src/sub_story/game/camera/camera_1452bc2a0.h"
#include "americas/src/sub_story/game/task/ai_1453bd530.h"
#include "americas/src/sub_story/game/network/network_1453bdff0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1416b92a0(void)
{
    sub_1416b92b0();
    return 1;
}

void sub_1416b92b0(void)
{
    struct s_1416b92b0_32 *v1;
    struct s_1416b92b0_33 *v2;
    struct s_1416b92b0_34 *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1416b92b0_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1416b92b0_34 *)v2->f0x2148_64;
            if (v3 != NULL) {
                sub_1416b9300(v1, v3);
                v3->f0x3049c_32 = 1;
            }
        }
    }
    return;
}

void sub_1416b9300(struct s_1416b9430_1 *a1, struct s_1416b9300_1 *a2)
{
    void *v1;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[336];

    v1 = (void *)a2 + 0x16980;
    a2->f0x2aa84_32 = 0;
    sub_1416b9430(local_198, a1, a2);
    *(uint128_t *)((void *)a2 + 0x30780) = *(uint128_t *)&local_198[112];
    local_1b8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_1b8, &local_1a8);
    *(uint128_t *)((void *)a2 + 0x30790) = v_fsub32x4(*(uint128_t *)&local_198[112], local_1a8);
    v2 = *(v256_u *)&local_198[192];
    *(v256_u *)((void *)a2 + 0x307e0) = *(v256_u *)&local_198[224];
    *(v256_u *)((void *)a2 + 0x307c0) = v2;
    *(uint128_t *)((void *)a2 + 0x307b0) = *(uint128_t *)&local_198[320];
    v3 = *(uint128_t *)&local_198[32];
    v4 = *(uint128_t *)&local_198[48];
    v5 = *(uint128_t *)local_198;
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    a2->f0x307a0_f32 = f32_sqrt(f32_max_x86(f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))));
    sub_1416b9530(a1, a2, local_198, (void *)a2 + 0x15b00, v1);
    return;
}

void sub_1416b9430(struct s_14178d820_0 *a1, struct s_1416b9430_1 *a2, struct s_1416b9430_2 *a3)
{
    struct s_1416b9430_32 *v1;
    uint32_t v2;
    struct s_1416b9430_33 *v3;
    int32_t v4;
    void *v5;
    uint64_t v6, v7;
    struct s_1416b9430_34 *v8;
    uint8_t v9;

    v1 = (struct s_1416b9430_32 *)sub_14077b010(a3->f0x15348_64, a3->f0x15350_16, 0xeedcf721);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_1416b9430_33 *)v1->f0xb8_64;
        if (v3 == NULL) {
            v2 = 1;
        } else {
            v4 = v3->f0x13c0_32;
            if (v4 == 0) {
                v2 = 1;
            } else {
                v5 = (void *)v3 + 16;
                v6 = 0;
                v7 = (int64_t)v4 * 1008;
                do {
                    v6 = *(uint32_u *)(v5 + 16) == 0xfa1e0442 ? (uint64_t)v5 : v6;
                    v5 = v5 + 1008;
                    v7 = v7 - 1008;
                } while (v7 != 0);
                if (v6 == 0) {
                    v2 = 1;
                } else {
                    v2 = *(uint32_u *)(v6 + 952);
                }
            }
        }
    }
    v8 = (struct s_1416b9430_34 *)sub_1450bd950(a2->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x12_8 & 1;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a3 + 0x35bb0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~v9 & (a3->f0x35bdc_8 != 2)) != 0) {
        sub_14178d820(a1, a2, a3, v2); return;
    }
    ((void (*)(FD_ANYARGS))sub_143ad8f50)(a1, a3, 33); return;
}

void sub_1416b9530(void *a1, void *a2, struct s_1416b9530_2 *a3, void *a4, uint64_t a5)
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
    void *v1, *v3, *v17, *v30, *v34, *v49, *v50, *v53, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63,
        *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v81, *v84, *v92, *v115, *v118, *v132, *v144,
        *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160, *v161,
        *v162, *v163, *v165, *v169, *v170, *v171, *v172, *v173, *v174, *v175, *v176, *v177, *v178, *v179,
        *v180, *v181, *v182, *v183, *v184;
    struct s_1416b9530_32 *v2;
    uint32_t v4, v5, v27, v29, v32, v48, v52, v77, v82, v83, v85, v86, v87, v88, v90, v91, v94, v95, v96,
        v97, v107, v108, v109, v110, v113, v114, v116, v117, v120, v121, v122, v123, v124, v125, v127,
        v128, v129, v130, v131, v133, v134, v135, v145, v166;
    uint64_t v6, v7, v8, v12, v14, v18, v25, v28, v33, v37, v42, v45, v46, v54, v55, v80, v112, v126,
        v136, v137, v141, v142, v143, v146, v147, v164, v167, v168;
    struct s_1416b9530_33 *v9;
    struct s_1409fccc0_0 *v10;
    struct s_1416b9530_34 *v11;
    uint8_t v13, v39, v40, v41, v111;
    uint128_t v15, v16, v19, v20, v21, v22, v23, v24, v36, v44, v72, v74, v75, v78, v89, v93, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v119, v138, v139, v140;
    struct s_1416b9530_35 *v26;
    struct s_1416b9530_39 *v31;
    struct s_1453bdff0_0 *v35;
    struct s_1416b9530_41 *v38;
    bool v43;
    struct s_1416b9530_43 *v47;
    struct s_1453bd530_0 *v51;
    float v73, v76;
    struct s_1416b9530_38 *v79;
    uint8_t local_bcc8[576];
    uint64_t local_ba88;
    uint8_t local_860[16];
    uint8_t local_850[168];
    uint8_t local_5a8[24];
    uint8_t local_588[576];
    uint8_t local_308[16];
    uint128_t local_2f8;
    uint8_t local_2e8[41];
    uint8_t local_2b8[48];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[12];
    uint8_t local_248[80];
    uint8_t local_1f8[12];
    uint8_t local_1e8[40];
    uint8_t local_1c0[88];
    uint8_t local_168[32];
    uint8_t local_148[42];
    uint8_t local_118[48];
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
    __chkstk();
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
    *(ptr_u *)&local_118[16] = a1;
    *(ptr_u *)&local_168[24] = a2;
    *(ptr_u *)&local_248[56] = a4;
    *(uint128_t *)local_2e8 = 0;
    *(uint128_t *)local_168 = 0;
    *(ptr_u *)&local_2e8[16] = &local_ba88;
    local_ba88 = 1900;
    *(ptr_u *)&local_2e8[24] = local_168;
    *(uint8_t *)&local_2e8[40] = 0;
    *(ptr_u *)&local_2e8[32] = a4;
    *(ptr_u *)&local_860[8] = local_850;
    *(uint64_u *)local_860 = 10;
    *(uint64_u *)&local_850[160] = 32;
    v1 = (void *)a3 + 192;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a3 + 208) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a3 + 224) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a3 + 240) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    sub_14045cd90(local_860, v1, (void *)a3 + 320, 2);
                }
            }
        }
    }
    v2 = (struct s_1416b9530_32 *)a5;
    *(v256_u *)&local_2b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_2b8 = v256(0, 0, 0, 0);
    __chkstk();
    sub_142074c90(local_2b8, local_bcc8, local_860);
    v3 = *(ptr_u *)&local_860[8];
    v4 = *(uint32_u *)&local_860[4];
    *(uint64_u *)&local_168[16] = v4;
    v5 = (uint32_t)sub_142080740(v4, v3);
    v6 = (uint32_t)(((uint64_t)v5 << 1) + 15) & 0xfffffff0;
    __chkstk();
    v7 = (uint64_t)local_bcc8 - v6;
    __chkstk();
    v8 = v7 - v6;
    *(v256_u *)&local_1c0[36] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c0[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c0[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1c0[16] = v7;
    v9 = *(ptr_u *)&g_149975a58;
    *(uint32_u *)local_1c0 = v5;
    *(uint64_u *)&local_1c0[40] = v8;
    *(uint32_u *)&local_1c0[24] = v5;
    *(ptr_u *)&local_1c0[48] = a3;
    *(ptr_u *)&local_1c0[56] = local_2b8;
    *(ptr_u *)&local_1c0[80] = local_2e8;
    v10 = (struct s_1409fccc0_0 *)v9->f0x8_64;
    v11 = (struct s_1416b9530_34 *)sub_142074d90(*(uint64_u *)&local_118[16], *(uint64_u *)&local_168[24]);
    *(ptr_u *)&local_118[40] = v11;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = v11->f0xe0_32;
        v14 = sub_1409fccc0(v10, v11->f0x80_32, 0);
        *(uint64_u *)&local_1c0[72] = v14;
        if (v14 == 0) {
            v12 = 0;
        } else {
            *(ptr_u *)(v8 - 16) = local_1c0;
            *(ptr_u *)(v8 - 8) = local_2b8;
            sub_140b27800(v11, a3, v2, v13, __unset(stack_28), __unset(stack_30));
            v12 = 1;
        }
    }
    sub_143bb78e0(&local_288);
    v15 = local_288;
    v16 = *(uint128_t *)&a3->f0x30_64;
    v17 = *(ptr_u *)&local_118[16];
    sub_141365f20(a3, v17, local_258, local_1f8);
    local_2f8 = *(uint128_t *)(v17 + 112);
    sub_144dc3790(&local_2f8, &local_278);
    v18 = *(uint64_u *)&local_168[16];
    *(ptr_u *)&local_5a8[16] = local_588;
    *(uint64_u *)local_5a8 = 8;
    *(uint64_u *)local_588 = 0x8080808080808080;
    *(uint64_u *)&local_588[8] = 0x8080808080808080;
    *(uint64_u *)&local_588[80] = 0x8080808080808080;
    *(uint64_u *)&local_588[88] = 0x8080808080808080;
    *(uint64_u *)&local_588[160] = 0x8080808080808080;
    *(uint64_u *)&local_588[168] = 0x8080808080808080;
    *(uint64_u *)&local_588[240] = 0x8080808080808080;
    *(uint64_u *)&local_588[248] = 0x8080808080808080;
    *(uint64_u *)&local_588[320] = 0x8080808080808080;
    *(uint64_u *)&local_588[328] = 0x8080808080808080;
    *(uint64_u *)&local_588[400] = 0x8080808080808080;
    *(uint64_u *)&local_588[408] = 0x8080808080808080;
    *(uint64_u *)&local_588[480] = 0x8080808080808080;
    *(uint64_u *)&local_588[488] = 0x8080808080808080;
    *(uint64_u *)&local_588[560] = 0x8080808080808080;
    *(uint64_u *)&local_588[568] = 0x8080808080808080;
    if (__builtin_expect(!!(v18 != 0), 1)) {
        v19 = v_fmul32x4(v15, v15);
        *(uint64_u *)&local_248[16] = v12;
        *(ptr_u *)&local_118[32] = a3;
        *(ptr_u *)&local_248[32] = v3;
        *(ptr_u *)&local_248[40] = v10;
        *(ptr_u *)&local_248[48] = (void *)v2 + 0x14100;
        *(ptr_u *)&local_248[64] = (void *)v2 + 0x14108;
        v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = rsqrtps(v21);
        v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
        v24 = v_fmul32x4(v16, v16);
        v25 = 0;
        for (;;) {
            if (v2->f0x14104_32 == v2->f0x14100_32) break;
            *(uint64_u *)&local_248[24] = v25;
            v26 = v3 + (v25 << 4);
            sub_1411a6c10(local_308, *(uint32_u *)v26);
            v27 = *(uint32_u *)v26;
            v28 = sub_1409fccc0(v10, v27, 0);
            *(uint64_u *)&local_1c0[72] = v28;
            if (v28 == 0) goto continue_b110;
            sub_143ad9540(*(uint64_u *)&local_2b8[16], *(uint8_t *)&local_2b8[40], v27);
            v29 = *(uint32_u *)((void *)v26 + 12);
            v30 = *(ptr_u *)&local_118[40];
            *(ptr_u *)&local_118[24] = v26;
            if (__builtin_expect(!!(v29 != 1), 0)) {
                *(uint64_u *)&local_1c0[64] = 0;
                if ((uint32_t)sub_1403d3a30() != 0 && v2->f0x14104_32 != v2->f0x14100_32) {
                    v31 = *(ptr_u *)&local_1c0[72];
                    *(ptr_u *)&local_118[8] = v31;
                    v32 = v31->f0x4_32;
                    if (v32 != 0) {
                        *(uint64_u *)&local_248[72] = ((uint64_t)v32 << 5) + ((uint64_t)v32 << 7);
                        v33 = 0;
                        while (v2->f0x14104_32 != v2->f0x14100_32) {
                            v34 = (void *)(*(uint64_u *)(*(uint64_u *)&local_118[8] + 8) + v33);
                            if ((uint8_t)sub_1403d3a40(v34) == 0) goto continue_b135;
                            v35 = *(ptr_u *)&local_1c0[48];
                            local_268 = *(uint128_u *)(v34 + 56);
                            if ((uint8_t)sub_1453bdff0(v35, &local_268) == 0) goto continue_b135;
                            v36 = *(uint128_u *)&local_1c0[72];
                            v37 = *(uint64_u *)&local_1c0[64];
                            v38 = *(ptr_u *)&local_1c0[56];
                            *(ptr_u *)local_148 = v34;
                            *(uint128_u *)&local_148[8] = v36;
                            *(uint64_u *)&local_148[32] = v37;
                            *(uint8_t *)&local_148[24] = *(uint8_t *)&local_148[24] | 1;
                            *(uint16_u *)&local_148[40] = 0xffff;
                            v39 = v38->f0x28_8;
                            v40 = v39;
                            if ((v39 & 1) == 0) {
                                v41 = 0;
                            } else {
                                v42 = ((fn_t)*(uint64_u *)v38->f0x0_64)(local_148, &local_268);
                                v38 = *(ptr_u *)&local_1c0[56];
                                v40 = v38->f0x28_8;
                                v41 = v42;
                            }
                            if ((v40 & 4) != 0) {
                                v41 = v41 | (uint8_t)sub_143bbfad0(*(uint64_u *)(v38->f0x10_64 + 16), *(uint16_u *)&local_148[40], __noarg, __noarg);
                            }
                            if ((v40 & 8) != 0) {
                                v43 = (v41 | (uint8_t)sub_143bbe5f0(v38->f0x18_64, local_148)) == 0;
                            } else {
                                v43 = v41 == 0;
                            }
                            v26 = *(ptr_u *)&local_118[24];
                            if (v43) goto continue_b135;
                            v44 = *(uint128_u *)&local_1c0[64];
                            v45 = *(uint64_u *)&local_1c0[80];
                            *(ptr_u *)local_1e8 = v34;
                            *(uint128_u *)&local_1e8[8] = v_shuffle32x4(v44, v44, 2, 3, 0, 1);
                            *(uint8_t *)&local_1e8[24] = 1;
                            *(uint64_u *)&local_1e8[32] = v45;
                            sub_140771450(local_148, local_1e8);
                            v46 = sub_144eae720(local_148);
                            if (v46 == 0) goto continue_b135;
                            v47 = *(ptr_u *)v46;
                            if (v47 == NULL) goto continue_b135;
                            if ((v47->f0x18_32 != -1 && (v47->f0x1c_32 != -1 || v47->f0x10_64 != -1)) || (v47->f0x28_32 != -1 && (v47->f0x2c_32 != -1 || v47->f0x20_64 != -1))) {
                                v48 = v2->f0x14104_32;
                                v2->f0x14104_32 = v48 + 1;
                                v49 = *(ptr_u *)&local_248[64];
                                v50 = v49 + (uint64_t)v48 * 40;
                                *(uint64_u *)(v50 + 32) = *(uint64_u *)&local_148[32];
                                *(v256_u *)v50 = *(v256_u *)local_148;
                            }
                        continue_b135:
                            v30 = *(ptr_u *)&local_118[40];
                            v33 = v33 + 160;
                            if (*(uint64_u *)&local_248[72] == v33) break;
                        }
                    }
                }
                v51 = *(ptr_u *)(*(uint64_u *)&local_1c0[72] + 1744);
                if (v51 != NULL) {
                    sub_1453bd530(v51, local_1c0, *(uint64_u *)&local_248[48]);
                }
            }
            if (v26->f0x4_32 == 0) {
                if (*(uint32_u *)(*(uint64_u *)&local_118[24] + 8) == 0) goto L_b109;
            }
            v52 = *(uint32_u *)local_5a8;
            if (v52 != 0) {
                v53 = *(ptr_u *)&local_5a8[16];
                v54 = ((uint64_t)v52 << 4) + ((uint64_t)v52 << 6);
                v55 = 0;
                do {
                    v56 = v53 + v55;
                    if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                        *(uint8_t *)v56 = 128;
                    }
                    v57 = v56 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                        *(uint8_t *)v57 = 128;
                    }
                    v58 = v56 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                        *(uint8_t *)v58 = 128;
                    }
                    v59 = v56 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                        *(uint8_t *)v59 = 128;
                    }
                    v60 = v56 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                        *(uint8_t *)v60 = 128;
                    }
                    v61 = v56 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                        *(uint8_t *)v61 = 128;
                    }
                    v62 = v56 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                        *(uint8_t *)v62 = 128;
                    }
                    v63 = v56 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                        *(uint8_t *)v63 = 128;
                    }
                    v64 = v56 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                        *(uint8_t *)v64 = 128;
                    }
                    v65 = v56 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                        *(uint8_t *)v65 = 128;
                    }
                    v66 = v56 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                        *(uint8_t *)v66 = 128;
                    }
                    v67 = v56 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                        *(uint8_t *)v67 = 128;
                    }
                    v68 = v56 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                        *(uint8_t *)v68 = 128;
                    }
                    v69 = v56 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                        *(uint8_t *)v69 = 128;
                    }
                    v70 = v56 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                        *(uint8_t *)v70 = 128;
                    }
                    v71 = v56 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                        *(uint8_t *)v71 = 128;
                    }
                    v55 = v55 + 80;
                } while (v54 != v55);
            }
            v72 = *(uint32_u *)local_1f8;
            v73 = *(float_u *)&local_1f8[4];
            v74 = *(uint32_u *)local_258;
            v75 = *(uint64_u *)&local_258[4];
            v76 = *(float_u *)&local_1f8[8];
            *(uint32_u *)&local_5a8[4] = 0;
            v77 = 0;
            v78 = __clobbered_xmm2;
            do {
                if (v2->f0x14104_32 == v2->f0x14100_32) break;
                sub_1407cc710(local_118);
                sub_1420804a0(*(uint64_u *)&local_1c0[72], v77, local_118);
                sub_1404b3170(*(uint64_u *)local_118, local_1e8);
                v79 = *(ptr_u *)local_1e8;
                v80 = v77 >> 5;
                *(uint32_u *)&local_118[8] = (uint32_t)1 << ((uint8_t)v77 & 0x1f);
                for (;;) {
                    sub_1452bc290(*(uint64_u *)local_118, local_148);
                    if (*(uint64_u *)local_148 == (uint64_t)v79) break;
                    if (v2->f0x14104_32 == v2->f0x14100_32) break;
                    if (__builtin_expect(!!(v79 != NULL), 0)) {
                        v81 = (void *)(v79->f0x8_64 & 0xfffffffffffffff0);
                        if (__builtin_expect(!!((((v30 == v79) & *(uint8_t *)&local_248[16]) | (v81 == NULL)) == 0), 0)) {
                            if (__builtin_expect(!!((*(uint32_u *)(*(uint64_u *)&local_118[24] + (v80 << 2) + 4) & *(uint32_u *)&local_118[8]) == 0), 0)) {
                                v82 = v79->f0x84_32;
                                v83 = *(uint32_u *)local_5a8;
                                if (v83 != 0) {
                                    v85 = ((v82 >> 16) ^ v82) * 0x85ebca6b;
                                    v84 = *(ptr_u *)&local_5a8[16];
                                    v86 = ((v85 >> 13) ^ v85) * 0xc2b2ae35;
                                    v87 = (v86 >> 16) ^ v86;
                                    v88 = v83 - 1;
                                    v89 = (uint8_t)v87 & 0x7f;
                                    v90 = v87 >> 7;
                                    for (;;) {
                                        v91 = v90 & v88;
                                        v92 = v84 + (uint64_t)v91 * 80;
                                        v93 = *(uint128_t *)v92;
                                        v78 = v_eq8x16(v93, v_shuffle8x16(v89, v89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0));
                                        v94 = movemask8x16(v78);
                                        if (v94 != 0) {
                                            v95 = (uint16_t)v94;
                                            do {
                                                v96 = ctz32(v95);
                                                if (*(uint32_u *)(v92 + ((uint64_t)v96 << 2) + 16) == v82) {
                                                    if ((v96 | (v91 << 4)) != -1) goto L_b98;
                                                    goto break_b73;
                                                }
                                                v97 = (v95 - 1) & v95;
                                                v95 = v97;
                                            } while (v95 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0)) != 0) break;
                                        v90 = v91 + 1;
                                    }
                                }
                            break_b73:
                                sub_1404f15a0(local_248, v82, v78);
                                v98 = *(uint32_u *)&local_248[8];
                                v99 = local_278;
                                v100 = v_fsub32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_288, v_shuffle32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fadd32x4(*(uint128_t *)local_248, *(uint128_u *)(*(uint64_u *)&local_1c0[72] + 1728)), 4, 5, 2, 3)), v99);
                                v101 = v_fmul32x4(v100, v100);
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))) > as_f32((uint32_t)v_fmul32x4(v23, v23)))) {
                                    *(uint64_u *)local_148 = 0x7f7fffff7f7fffff;
                                    *(uint64_u *)&local_148[8] = 0x7f7fffff7f7fffff;
                                    *(uint64_u *)&local_148[16] = 0xff7fffffff7fffff;
                                    *(uint64_u *)&local_148[24] = 0xff7fffffff7fffff;
                                    sub_144f412b0(v81, local_148);
                                    v102 = *(uint128_t *)local_148;
                                    v103 = *(uint128_t *)&local_148[16];
                                    v104 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v103, v102), v_fneg32x4(v99));
                                    v105 = v_fmul32x4(v104, v104);
                                    v78 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                                    if (!(as_f32((uint32_t)v78) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))) {
                                        v106 = v_shuffle32x4(v_shuffle32x4(v74, v102, 0, 0, 4, 4), v75, 0, 3, 4, 5);
                                        v78 = v_shuffle32x4(v106, v106, 0, 2, 7, 5);
                                        if ((v_fcmp_olt32x4(v_shuffle32x4(v103, v72, 0, 1, 2, 4), v78) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                            if (!(as_f32((uint32_t)v_shuffle32x4(v102, v102, 1, 1, 3, 3)) > v73)) {
                                                if (!(as_f32((uint32_t)v_shuffle64x2(v102, v102, 1, 2)) > v76)) {
                                                    a3 = *(ptr_u *)&local_118[32];
                                                    v30 = *(ptr_u *)&local_118[40];
                                                    goto L_b63;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v107 = ((v82 >> 16) ^ v82) * 0x85ebca6b;
                                    v108 = ((v107 >> 13) ^ v107) * 0xc2b2ae35;
                                    v109 = (v108 >> 16) ^ v108;
                                    v110 = v109 >> 7;
                                    v111 = (uint8_t)v109 & 0x7f;
                                    v112 = v83;
                                    v113 = ((uint64_t)v109 & 0xffffffffffffff00) | v111;
                                    for (;;) {
                                        if ((uint32_t)v112 == 0) {
                                            v114 = 0;
                                        } else {
                                            v116 = v112 - 1;
                                            v115 = *(ptr_u *)&local_5a8[16];
                                            v117 = v110 & v116;
                                            for (;;) {
                                                v118 = v115 + (uint64_t)v117 * 80;
                                                v119 = *(uint128_t *)v118;
                                                v120 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v111, (uint128_t)v111, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v119));
                                                if (v120 != 0) {
                                                    v121 = (uint16_t)v120;
                                                    for (;;) {
                                                        v122 = ctz32(v121);
                                                        if (*(uint32_u *)(v118 + ((uint64_t)v122 << 2) + 16) == v82) {
                                                            v123 = (uint32_t)v112 << 4;
                                                            v124 = v122 | (v117 << 4);
                                                            if (v124 == v123) {
                                                                v78 = __clobbered_xmm2;
                                                                goto L_b98;
                                                            }
                                                            v125 = v123 - 1;
                                                            v126 = v124;
                                                            for (;;) {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v115 + (uint64_t)((uint32_t)v126 >> 4) * 80 + ((uint32_t)v126 & 0xf)))) {
                                                                    v78 = __clobbered_xmm2;
                                                                    goto L_b98;
                                                                }
                                                                if (v125 == (uint32_t)v126) {
                                                                    v78 = __clobbered_xmm2;
                                                                    goto L_b98;
                                                                }
                                                                v126 = (uint32_t)(v126 + 1);
                                                            }
                                                        }
                                                        v127 = (v121 - 1) & v121;
                                                        if (v127 == 0) break;
                                                        v121 = v127;
                                                    }
                                                }
                                                v128 = movemask8x16(v_select8x16(v119, v_neg8x16(v119), v119) & v_ne8x16(v119, 0));
                                                if (v128 != 0) break;
                                                v117 = (v117 + 1) & v116;
                                            }
                                            v129 = *(uint32_u *)&local_5a8[4];
                                            if (v129 != (uint32_t)v112 * 1392 / 100) break;
                                            v114 = v129;
                                        }
                                        sub_143ad9590(local_5a8, v114 << 1);
                                        v112 = *(uint32_u *)local_5a8;
                                        v113 = v113;
                                    }
                                    v130 = ctz32(v128);
                                    *(uint8_t *)(v118 + v130) = v113;
                                    *(uint32_u *)&local_5a8[4] = *(uint32_u *)&local_5a8[4] + 1;
                                    v131 = (v117 << 4) | v130;
                                    v132 = *(ptr_u *)&local_5a8[16];
                                    v133 = *(uint32_u *)local_5a8 << 4;
                                    if (v131 == v133) {
                                        v134 = v131;
                                    } else {
                                        v134 = v131;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v132 + (uint64_t)(v134 >> 4) * 80 + (v134 & 0xf)))) break;
                                            v135 = v134 + 1;
                                            if (v133 == v135) {
                                                v134 = v133;
                                                break;
                                            }
                                            v134 = v135;
                                        }
                                    }
                                    *(uint32_u *)(v132 + (uint64_t)(v134 >> 4) * 80 + ((uint64_t)(v134 & 0xf) << 2) + 16) = v82;
                                    v78 = __clobbered_xmm2;
                                }
                            L_b98:
                                v30 = *(ptr_u *)&local_118[40];
                                a3 = *(ptr_u *)&local_118[32];
                                goto L_b99;
                            }
                        L_b63:
                            *(ptr_u *)(v8 - 16) = local_1c0;
                            *(ptr_u *)(v8 - 8) = local_2b8;
                            sub_140b27800(v79, a3, v2, (uint8_t)v77, __unset(stack_28), __unset(stack_30));
                            v79 = *(ptr_u *)local_1e8;
                            v78 = __clobbered_xmm2;
                        L_b99:
                            if (v79 == NULL) goto L_b101;
                        }
                        v79 = (struct s_1416b9530_38 *)v79->f0x10_64;
                        *(ptr_u *)local_1e8 = v79;
                        continue;
                    }
                L_b101:
                    v136 = *(uint64_u *)&local_1e8[8];
                    if (((((uint8_t)v136 & 1) == 0) | (v136 < 2)) != 0) {
                        v79 = NULL;
                    } else {
                        v137 = v136 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_1e8[8] = v137;
                        v79 = *(ptr_u *)v137;
                        *(ptr_u *)local_1e8 = v79;
                    }
                }
                sub_1452bc2a0(*(uint64_u *)local_118);
                v77 = v77 + 1;
            } while (v77 != 53);
        L_b109:
            sub_143ad9550(local_2b8);
            v3 = *(ptr_u *)&local_248[32];
            v10 = *(ptr_u *)&local_248[40];
        continue_b110:
            v25 = *(uint64_u *)&local_248[24] + 1;
            if (v25 == *(uint64_u *)&local_168[16]) break;
        }
    }
    if (v2->f0x14104_32 == v2->f0x14100_32) {
        if (a3->f0x160_8 == 0) {
            v2->f0x14104_32 = 0;
            v138 = v_fmul32x4((uint128_t)a3->f0x20_64, u128(0x3f4000003f000000, 0x3f4000003f000000));
            v139 = v_fmul32x4((uint128_t)a3->f0x10_64, u128(0x3f4000003f000000, 0x3f4000003f000000));
            v140 = v_fmul32x4((uint128_t)a3->f0x0_64, u128(0x3f4000003f000000, 0x3f4000003f000000));
            a3->f0x30_64 = v_fmul32x4((uint128_t)a3->f0x30_64, u128(0x3f4000003f000000, 0x3f4000003f000000));
            a3->f0x20_64 = v138;
            a3->f0x10_64 = v139;
            a3->f0x0_64 = v140;
            a3->f0x160_8 = 1;
            v141 = *(uint64_u *)&local_118[16];
            v142 = *(uint64_u *)&local_168[24];
            v143 = *(uint64_u *)&local_248[56];
            *(ptr_u *)(v8 - 16) = v2;
            sub_1416b9530(v141, v142, a3, v143, __unset(stack_28));
        }
    }
    v144 = *(ptr_u *)&local_5a8[16];
    v145 = *(uint32_u *)local_5a8;
    if (v145 != 0) {
        v146 = ((uint64_t)v145 << 4) + ((uint64_t)v145 << 6);
        v147 = 0;
        do {
            v148 = v144 + v147;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = v148 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v150 = v148 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v151 = v148 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = v148 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = v148 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = v148 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = v148 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = v148 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = v148 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = v148 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = v148 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = v148 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = v148 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = v148 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = v148 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v147 = v147 + 80;
        } while (v146 != v147);
        v144 = *(ptr_u *)&local_5a8[16];
    }
    *(uint32_u *)&local_5a8[4] = 0;
    if (__builtin_expect(!!((void *)local_588 != v144 && v144 != NULL), 0)) {
        sub_144d9c130(v144);
    }
    *(uint64_u *)&local_850[160] = 32;
    *(uint32_u *)&local_860[4] = 0;
    v164 = *(uint64_u *)&local_860[8];
    if (__builtin_expect(!!((uint64_t)local_850 != v164 && v164 != 0), 0)) {
        sub_144d9c130(v164);
    }
    v165 = *(ptr_u *)&local_168[8];
    v166 = *(uint32_u *)local_168;
    if (v166 != 0) {
        v167 = (uint64_t)v166 * 528;
        v168 = 0;
        do {
            v169 = v165 + v168;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = v169 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v171 = v169 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = v169 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = v169 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = v169 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = v169 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = v169 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = v169 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = v169 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v179 = v169 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v180 = v169 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
            }
            v181 = v169 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = v169 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = v169 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = v169 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v168 = v168 + 528;
        } while (v167 != v168);
        v165 = *(ptr_u *)&local_168[8];
    }
    *(uint32_u *)&local_168[4] = 0;
    if (v165 != NULL) {
        sub_144d9c130(v165);
    }
    return;
}
