#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439dde90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1400032b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140003300.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/system/system_14131a300.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b0d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ae0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456a20c0.h"

int8_t sub_1439dde90(struct s_1439dde90_0 *a1)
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
    uint32_t v1, v3, v4, v9, v22, v23, v26, v35, v38, v39, v43, v51, v54, v55;
    uint64_t v2, v6, v7, v8, v10, v14, v21, v28, v29, v30, v31, v32, v34, v36, v40, v44, v45, v46, v47,
        v48, v50, v52, v56, v60, v67, v68, v69, v73, v74, v75;
    uint128_t v5, v13, v15, v16, v17, v18, v57;
    void *v11, *v42, *v58, *v59, *v63, *v72;
    float v12, v19, v20, v24, v25, v27, v41, v61, v62, v65, v66, v70, v71;
    struct s_1439dde90_35 *v33;
    struct s_1439dde90_36 *v37;
    struct s_1439dde90_33 *v49;
    struct s_1439dde90_34 *v53;
    uint8_t v64;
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
    v1 = a1->f0x30_32;
    v2 = (((uint64_t)v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = *(uint32_u *)&g_14a226be4;
    *(ptr_u *)&local_118[24] = (void *)local_118 - v2;
    *(uint64_u *)&local_118[8] = v1;
    if (v3 == 0) {
        *(uint32_u *)&local_118[44] = 0;
    } else {
        v4 = a1->f0x10_32;
        v5 = *(uint128_t *)((void *)a1 + 96);
        v6 = a1->f0x28_64;
        *(uint32_u *)&local_118[44] = 0;
        v7 = v1 + (v1 == 0);
        *(uint64_u *)&local_118[32] = v6;
        *(uint64_u *)local_118 = v6 + 64;
        *(uint32_u *)&local_118[20] = v4;
        *(uint32_u *)&local_118[40] = 0x7f7fffff;
        v8 = 0;
        v9 = 0;
        do {
            v10 = v8 * 656;
            v11 = (void *)g_14a226bf0 + v10;
            if (a1->f0x16_8 != 1) {
                v12 = 0.5f * f32_max_x86(*(float_u *)(g_14a226ca0 + v10), *(float_u *)(g_14a226ca4 + v10));
            } else {
                v12 = *(float_u *)(*(uint64_u *)(g_14a226c00 + v10) + 116);
                if (!(v12 > 0.0f)) {
                    v12 = 0.5f * f32_max_x86(*(float_u *)(g_14a226ca0 + v10), *(float_u *)(g_14a226ca4 + v10));
                }
            }
            v13 = *(uint128_t *)(g_14a226c60 + v10);
            v14 = v10 + (uint64_t)g_14a226cec;
            v15 = v_fsub32x4(v13, v5);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32(rsqrtss((uint32_t)v18));
            v20 = f32_fma(-0.5f, as_f32((uint32_t)v18) * (v19 * v19), 0.5f);
            if (!((a1->f0x1c_32 >> (*(uint32_u *)v14 & 0x1f)) & 1)) goto continue_b21;
            v21 = v10 + (uint64_t)g_14a226cf0;
            v22 = *(uint32_u *)v21;
            if (v22 == 0) goto continue_b21;
            v23 = a1->f0x20_32;
            if ((v23 >> ((uint32_t)sub_140003300(v22) & 0x1f)) & 1) {
                v24 = *(float_u *)(g_14a226cc0 + v10);
                if (((uint8_t)(v_fcmp_une32x4((uint128_t)as_u32(v24), 0xbf800000) & v_fcmp_ole32x4((uint128_t)as_u32(v24 - *(float_u *)(g_14a226ccc + v10)), (uint128_t)*(uint32_u *)(g_14a226cc4 + v10))) & 1) != 0) goto continue_b21;
                v25 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(as_f32((uint32_t)v18) * f32_fma(v20, v19, v19)), 0, 32))) - v12;
                if (v25 > *(float_u *)&local_118[20]) goto continue_b21;
                v26 = *(uint64_u *)&local_118[8];
                if (v26 == 0) {
                    return 1;
                }
                v27 = v25 * v25;
                if (*(uint32_u *)&local_118[44] < v26) {
                    v28 = *(uint32_u *)&local_118[44];
                    v29 = v28 * 112;
                    v30 = *(uint64_u *)&local_118[32] + v29;
                    *(uint128_t *)v30 = v13;
                    *(uint128_t *)(v30 + 16) = *(uint128_t *)(g_14a226c80 + v10);
                    *(uint128_t *)(v30 + 32) = *(uint128_t *)(g_14a226c90 + v10);
                    v31 = v10 + (uint64_t)g_14a226ca0;
                    v32 = v10 + (uint64_t)g_14a226ca4;
                    *(float_u *)(v30 + 56) = 0.5f * f32_max_x86(*(float_u *)v31, *(float_u *)v32);
                    *(float_u *)(v30 + 60) = 0.5f * *(float_u *)(g_14a226cdc + v10) * *(float_u *)(g_14a226d2c + v10) * f32_max_x86(*(float_u *)v31, *(float_u *)v32);
                    v33 = *(ptr_u *)v11;
                    if (v33 == NULL) {
                        v34 = 0;
                    } else {
                        v35 = v33->f0x4_32;
                        v36 = (uint64_t)v35 & 0x1ffff;
                        if (v36 == 0x1ffff) {
                            v34 = 0;
                        } else {
                            v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3));
                            if (v37 != NULL) {
                                v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                                v39 = v37->f0x30_32;
                                v34 = (((v35 >> 22) ^ ((v38 >> 17) & 0x3ff)) | ((v38 & v39) ^ v39)) != 0 ? 0 : v37->f0x8_32 * (uint32_t)v36 + v37->f0x0_64;
                            } else {
                                v34 = 0;
                            }
                        }
                    }
                    v40 = v29 + *(uint64_u *)&local_118[32];
                    *(uint64_u *)(v40 + 48) = v34;
                    *(float_u *)(v40 + 64) = v27;
                    *(uint8_t *)(v40 + 72) = *(uint8_t *)v14;
                    *(uint32_u *)(v40 + 76) = *(uint32_u *)v21;
                    *(uint32_u *)(v40 + 68) = (uint32_t)sub_1456a20c0(v11);
                    v41 = *(float_u *)&local_118[40];
                    v42 = *(ptr_u *)&local_118[24];
                    *(uint8_t *)(v40 + 80) = 1;
                    *(uint32_u *)(v42 + (v28 << 2)) = v8;
                    v43 = *(uint32_u *)&local_118[44];
                    *(float_u *)&local_118[40] = f32_min_x86(v27, v41);
                    *(uint32_u *)&local_118[44] = v43 + 1;
                    v9 = v41 > v27 ? v43 : v9;
                } else {
                    if (!(v27 > *(float_u *)&local_118[40])) goto continue_b21;
                    v44 = v9;
                    v45 = v44 * 112;
                    v46 = *(uint64_u *)&local_118[32] + v45;
                    *(uint128_t *)v46 = v13;
                    *(uint128_t *)(v46 + 16) = *(uint128_t *)(g_14a226c80 + v10);
                    *(uint128_t *)(v46 + 32) = *(uint128_t *)(g_14a226c90 + v10);
                    v47 = v10 + (uint64_t)g_14a226ca0;
                    v48 = v10 + (uint64_t)g_14a226ca4;
                    *(float_u *)(v46 + 56) = 0.5f * f32_max_x86(*(float_u *)v47, *(float_u *)v48);
                    *(float_u *)(v46 + 60) = 0.5f * *(float_u *)(g_14a226cdc + v10) * *(float_u *)(g_14a226d2c + v10) * f32_max_x86(*(float_u *)v47, *(float_u *)v48);
                    v49 = *(ptr_u *)v11;
                    if (v49 == NULL) {
                        v50 = 0;
                    } else {
                        v51 = v49->f0x4_32;
                        v52 = (uint64_t)v51 & 0x1ffff;
                        if (v52 == 0x1ffff) {
                            v50 = 0;
                        } else {
                            v53 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3));
                            if (v53 != NULL) {
                                v54 = *(uint32_u *)(v53->f0x28_64 + (v52 << 2));
                                v55 = v53->f0x30_32;
                                v50 = (((v51 >> 22) ^ ((v54 >> 17) & 0x3ff)) | ((v54 & v55) ^ v55)) != 0 ? 0 : v53->f0x8_32 * (uint32_t)v52 + v53->f0x0_64;
                            } else {
                                v50 = 0;
                            }
                        }
                    }
                    v56 = v45 + *(uint64_u *)&local_118[32];
                    *(uint64_u *)(v56 + 48) = v50;
                    *(float_u *)(v56 + 64) = v27;
                    *(uint8_t *)(v56 + 72) = *(uint8_t *)v14;
                    *(uint32_u *)(v56 + 76) = *(uint32_u *)v21;
                    v57 = sub_1456a20c0(v11);
                    v58 = *(ptr_u *)&local_118[24];
                    *(uint32_u *)(v56 + 68) = v57;
                    *(uint8_t *)(v56 + 80) = 1;
                    *(uint32_u *)(v58 + (v44 << 2)) = v8;
                    v59 = *(ptr_u *)local_118;
                    v60 = 0;
                    do {
                        v61 = *(float_u *)v59;
                        v62 = f32_min_x86(v61, v27);
                        v9 = v27 > v61 ? (uint32_t)v60 : v9;
                        v60 = v60 + 1;
                        v59 = v59 + 112;
                        v27 = v62;
                    } while (v7 != v60);
                    *(float_u *)&local_118[40] = v62;
                }
            }
        continue_b21:
            v2 = *(uint32_u *)&g_14a226be4;
            v8 = v8 + 1;
        } while (v8 < v2);
    }
    if (*(uint32_u *)&local_118[8] == 0) {
        return 0;
    }
    if (a1->f0x14_8 != 1) {
        v63 = *(ptr_u *)&local_118[24];
        v64 = (*(uint32_u *)&local_118[44] != 0) & a1->f0x15_8;
        if (v64 != 1) {
            v2 = (v2 & 0xffffffffffffff00) | v64;
            return *(uint32_u *)&local_118[44] != 0;
        }
        v65 = a1->f0x18_f32;
        v2 = *(uint32_u *)&local_118[44];
        v66 = v65 - v65;
        v67 = 0;
        do {
            v68 = (uint64_t)*(uint32_u *)(v63 + (v67 << 2)) * 656;
            *(float_u *)(g_14a226ccc + v68) = v65;
            v69 = v68 + (uint64_t)g_14a226cc0;
            v70 = *(float_u *)v69;
            v71 = v70 - v65;
            if (v70 != -1.0f && *(float_u *)(g_14a226cc4 + v68) >= v71) goto continue_1439de473;
            if (0.0f >= v70) {
                *(float_u *)v69 = v65;
                v71 = v66;
            }
            *(float_u *)(g_14a226cc4 + v68) = v71;
        continue_1439de473:
            v67 = v67 + 1;
        } while (v2 != v67);
    } else {
        v72 = *(ptr_u *)&local_118[24];
        if (*(uint32_u *)&local_118[44] == 0) {
            return *(uint32_u *)&local_118[44] != 0;
        }
        v2 = *(uint32_u *)&local_118[44];
        v73 = 0;
        do {
            v74 = (uint64_t)*(uint32_u *)(v72 + (v73 << 2)) * 656;
            if ((*(uint8_t *)(g_14a226cb7 + v74) & 0xfe) != 2) {
                v75 = v74 + (uint64_t)g_14a226e4c;
                *(uint8_t *)v75 = *(uint8_t *)v75 | 1;
            }
            v73 = v73 + 1;
        } while (v2 != v73);
    }
    return *(uint32_u *)&local_118[44] != 0;
}
