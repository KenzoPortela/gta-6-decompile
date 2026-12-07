#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141431740.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/scene/scene_14132fc50.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073f0.h"
#include "americas/src/sub_story/game/physics/physics_145e71620.h"

int64_t sub_141431740(void *a1, struct s_141431760_1 *a2, uint32_t a3, struct s_141431760_3 *a4, uint64_t a5)
{
    return sub_141431760(a1, a2, a3, a4, a5, 1);
}

int64_t sub_141431760(void *a1, struct s_141431760_1 *a2, uint32_t a3, struct s_141431760_3 *a4, uint64_t a5, uint8_t a6)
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
    struct s_141431760_32 *v1;
    uint64_t v2, v5, v6, v8, v9, v12, v13, v14, v16, v18, v20, v21, v23, v24, v34, v35, v45, v51, v53,
        v58;
    uint8_t v3, v7, v48, v54;
    uint16_t v4, v44;
    uint32_t v10, v11, v38, v43, v47;
    void *v15;
    struct s_141431760_33 *v17;
    uint128_t v19, v25, v26, v27, v28, v29, v30, v31, v32, v33, v36, v37, v39, v40, v41, v42;
    float v22;
    struct s_141431760_34 *v46;
    int32_t v49;
    int64_t v50, v56, v57;
    struct s_141431760_35 *v52;
    struct s_141431760_37 *v55;
    uint64_t local_118;
    uint8_t local_110[16];
    uint8_t local_100[24];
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
    v1 = (struct s_141431760_32 *)a5;
    sub_144daa2b0(local_110);
    v2 = a3;
    v3 = a4->f0x1c_8 & 8;
    v4 = *(uint16_u *)((void *)a2 + (v2 << 1) + 40);
    *(uint64_u *)&local_100[8] = v2;
    if (v3 == 0) {
        v5 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint8_t)v4 >> 5) << 2) + 1096;
        *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
    }
    *(uint32_u *)local_100 = 0xffff;
    VCALL(a4, 61)(a4, v4, local_100);
    if (v1 == NULL) {
        *(uint16_u *)&local_100[20] = 0xffff;
        *(uint8_t *)&local_100[23] = 1;
        v6 = 1 - a3;
    } else {
        *(uint8_t *)&local_100[23] = v1->f0x20_64 == 0;
        v6 = 1 - a3;
        *(uint16_u *)&local_100[20] = (uint16_t)sub_1401c0010(v1, *(uint16_u *)((void *)a2 + (v6 << 1) + 40));
    }
    v7 = a2->f0x8b_8;
    *(ptr_u *)&local_110[8] = a1;
    *(uint32_u *)&local_100[4] = v7;
    if (v7 == 0) {
        v8 = (uint64_t)&local_118;
        v9 = 0;
    } else {
        v10 = *(uint32_u *)((void *)a2 + (v6 << 2) + 68);
        v11 = *(uint32_u *)((void *)a2 + (*(uint64_u *)&local_100[8] << 2) + 68);
        v12 = (uint32_t)v7 << 6;
        __chkstk();
        v8 = (uint64_t)&local_118 - v12;
        v13 = (uint32_t)v7 << 5;
        v14 = (uint32_t)(a3 != 0) << 4;
        v15 = (void *)a2 + 112;
        v16 = 0;
        do {
            v17 = (struct s_141431760_33 *)sub_145165400();
            v18 = v8 + (v16 << 1);
            v19 = *(uint128_t *)v18;
            v20 = v17->f0x8_64 + *(uint16_u *)v15 * v17->f0x14_32;
            v21 = v14 + v20;
            *(uint128_t *)v18 = v_shuffle32x4(v19, *(uint128_u *)v21, 4, 5, 6, 3);
            v22 = *(float_u *)(v20 + 44);
            *(uint8_t *)(v18 + 12) = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22) * 255.0f)));
            v23 = v18 + 16;
            *(uint128_t *)v23 = v_shuffle32x4(*(uint128_t *)(v20 + 64), *(uint128_u *)v23, 0, 1, 2, 7);
            v24 = *(uint64_u *)&local_100[8];
            *(uint32_u *)(v18 + 28) = *(uint32_u *)(v20 + 12);
            v25 = *(uint128_t *)v23;
            v26 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v27 = (uint32_t)v26;
            v28 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v26, v26, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
            v34 = v18 + 32;
            *(uint128_t *)v34 = v_shuffle32x4(v33, *(uint128_u *)v34, 0, 1, 2, 7);
            v35 = v18 + 48;
            *(uint128_t *)v35 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7)), v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_shuffle32x4(v25, v25, 1, 2, 4, 7))), *(uint128_u *)v35, 0, 1, 2, 7);
            *(uint32_u *)(v18 + 44) = v11;
            *(uint32_u *)(v18 + 60) = v10;
            *(uint16_u *)(v18 + 14) = *(uint16_u *)(v20 + (v24 << 1) + 248);
            if (a3 == 1) {
                v25 = v_shuffle32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25, 0, 1, 2, 7);
                *(uint128_t *)v23 = v25;
                v36 = *(uint128_t *)v34;
                v37 = *(uint128_t *)v35;
                *(uint128_t *)v34 = v_shuffle32x4(v36 ^ u128(0x8000000080000000, 0x8000000080000000), v36, 0, 1, 2, 7);
                *(uint128_t *)v35 = v_shuffle32x4(v37 ^ u128(0x8000000080000000, 0x8000000080000000), v37, 0, 1, 2, 7);
                v38 = *(uint32_u *)(v20 + 124);
            } else {
                v38 = *(uint32_u *)(v21 + 108);
            }
            v39 = v38;
            v40 = v_fmul32x4(u128(0x3c0102043c010204, 0x3c0102043c010204), v_sitof32x4(v_ashr32x4(v_shlv32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), 0x800000010), 24)));
            v41 = v_shuffle32x4(v_fmul32x4(v25, v_shuffle32x4(insert128(insert128(0x3c010204, as_u32(0.007874016f * (float)(int32_t)(int8_t)v38), 0, 32), (uint64_t)v40, 64, 64), v40, 0, 2, 5, 7)), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            *(uint8_t *)(v18 + 13) = ((uint8_t)(v19 >> 104) & 0xfe) | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) >= 0.003921569f * (float)(int32_t)(v38 >> 24));
            v16 = v16 + 32;
            v15 = v15 + 2;
        } while (v13 != v16);
        v9 = v8;
    }
    v43 = *(uint32_u *)local_100;
    *(uint8_t *)(v8 - 32) = ((uint32_t)a2->f0x8c_16 >> 9) & 1;
    v44 = *(uint16_u *)&local_100[20];
    v45 = a5;
    v46 = *(ptr_u *)&local_110[8];
    v47 = *(uint32_u *)&local_100[4];
    *(uint8_t *)(v8 - 40) = *(uint8_t *)&local_100[23];
    v48 = a6;
    *(uint64_u *)(v8 - 24) = v45;
    *(uint16_u *)(v8 - 16) = v44;
    *(uint8_t *)(v8 - 48) = v48;
    v49 = (uint32_t)sub_141431c80(v46, v43, v47, v9, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v50 = (int32_t)v46->f0x41c_32 - (int64_t)v49;
    if ((int32_t)v50 >= 1) {
        v51 = 0;
        do {
            v52 = (struct s_141431760_35 *)sub_145165400();
            v53 = v51 + 1;
            *(uint16_u *)(*(uint16_u *)((void *)a2 + (v51 << 1) + 112) * v52->f0x14_32 + v52->f0x8_64 + (*(uint64_u *)&local_100[8] << 1) + 244) = (uint32_t)v49 + v51;
            v51 = v53;
        } while ((uint32_t)v50 != v51);
    }
    v54 = a2->f0x8b_8;
    if ((int32_t)v50 < v54) {
        for (;;) {
            v55 = (struct s_141431760_37 *)sub_145165400();
            v56 = v50 + 1;
            *(uint16_u *)(*(uint16_u *)((void *)a2 + (v50 << 1) + 112) * v55->f0x14_32 + v55->f0x8_64 + (*(uint64_u *)&local_100[8] << 1) + 244) = 0xffff;
            if (v56 >= v54) break;
            v50 = v56;
        }
    }
    QueryPerformanceCounter(&local_118);
    v57 = local_118 - *(uint64_u *)local_110;
    v58 = v46->f0x0_64 + 28;
    *(float_u *)v58 = f32_fma((float)v57, *(float_u *)&g_149e4f5c4, *(float_u *)v58);
    return v57;
}

int32_t sub_141431c80(struct s_141431c80_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint16_t a9)
{
    uint64_t v1, v8, v13, v18, v19, v23, v35, v39, v41, v42, v47, v49, v54, v58, v60, v62, v63, v66, v67,
        v70, v72, v73, v112, v117, v118, v137, v138;
    uint8_t v2, v4, v5, v17, v20, v21, v22, v29, v43, v44, v46, v50, v51, v59;
    uint16_t v3, v15;
    struct s_141431c80_32 *v6;
    void *v7, *v14, *v16, *v40, *v48, *v55, *v57, *v64, *v68, *v69, *v74, *v75, *v77, *v78, *v79, *v119,
        *v120, *v127, *v131, *v135, *v139;
    uint32_t v9, v11, v30, v32, v34, v36, v38, v45, v52, v53, v61, v65, v71, v116, v136;
    int32_t v10, v12;
    bool v24, v31, v33, v56;
    uint128_t v25, v26, v27, v28, v76, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v113, v114, v115, v121, v122, v123, v124, v125, v126, v128, v129, v130, v132, v133, v134;
    struct s_1458073f0_0 *v37;
    float v96;

    v1 = a8;
    v2 = a6;
    v3 = a9;
    v4 = a7;
    v5 = a5;
    v6 = (struct s_141431c80_32 *)a1->f0x0_64;
    v7 = (void *)a1->f0x38_64;
    v8 = sub_1447f6220(v6, v7, a2);
    a1->f0x410_16 = a1->f0x410_16 + (uint16_t)a3;
    v9 = a1->f0x41c_32;
    v10 = a3 + v9;
    v11 = v10 < 1024 ? v10 : 1024;
    ((fn_t)v6->f0x80_64)(__noarg, v7);
    if (a1->f0x41c_32 < v11) {
        if (a1->f0x418_32 < v11) {
            sub_145e71620((void *)a1 + 1048, v11);
        }
    }
    a1->f0x41c_32 = v11;
    v12 = v11 - v9;
    ((fn_t)*(uint64_u *)(a1->f0x0_64 + 136))();
    if ((uint32_t)v8 != 0xffff) {
        v13 = a1->f0x38_64;
        v14 = (void *)(uint64_t)(uint32_t)v8;
        v15 = a1->f0x8_16;
        v16 = (void *)(v13 + ((uint64_t)v14 << 2));
        v17 = *(uint8_t *)(v16 + 1);
        v18 = *(uint8_t *)v16;
        v19 = v18 * 608 + a1->f0x48_64;
        v20 = v17 & 3;
        v21 = v20 == 3;
        v22 = v21;
        v23 = (__clobbered_r9 & 0xffffffffffffff00) | (v5 & v4);
        v24 = v20 != 3;
        if (v24) {
            v14 = (void *)v18;
            v25 = 0x3f800000;
            v26 = u128(0x3f800000, 0x0);
            v27 = 0x3f80000000000000;
            v28 = 0;
        } else {
            v13 = sub_140db71e0(a1, (uint32_t)v8);
            v22 = v21;
            v23 = (uint32_t)v23;
            if (v13 == 0) {
                v25 = 0x3f800000;
                v26 = u128(0x3f800000, 0x0);
                v27 = 0x3f80000000000000;
                v28 = 0;
            } else {
                v25 = *(uint128_t *)(v13 + 112);
                v26 = *(uint128_t *)(v13 + 144);
                v27 = *(uint128_t *)(v13 + 128);
                v28 = *(uint128_t *)(v13 + 160);
            }
        }
        v29 = (uint8_t)v23 & v22;
        v30 = (v23 & 0xffffffffffffff00) | v29;
        v31 = (uint32_t)v8 != v15;
        if (v31 && !v24) {
            v13 = (v13 & 0xffffffffffffff00) | 1;
            if (a1->f0x360_32 == 3) goto L_b18;
        }
        if ((~v17 & 7) != 0) {
            v13 = 0;
        } else {
            v13 = (v13 & 0xffffffffffffff00) | (uint8_t)(a1->f0x360_32 == 3);
        }
    L_b18:
        v32 = (uint8_t)v13;
        v33 = v1 == 0;
        v34 = v33 ? v32 : (v3 != 0xffff ? v32 : (v2 != 0 ? v32 : 1));
        v35 = ((uint64_t)v30 & 0xffffffffffffff00) | 255;
        if ((((v11 == v9) | (uint8_t)v34 | v33 | v2 | ~v29) & 1) == 0) {
            v36 = a1->f0x46c_32;
            if (v36 == 0) {
                if (a1->f0x468_32 == 0) {
                    v37 = (void *)a1 + 1128;
                    v38 = 0;
                    goto L_b37;
                }
                v39 = 0;
                v40 = (void *)a1->f0x470_64;
            } else {
                v40 = (void *)a1->f0x470_64;
                v14 = v40 + 8;
                v35 = 0;
                do {
                    if (*(uint64_u *)(v14 - 8) != v1 || *(uint16_u *)v14 != v3) goto continue_141431ef4;
                    v41 = (uint64_t)(uint32_t)v35 << 4;
                    v42 = (uint64_t)v40 + v41 + 10;
                    v43 = *(uint8_t *)v42;
                    if (v31) {
                        v44 = v43 | 2;
                    } else {
                        v44 = v43 | 1;
                    }
                    *(uint8_t *)v42 = v44;
                    v45 = v12;
                    v46 = v34;
                    goto L_b41;
                continue_141431ef4:
                    v35 = v35 + 1;
                    v14 = v14 + 16;
                } while (v36 != v35);
                if (v36 >= a1->f0x468_32) {
                    if (v36 > 254) {
                        a1->f0x412_16 = a1->f0x412_16 + 1;
                        v45 = v12;
                        v46 = 1;
                        v35 = ((uint64_t)v36 & 0xffffffffffffff00) | 255;
                        goto L_b41;
                    }
                    v37 = (void *)a1 + 1128;
                    v35 = v36;
                    v38 = v36;
                    goto L_b37;
                }
                v39 = v36;
            }
            v47 = v39 << 4;
            a1->f0x46c_32 = v36 + 1;
            v48 = v40 + v47;
            *(uint64_u *)v48 = v1;
            *(uint16_u *)(v48 + 8) = v3;
            *(uint16_u *)(v48 + 10) = 0xff00;
            a1->f0x412_16 = a1->f0x412_16 + 1;
            v49 = a1->f0x470_64 + v47 + 10;
            v50 = *(uint8_t *)v49;
            if (v31) {
                v51 = v50 | 2;
            } else {
                v51 = v50 | 1;
            }
            *(uint8_t *)v49 = v51;
            v52 = v36;
            v45 = v12;
            v46 = v34;
            v35 = v52;
            goto L_b41;
        L_b37:
            ((fn_t)*(uint64_u *)(a1->f0x0_64 + 128))(v35, v14, v15, v29);
            v53 = a1->f0x46c_32;
            if (v53 != a1->f0x468_32) {
                v54 = v53;
            } else {
                sub_1458073f0(v37, (v53 > 1 ? v53 >> 1 : 1) + v53);
                v54 = a1->f0x46c_32;
            }
            v55 = (void *)a1->f0x470_64;
            a1->f0x46c_32 = v54 + 1;
            v56 = (uint32_t)v8 == v15;
            v57 = v55 + ((uint64_t)(uint32_t)v54 << 4);
            *(uint64_u *)v57 = v1;
            *(uint16_u *)(v57 + 8) = v3;
            *(uint16_u *)(v57 + 10) = 0xff00;
            a1->f0x412_16 = a1->f0x412_16 + 1;
            v58 = (uint64_t)v38 << 4;
            v59 = 2 - v56;
            v60 = a1->f0x470_64 + v58 + 10;
            *(uint8_t *)v60 = *(uint8_t *)v60 | v59;
            ((fn_t)*(uint64_u *)(a1->f0x0_64 + 136))(v56, v58, v59, v3);
            v30 = (__clobbered_r9 & 0xffffffffffffff00) | v29;
            v45 = v12;
            v46 = v34;
            v35 = v38;
        } else {
            v45 = v12;
            v46 = v34;
        }
    L_b41:
        if ((int32_t)v45 < 1) {
            return v9;
        }
        v61 = ((uint32_t)v31 << 3) + ((uint64_t)v2 << 1) + ((uint64_t)(uint8_t)v30 << 2) + 1;
        v62 = v45;
        if (v46 != 0) {
            v63 = v62 << 6;
            v64 = a4 + 16;
            v65 = v9;
            v66 = 0;
            do {
                v67 = a1->f0x420_64 + (uint64_t)v65 * 144;
                v68 = (void *)(v67 + 12);
                *(uint16_u *)v68 = ((uint32_t)*(uint16_u *)v68 & 0xfffff000) | v61 | 0x10;
                *(uint16_u *)(v67 + 14) = v8;
                v69 = v64 + v66;
                *(uint128_t *)v67 = v_shuffle32x4(*(uint128_t *)(v69 - 16), *(uint128_u *)v67, 0, 1, 2, 7);
                v66 = v66 + 64;
                *(uint128_t *)(v67 + 16) = *(uint128_t *)v69;
                *(uint16_u *)(v67 + 32) = v65;
                v65 = v65 + 1;
            } while (v63 != v66);
        } else {
            if ((uint8_t)v30 == 0) {
                v70 = v62 << 6;
                v71 = v9;
                v72 = 0;
                for (;;) {
                    v73 = a1->f0x420_64 + (uint64_t)v71 * 144;
                    v74 = (void *)(v73 + 12);
                    *(uint16_u *)v74 = ((uint32_t)*(uint16_u *)v74 & 0xfffff000) | v61;
                    *(uint16_u *)(v73 + 14) = v8;
                    v75 = a4 + v72;
                    v76 = v_shuffle32x4(*(uint128_t *)v75, *(uint128_u *)v73, 0, 1, 2, 7);
                    *(uint128_t *)v73 = v76;
                    *(float_u *)(v73 + 96) = (float)(int32_t)(uint32_t)*(uint8_t *)(v75 + 12) * 0.003921569f;
                    v77 = (void *)(v73 + 16);
                    *(uint128_t *)v77 = *(uint128_t *)(v75 + 16);
                    v78 = (void *)(v73 + 32);
                    *(uint128_t *)v78 = *(uint128_t *)(v75 + 32);
                    v72 = v72 + 64;
                    v79 = (void *)(v73 + 48);
                    *(uint128_t *)v79 = *(uint128_t *)(v75 + 48);
                    v80 = v_fsub32x4(v76, *(uint128_u *)(v19 + 288));
                    *(uint128_t *)(v73 + 64) = v80;
                    *(uint16_u *)(v73 + 100) = v71;
                    v81 = *(uint32_u *)(v19 + 232);
                    v82 = *(uint32_u *)(v19 + 228);
                    v83 = *(uint32_u *)(v19 + 224);
                    v84 = *(uint32_u *)(v19 + 208);
                    v85 = *(uint128_t *)v77;
                    v86 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v84, v81, 0, 4, 2, 3), v82, 0, 1, 4, 3), v84, 0, 1, 2, 4);
                    v87 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
                    v88 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v81, (uint128_t)*(uint32_u *)(v19 + 212), 0, 4, 2, 3), v83, 0, 1, 4, 3), v81, 0, 1, 2, 4);
                    v89 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v82, v83, 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v19 + 216), 0, 1, 4, 3), v82, 0, 1, 2, 4);
                    v90 = v_fneg32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7));
                    v91 = v_fmuladd32x4(v90, v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7), v87));
                    v92 = (uint32_t)v91;
                    v93 = v_fmuladd32x4(v89, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v86)));
                    v94 = v_shuffle32x4(v_fmul32x4(v85, v_fmuladd32x4(v90, v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v87))), 0, 0, 1, 2, 7);
                    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                    v96 = *(float_u *)(v19 + 220);
                    *(float_u *)(v73 + 80) = v96 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
                    v97 = *(uint128_t *)v78;
                    v98 = v_fmuladd32x4(v90, v_shuffle32x4(v97, v97, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7), v87));
                    v99 = (uint32_t)v98;
                    v100 = v_fmuladd32x4(v89, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v86)));
                    v101 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v90, v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v87)), v97), 0, 0, 1, 2, 7);
                    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                    *(float_u *)(v73 + 84) = v96 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)));
                    v103 = *(uint128_t *)v79;
                    v104 = v_fmuladd32x4(v90, v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 7), v87));
                    v105 = (uint32_t)v104;
                    v106 = v_fmuladd32x4(v89, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v86)));
                    v107 = v_shuffle32x4(v_fmul32x4(v103, v_fmuladd32x4(v90, v_shuffle32x4(v106, v106, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7), v87))), 0, 0, 1, 2, 7);
                    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                    *(float_u *)(v73 + 88) = v96 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)));
                    if (v70 == v72) {
                        return v9;
                    }
                    v71 = v71 + 1;
                }
            }
            v109 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
            v110 = v_shuffle32x4(v27, 0, 0, 4, 1, 5);
            v111 = (uint32_t)v28;
            v112 = v62 << 6;
            v113 = v_shuffle32x4(v109, v110, 0, 4, 1, 5);
            v114 = v_shuffle32x4(v109, v110, 2, 6, 3, 7);
            v115 = v_shuffle32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v116 = v9;
            v117 = 0;
            do {
                v118 = a1->f0x420_64 + (uint64_t)v116 * 144;
                v119 = (void *)(v118 + 12);
                *(uint16_u *)v119 = ((uint32_t)*(uint16_u *)v119 & 0xfffff000) | v61;
                *(uint16_u *)(v118 + 14) = v8;
                v120 = a4 + v117;
                v121 = *(uint32_u *)v120;
                v122 = *(uint32_u *)(v120 + 4);
                v123 = *(uint32_u *)(v120 + 8);
                *(uint128_t *)v118 = v_shuffle32x4(v_fmuladd32x4(v115, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fmuladd32x4(v114, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v115), v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v114, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v113, v_shuffle32x4(v111, v111, 0, 0, 0, 0)))))))), *(uint128_u *)v118, 0, 1, 2, 7);
                v124 = *(uint32_u *)(v120 + 16);
                v125 = *(uint32_u *)(v120 + 20);
                v126 = *(uint32_u *)(v120 + 24);
                v127 = (void *)(v118 + 16);
                *(uint128_t *)v127 = v_shuffle32x4(v_fmuladd32x4(v115, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmuladd32x4(v114, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v113))), *(uint128_u *)v127, 0, 1, 2, 7);
                *(uint32_u *)(v118 + 28) = *(uint32_u *)(v120 + 28);
                v128 = *(uint32_u *)(v120 + 32);
                v129 = *(uint32_u *)(v120 + 36);
                v130 = *(uint32_u *)(v120 + 40);
                v131 = (void *)(v118 + 32);
                *(uint128_t *)v131 = v_shuffle32x4(v_fmuladd32x4(v115, v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmuladd32x4(v114, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v113))), *(uint128_u *)v131, 0, 1, 2, 7);
                v132 = *(uint32_u *)(v120 + 48);
                v133 = *(uint32_u *)(v120 + 52);
                v134 = *(uint32_u *)(v120 + 56);
                v135 = (void *)(v118 + 48);
                *(uint128_t *)v135 = v_shuffle32x4(v_fmuladd32x4(v115, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmuladd32x4(v114, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v113))), *(uint128_u *)v135, 0, 1, 2, 7);
                *(uint32_u *)(v118 + 44) = *(uint32_u *)(v120 + 44);
                *(uint32_u *)(v118 + 60) = *(uint32_u *)(v120 + 60);
                *(uint8_t *)(v118 + 76) = f32_to_i32_trunc(f32_min_x86(1.0f, (float)(int32_t)(uint32_t)*(uint8_t *)(v120 + 12) * 0.003921569f) * 255.0f);
                *(uint8_t *)(v118 + 77) = v35;
                *(uint16_u *)(v118 + 78) = v116;
                v117 = v117 + 64;
                *(uint16_u *)(v118 + 80) = *(uint16_u *)(v120 + 14);
                v116 = v116 + 1;
            } while (v112 != v117);
        }
    } else if (v12 >= 1) {
        v136 = v9;
        v137 = (uint32_t)v12;
        do {
            v138 = a1->f0x420_64 + (uint64_t)v136 * 144;
            v139 = (void *)(v138 + 12);
            *(uint16_u *)v139 = *(uint16_u *)v139 & 0xf000;
            *(uint16_u *)(v138 + 14) = 0xffff;
            v136 = v136 + 1;
            v137 = v137 - 1;
        } while (v137 != 0);
    }
    return v9;
}
