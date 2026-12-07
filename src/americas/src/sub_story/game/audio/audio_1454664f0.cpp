#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454664f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aaba00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/system/system_144ec11b0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6580.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_145465b30.h"
#include "americas/src/sub_story/game/audio/audio_145466270.h"
#include "americas/src/sub_story/game/audio/audio_145466360.h"
#include "americas/src/sub_story/game/audio/audio_145466370.h"
#include "americas/src/sub_story/game/audio/audio_145466450.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1454664f0(struct s_1454664f0_0 *a1)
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
    uint64_t v1, v21, v30, v31, v33, v34, v39, v42, v71, v73, v74, v75, v77, v84, v87, v93, v98;
    void *v2, *v3, *v6, *v7, *v8, *v15, *v16, *v17, *v22, *v36, *v37, *v44, *v46, *v78, *v79, *v80, *v85,
        *v91, *v108, *v123, *v124, *v127;
    uint8_t v4, v5, v9, v13, v45, v82, v83;
    struct s_1454664f0_32 *v10, *v26, *v131;
    float v11, v12, v14, v51, v53, v68, v81, v90, v103, v104, v107;
    int32_t v18, v19, v20, v35, v38, v43, v70;
    uint128_t v23, v24, v25, v27, v28, v47, v48, v49, v50, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v76, v88, v89, v92, v95, v96, v99, v100, v101, v102, v105, v106, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v128, v129, v130, v132,
        v133;
    uint16_t v29, v32;
    uint32_t v40, v41, v69, v72, v86, v97, v122;
    bool v52;
    struct s_1454664f0_33 *v94;
    struct s_1454664f0_34 *v125;
    struct s_1450bc1b0_0 *v126;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[48];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[80];
    uint8_t local_178[64];
    uint128_t local_138;
    uint8_t local_128[64];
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
    v1 = sub_144ec11b0(a1->f0x12f8_32, 4);
    v2 = ((char *)((void *)a1)) + 3568;
    if ((uint8_t)v1 == 0) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), 0);
        *(v256_u *)(((char *)((void *)a1)) + 3648) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3584) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3616) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3660) = v256(0, 0, 0, 0);
        a1->f0xe6c_64 = 0x7f7fffff;
        a1->f0xe78_8 = a1->f0xe78_8 & 0xf0;
        a1->f0xe74_32 = 0;
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 3712)), 0);
        *(v256_u *)(((char *)((void *)a1)) + 3792) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3728) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3760) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3804) = v256(0, 0, 0, 0);
        a1->f0xefc_64 = 0x7f7fffff;
        a1->f0xf08_8 = a1->f0xf08_8 & 0xf0;
        a1->f0xf04_32 = 0;
    } else {
        if ((a1->f0xe78_8 & 1) != 0) {
            local_308 = *(uint128_t *)(((char *)((void *)a1)) + 3584);
            sub_140ab2210(a1, &local_308, ((char *)((void *)a1)) + 3688, ((char *)((void *)a1)) + 3684);
            if ((a1->f0xe78_8 & 4) == 0) {
                if ((uint8_t)sub_140ab8a50(a1) == 0) {
                    return;
                }
            }
        }
        if ((a1->f0xf08_8 & 1) != 0) {
            if (*(uint32_u *)&g_14abbef40 - a1->f0xf04_32 > 1000) {
                v3 = ((char *)((void *)a1)) + 3728;
                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 3712)), 0);
                v4 = a1->f0xf08_8;
                *(v256_u *)(((char *)((void *)a1)) + 3804) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)a1)) + 3792) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)a1)) + 3760) = v256(0, 0, 0, 0);
                *(v256_u *)v3 = v256(0, 0, 0, 0);
                a1->f0xefc_64 = 0x7f7fffff;
                a1->f0xf08_8 = v4 & 0xf0;
                a1->f0xf04_32 = 0;
            } else {
                local_2f8 = *(uint128_t *)(((char *)((void *)a1)) + 3728);
                sub_140ab2210(a1, &local_2f8, ((char *)((void *)a1)) + 3832, ((char *)((void *)a1)) + 3828);
            }
        }
        if ((uint8_t)sub_145466360(a1, 3) == 0) {
            return;
        }
        sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), 0);
        v5 = a1->f0xe78_8;
        v6 = ((char *)((void *)a1)) + 3648;
        *(v256_u *)v6 = v256(0, 0, 0, 0);
        v7 = ((char *)((void *)a1)) + 3584;
        *(v256_u *)v7 = v256(0, 0, 0, 0);
        v8 = ((char *)((void *)a1)) + 3616;
        *(v256_u *)v8 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3660) = v256(0, 0, 0, 0);
        v9 = v5 & 0xf0;
        a1->f0xe6c_64 = 0x7f7fffff;
        a1->f0xe78_8 = v9;
        a1->f0xe74_32 = 0;
        v10 = (struct s_1454664f0_32 *)a1->f0x12d8_64;
        if (v10 == NULL) {
            v10 = (struct s_1454664f0_32 *)a1->f0x12d0_64;
        }
        v11 = v10->f0x74_f32;
        v12 = v10->f0x78_f32;
        *(ptr_u *)&local_178[48] = v7;
        *(ptr_u *)&local_178[40] = ((char *)((void *)a1)) + 3600;
        *(ptr_u *)&local_128[24] = v8;
        *(ptr_u *)&local_178[32] = ((char *)((void *)a1)) + 3632;
        *(ptr_u *)&local_178[16] = ((char *)((void *)a1)) + 3684;
        *(ptr_u *)&local_178[24] = ((char *)((void *)a1)) + 3688;
        if ((uint8_t)sub_145466270(a1) != 0) {
            v13 = a1->f0x840_8;
            if ((v13 & 1) != 0) {
                if ((v13 & 2) == 0) {
                    return;
                }
                v14 = a1->f0x808_f32;
                if (!(v14 >= v11) || !(v12 >= v14)) {
                    return;
                }
                v15 = ((char *)((void *)a1)) + 2064;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v15)) & 7) == 0) {
                    return;
                }
                a1->f0xe74_32 = *(uint32_u *)&g_14abbef40;
                a1->f0xe78_8 = v9 | 3;
                a1->f0xe60_f32 = v14;
                *(uint128_t *)v6 = *(uint128_t *)v15;
                v16 = *(ptr_u *)&local_178[48];
                v17 = ((char *)((void *)a1)) + 2080;
                *(uint128_t *)(((char *)((void *)a1)) + 3664) = *(uint128_t *)v17;
                *(uint128_t *)v16 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
                *(uint128_t *)*(uint64_u *)&local_178[40] = *(uint128_t *)(((char *)((void *)a1)) + 2000);
                sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), ((struct s_1400016d0_33 *)(a1->f0x768_64)));
                v18 = (uint32_t)a1->f0x38_16 - 1;
                v19 = a1->f0x830_32 + 1;
                v20 = v19 >= v18 ? v18 : v19;
                v21 = a1->f0x30_64 + ((uint64_t)(uint32_t)v20 << 7);
                if ((*(uint8_t *)(v21 + 112) & 1) == 0) {
                    *(uint128_t *)*(uint64_u *)&local_128[24] = *(uint128_t *)v15;
                } else {
                    *(uint128_t *)*(uint64_u *)&local_128[24] = *(uint128_t *)(v21 + 80);
                    v17 = (void *)(v21 + 96);
                }
                *(uint128_t *)*(uint64_u *)&local_178[32] = *(uint128_t *)v17;
                sub_140ab9670(a1, (uint32_t)v20);
                local_2e8 = *(uint128_t *)v7;
                sub_140ab2210(a1, &local_2e8, ((void *)(*(uint64_u *)&local_178[24])), ((void *)(*(uint64_u *)&local_178[16])));
                v22 = ((char *)((void *)a1)) + 1488;
                ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v22))->vf1();
                sub_144f7ac60(local_178);
                ((uint64_t (*)(FD_ANYARGS))sub_140ab0400)(a1,   &v23);
                v24 = (uint32_t)v23;
                v25 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_t *)local_178, *(uint128_u *)v6);
                sub_140aad320(a1, local_178);
                v26 = (struct s_1454664f0_32 *)a1->f0x12d8_64;
                if (v26 == NULL) {
                    v26 = (struct s_1454664f0_32 *)a1->f0x12d0_64;
                }
                v27 = v26->f0x64_32;
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                local_318 = v25;
                local_328 = v_fmuladd32x4(v28, *(uint128_u *)local_178, v25);
                sub_140ab9410(a1, ((struct class_1461f5e00 *)(v22)), &local_318, &local_328, (uint32_t)v28);
                if ((uint8_t)sub_145466370(a1) == 0) {
                    return;
                }
                sub_140ab8a50(a1); return;
            }
        }
        *(uint32_u *)&local_178[4] = 0;
        v29 = a1->f0x38_16;
        v30 = (uint32_t)(((uint64_t)v29 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v31 = (uint64_t)&local_328 - v30;
        *(uint64_u *)&local_178[8] = v31;
        *(uint32_u *)local_178 = v29;
        sub_145465b30(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_140040120_33 *)(((char *)((void *)a1)) + 48)), ((struct s_1400095e0_32 *)(local_178)));
        v32 = a1->f0x38_16;
        v33 = (uint32_t)(((uint64_t)v32 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v34 = v31 - v33;
        v35 = *(uint32_u *)&local_178[4];
        *(uint64_u *)&local_128[56] = v34;
        if (v35 < 1) {
            sub_140aad320(a1, &local_1e8);
        } else {
            v36 = *(ptr_u *)&local_178[8];
            v37 = (void *)a1->f0x30_64;
            v38 = (uint32_t)v32 - 1;
            *(ptr_u *)&local_1c8[24] = ((char *)((void *)a1)) + 48;
            v39 = 0;
            v40 = 0;
            v41 = 0xffffffff;
            v42 = 0;
            do {
                v43 = *(uint32_u *)(((char *)(v36)) + (v39 << 2));
                v44 = ((char *)(v37)) + ((uint64_t)(uint32_t)v43 << 7);
                v45 = *(uint8_t *)(((char *)(v44)) + 112);
                if ((v45 & 1) == 0) goto continue_b24;
                if (v43 < 1 || v43 >= v38) {
                    *(uint32_u *)(*(uint64_u *)&local_128[56] + ((uint64_t)(uint32_t)v42 << 2)) = v43;
                    v42 = (uint32_t)v42 + 1;
                } else {
                    v46 = ((char *)(v37)) + ((uint64_t)v40 << 7);
                    if ((*(uint8_t *)(((char *)(v46)) + 112) & 1) != 0 && (*(uint8_t *)(((char *)(v44)) + 240) & 1) != 0 && (v45 & 0x30) == 0) {
                        v47 = *(uint128_t *)(((char *)(v46)) + 80);
                        v48 = v_fsub32x4(*(uint128_t *)(((char *)(v44)) + 208), v47);
                        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                        v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
                        if (1e-6f > v51) goto continue_b24;
                        v52 = (int32_t)v41 < 0;
                        if (v52) {
                            v53 = 0.0f;
                        } else {
                            v54 = *(uint128_t *)(((char *)(v37)) + ((uint64_t)v41 << 7) + 80);
                            v55 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v54, v47), v48), 0, 0, 1, 2, 7);
                            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                            v57 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) / v51);
                            v58 = v_fadd32x4(v54, v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fneg32x4(v47)));
                            v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                            v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                        }
                        v61 = *(uint128_t *)(((char *)(v44)) + 80);
                        v62 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v61, v47), v48), 0, 0, 1, 2, 7);
                        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                        v64 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) / v51);
                        v65 = v_fadd32x4(v61, v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fneg32x4(v47)));
                        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                        v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
                        if (!(v68 >= 0.0025000002f) && !(v53 >= 0.0025000002f)) {
                            if (v68 > v53) {
                                v69 = v43;
                            } else {
                                v69 = v41;
                            }
                            v41 = v52 ? (uint32_t)v43 : v69;
                            goto continue_b24;
                        }
                    }
                    *(uint32_u *)(*(uint64_u *)&local_128[56] + ((uint64_t)(uint32_t)v42 << 2)) = v43;
                    v40 = v43;
                    v41 = 0xffffffff;
                    v42 = (uint32_t)v42 + 1;
                }
            continue_b24:
                v39 = v39 + 1;
            } while ((uint64_t)v35 != v39);
            *(ptr_u *)&local_1c8[40] = v2;
            sub_140aad320(a1, &local_1e8);
            if ((int32_t)v42 < 3) {
                return;
            }
            v70 = (uint32_t)v42 - 1;
            v71 = 0;
            v72 = *(uint32_u *)*(uint64_u *)&local_128[56];
            v73 = 2;
            v74 = 1;
            v75 = (uint32_t)(v42 - 2);
            v76 = local_1e8;
            for (;;) {
                v77 = *(uint32_u *)(*(uint64_u *)&local_128[56] + (v71 << 2) + 4);
                v78 = *(ptr_u *)*(uint64_u *)&local_1c8[24];
                *(uint64_u *)&local_1c8[32] = v77;
                v79 = ((char *)(v78)) + (v77 << 7);
                v80 = ((char *)(v78)) + ((uint64_t)v72 << 7);
                v81 = *(float_u *)(((char *)(v79)) + 88) - *(float_u *)(((char *)(v80)) + 88);
                if (v11 > v81 || v81 > v12) {
                    v82 = 0;
                } else {
                    *(ptr_u *)&local_128[32] = v79;
                    v83 = *(uint8_t *)(((char *)(v80)) + 112);
                    *(ptr_u *)&local_1c8[72] = v80;
                    if ((v83 & 2) != 0 && (*(uint8_t *)(*(uint64_u *)&local_128[32] + 112) & 2) != 0) {
                        v82 = 0;
                    } else if ((v83 & 4) != 0 && (*(uint8_t *)(*(uint64_u *)&local_128[32] + 112) & 4) != 0) {
                        v82 = 0;
                    } else {
                        *(ptr_u *)&local_1c8[64] = ((char *)(v79)) + 80;
                        v84 = a1->f0x8_64;
                        *(ptr_u *)&local_178[56] = ((char *)(v80)) + 80;
                        *(uint64_u *)&local_1c8[56] = v84;
                        v85 = *(ptr_u *)&local_128[56];
                        *(uint64_u *)&local_128[40] = v74;
                        *(uint64_u *)&local_128[48] = v75;
                        *(float_u *)&local_128[16] = v11;
                        *(uint128_t *)&local_218[16] = v76;
                        v86 = *(uint32_u *)(((char *)(v85)) + (v74 << 2));
                        v87 = v73;
                        v88 = 0;
                        v89 = 0;
                        v90 = 0.0f;
                        do {
                            v91 = ((char *)(v78)) + ((uint64_t)v86 << 7);
                            if ((*(uint8_t *)(((char *)(v91)) + 112) & 0x30) != 0) {
                                return;
                            }
                            v92 = *(uint128_t *)(((char *)(v91)) + 80);
                            v93 = *(uint32_u *)(*(uint64_u *)&local_128[56] + (v87 << 2));
                            *(uint64_u *)&local_1c8[48] = v93;
                            v94 = ((struct s_140001440_32 *)(*(ptr_u *)&local_1c8[56]));
                            v95 = *(uint128_t *)(((char *)(v78)) + (v93 << 7) + 80);
                            v96 = *(uint128_t *)(((char *)((void *)v94)) + 112);
                            v97 = v94->f0x9c_32;
                            local_2b8 = v92;
                            *(uint128_t *)&local_218[32] = v96;
                            *(uint128_t *)local_1c8 = v96;
                            *(uint128_t *)local_128 = v95;
                            v98 = v34 - 16;
                            *(ptr_u *)v98 = local_128;
                            *(uint32_u *)&local_128[20] = v97;
                            sub_144fc6580(&local_138, local_1c8, v97, &local_2b8, __unset(stack_28));
                            v99 = v_fsub32x4(v95, v92);
                            v100 = local_138;
                            v101 = v_fmul32x4(v99, v99);
                            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                            v103 = as_f32(rsqrtss((uint32_t)v102));
                            v104 = f32_fma(-0.5f, v103 * v103 * as_f32((uint32_t)v102), 0.5f);
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v88)) & 7) == 0) {
                                v88 = v100;
                            }
                            v76 = *(uint128_t *)&local_218[16];
                            v11 = *(float_u *)&local_128[16];
                            v74 = *(uint64_u *)&local_128[40];
                            v75 = *(uint64_u *)&local_128[48];
                            v86 = *(uint64_u *)&local_1c8[48];
                            v105 = v_shuffle32x4(v101, 0, 0, 1, 2, 7);
                            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                            v89 = v_fmuladd32x4(v100, v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)), v89);
                            if (v70 <= (int32_t)v87) break;
                            v107 = v90 + as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v102)), 0, 32) & insert128(v102, as_u32(f32_fma(v104, v103, v103) * as_f32((uint32_t)v102)), 0, 32)));
                            v87 = v87 + 1;
                            v90 = v107;
                        } while (0.25f > v90);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v88, 0)) & 7) == 0) {
                            v82 = 0;
                        } else {
                            v108 = *(ptr_u *)&local_1c8[64];
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v89, 0)) & 7) == 0) {
                                v75 = *(uint64_u *)&local_128[48];
                                v74 = *(uint64_u *)&local_128[40];
                                v82 = 0;
                            } else {
                                v109 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                                v112 = rsqrtps(v111);
                                v113 = v_fcmp_olt32x4(0, v111) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v89);
                                v114 = *(uint128_t *)v108;
                                local_298 = *(uint128_t *)*(uint64_u *)&local_178[56];
                                local_2a8 = *(uint128_t *)&local_218[32];
                                local_288 = v114;
                                *(ptr_u *)v98 = &local_288;
                                sub_144fc6580(&local_138, &local_2a8, *(uint32_u *)&local_128[20], &local_298, __unset(stack_28));
                                v115 = local_138;
                                v116 = v_shuffle32x4(v_fmul32x4(v88, v115), 0, 0, 1, 2, 7);
                                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7))) > 0.8f && (v118 = v_shuffle32x4(v_fmul32x4(v113, v115), 0, 0, 1, 2, 7), v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7))) > 0.8f)) {
                                    v82 = 0;
                                } else {
                                    local_268 = v115;
                                    local_278 = v76;
                                    v120 = sub_144fc5fd0(&local_278, &local_268);
                                    local_248 = v88;
                                    local_258 = v76;
                                    v121 = sub_144fc5fd0(&local_258, &local_248);
                                    local_228 = v113;
                                    local_238 = v76;
                                    v122 = v_fcmp_olt32x4(v121, v120) & v_fcmp_olt32x4(sub_144fc5fd0(&local_238, &local_228), v120);
                                    v82 = v122;
                                    if (((uint8_t)v122 & 1) != 0) {
                                        a1->f0xe78_8 = a1->f0xe78_8 | 1;
                                        v123 = *(ptr_u *)&local_178[56];
                                        v124 = *(ptr_u *)&local_1c8[72];
                                        a1->f0xe74_32 = *(uint32_u *)&g_14abbef40;
                                        a1->f0xe60_f32 = v81;
                                        v125 = ((struct s_14000a5e0_0 *)(*(ptr_u *)&local_128[32]));
                                        *(uint128_t *)*(uint64_u *)&local_178[48] = *(uint128_t *)v123;
                                        v126 = ((struct s_140030be0_0 *)(*(ptr_u *)&local_1c8[40]));
                                        *(uint128_t *)*(uint64_u *)&local_178[40] = *(uint128_t *)(((char *)(v124)) + 96);
                                        *(uint128_t *)*(uint64_u *)&local_128[24] = *(uint128_t *)v108;
                                        *(uint128_t *)*(uint64_u *)&local_178[32] = *(uint128_t *)(((char *)((void *)v125)) + 96);
                                        if ((void *)v126 != v125) {
                                            sub_1450bc1b0(v126, ((struct s_1400016d0_33 *)(v125->f0x8_64)));
                                        }
                                        v127 = ((char *)((void *)a1)) + 1488;
                                        sub_140ab9670(a1, v72);
                                        *(uint128_t *)local_218 = *(uint128_t *)v7;
                                        sub_140ab2210(a1, local_218, ((void *)(*(uint64_u *)&local_178[24])), ((void *)(*(uint64_u *)&local_178[16])));
                                        ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v127))->vf1();
                                        sub_144f7ac60(&local_1d8);
                                        ((uint64_t (*)(FD_ANYARGS))sub_140ab0400)(a1,   &v128);
                                        v129 = (uint32_t)v128;
                                        v130 = v_fmuladd32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), local_1d8, *(uint128_u *)v8);
                                        sub_140aad320(a1, &local_1d8);
                                        v131 = (struct s_1454664f0_32 *)a1->f0x12d8_64;
                                        if (v131 == NULL) {
                                            v131 = (struct s_1454664f0_32 *)a1->f0x12d0_64;
                                        }
                                        v132 = v131->f0x64_32;
                                        v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
                                        local_2c8 = v130;
                                        local_2d8 = v_fmuladd32x4(v133, local_1d8, v130);
                                        *(uint32_u *)v98 = v133;
                                        sub_140ab9410(a1, ((struct class_1461f5e00 *)(v127)), &local_2c8, &local_2d8, __unset(stack_28));
                                        if ((uint8_t)sub_145466370(a1) != 0) {
                                            sub_140ab8a50(a1);
                                        }
                                    }
                                }
                                v75 = *(uint64_u *)&local_128[48];
                                v74 = *(uint64_u *)&local_128[40];
                            }
                        }
                    }
                }
                v71 = v71 + 1;
                if (v71 >= v75) break;
                v74 = v74 + 1;
                v73 = v73 + 1;
                v72 = *(uint64_u *)&local_1c8[32];
                if ((v82 & 1) != 0) break;
            }
        }
    }
    return;
}
