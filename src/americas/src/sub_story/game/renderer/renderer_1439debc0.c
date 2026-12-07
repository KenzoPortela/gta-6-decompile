#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439debc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1400032b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140003300.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/system/system_14131a300.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b0d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439dde90.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456a20c0.h"

int8_t sub_1439debc0(struct s_1439debc0_0 *a1)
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
    uint32_t v1, v3, v4, v9, v22, v24, v26, v34, v37, v38, v42, v49, v52, v53;
    uint64_t v2, v6, v7, v8, v10, v14, v21, v27, v28, v29, v30, v31, v33, v35, v39, v43, v44, v45, v46,
        v48, v50, v54, v57, v64, v65, v66, v70, v71, v72;
    uint128_t v5, v13, v15, v16, v17, v18, v55;
    void *v11, *v41, *v56, *v60, *v69;
    float v12, v19, v20, v23, v25, v40, v58, v59, v62, v63, v67, v68;
    struct s_1439debc0_35 *v32;
    struct s_1439debc0_36 *v36;
    struct s_1439debc0_33 *v47;
    struct s_1439debc0_34 *v51;
    uint8_t v61;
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
        *(uint32_u *)&local_118[40] = 0x800000;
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
            v20 = f32_fma(-0.5f, v19 * v19 * as_f32((uint32_t)v18), 0.5f);
            if (!((a1->f0x1c_32 >> (*(uint32_u *)v14 & 0x1f)) & 1)) goto continue_b21;
            v21 = v10 + (uint64_t)g_14a226cf0;
            v22 = *(uint32_u *)v21;
            if (v22 == 0) goto continue_b21;
            v23 = *(float_u *)(g_14a226cc4 + v10);
            v24 = a1->f0x20_32;
            if ((v24 >> ((uint32_t)sub_140003300(v22) & 0x1f)) & 1) {
                v25 = *(float_u *)(g_14a226cc0 + v10);
                if (((uint8_t)(v_fcmp_une32x4((uint128_t)as_u32(v25), 0xbf800000) & v_fcmp_ole32x4((uint128_t)as_u32(v25 - *(float_u *)(g_14a226ccc + v10)), (uint128_t)as_u32(v23))) & 1) != 0) goto continue_b21;
                if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(f32_fma(v20, v19, v19) * as_f32((uint32_t)v18)), 0, 32))) - v12 > *(float_u *)&local_118[20]) goto continue_b21;
                v26 = *(uint64_u *)&local_118[8];
                if (v26 == 0) {
                    return 1;
                }
                if (*(uint32_u *)&local_118[44] < v26) {
                    v27 = *(uint32_u *)&local_118[44];
                    v28 = v27 * 112;
                    v29 = *(uint64_u *)&local_118[32] + v28;
                    *(uint128_t *)v29 = v13;
                    *(uint128_t *)(v29 + 16) = *(uint128_t *)(g_14a226c80 + v10);
                    *(uint128_t *)(v29 + 32) = *(uint128_t *)(g_14a226c90 + v10);
                    v30 = v10 + (uint64_t)g_14a226ca0;
                    v31 = v10 + (uint64_t)g_14a226ca4;
                    *(float_u *)(v29 + 56) = 0.5f * f32_max_x86(*(float_u *)v30, *(float_u *)v31);
                    *(float_u *)(v29 + 60) = 0.5f * *(float_u *)(g_14a226cdc + v10) * *(float_u *)(g_14a226d2c + v10) * f32_max_x86(*(float_u *)v30, *(float_u *)v31);
                    v32 = *(ptr_u *)v11;
                    if (v32 == NULL) {
                        v33 = 0;
                    } else {
                        v34 = v32->f0x4_32;
                        v35 = (uint64_t)v34 & 0x1ffff;
                        if (v35 == 0x1ffff) {
                            v33 = 0;
                        } else {
                            v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3));
                            if (v36 != NULL) {
                                v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                                v38 = v36->f0x30_32;
                                v33 = (((v34 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v38) ^ v38)) != 0 ? 0 : v36->f0x8_32 * (uint32_t)v35 + v36->f0x0_64;
                            } else {
                                v33 = 0;
                            }
                        }
                    }
                    v39 = v28 + *(uint64_u *)&local_118[32];
                    *(uint64_u *)(v39 + 48) = v33;
                    *(float_u *)(v39 + 64) = v23;
                    *(uint8_t *)(v39 + 72) = *(uint8_t *)v14;
                    *(uint32_u *)(v39 + 76) = *(uint32_u *)v21;
                    *(uint32_u *)(v39 + 68) = (uint32_t)sub_1456a20c0(v11);
                    v40 = *(float_u *)&local_118[40];
                    v41 = *(ptr_u *)&local_118[24];
                    *(uint8_t *)(v39 + 80) = 1;
                    *(uint32_u *)(v41 + (v27 << 2)) = v8;
                    v42 = *(uint32_u *)&local_118[44];
                    *(float_u *)&local_118[40] = f32_max_x86(v23, v40);
                    *(uint32_u *)&local_118[44] = v42 + 1;
                    v9 = v23 > v40 ? v42 : v9;
                } else {
                    if (!(*(float_u *)&local_118[40] > v23)) goto continue_b21;
                    v43 = (uint64_t)v9 * 112;
                    v44 = *(uint64_u *)&local_118[32] + v43;
                    *(uint128_t *)v44 = v13;
                    *(uint128_t *)(v44 + 16) = *(uint128_t *)(g_14a226c80 + v10);
                    *(uint128_t *)(v44 + 32) = *(uint128_t *)(g_14a226c90 + v10);
                    v45 = v10 + (uint64_t)g_14a226ca0;
                    v46 = v10 + (uint64_t)g_14a226ca4;
                    *(float_u *)(v44 + 56) = 0.5f * f32_max_x86(*(float_u *)v45, *(float_u *)v46);
                    *(float_u *)(v44 + 60) = 0.5f * *(float_u *)(g_14a226cdc + v10) * *(float_u *)(g_14a226d2c + v10) * f32_max_x86(*(float_u *)v45, *(float_u *)v46);
                    v47 = *(ptr_u *)v11;
                    if (v47 == NULL) {
                        v48 = 0;
                    } else {
                        v49 = v47->f0x4_32;
                        v50 = (uint64_t)v49 & 0x1ffff;
                        if (v50 == 0x1ffff) {
                            v48 = 0;
                        } else {
                            v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3));
                            if (v51 != NULL) {
                                v52 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
                                v53 = v51->f0x30_32;
                                v48 = (((v49 >> 22) ^ ((v52 >> 17) & 0x3ff)) | ((v52 & v53) ^ v53)) != 0 ? 0 : v51->f0x8_32 * (uint32_t)v50 + v51->f0x0_64;
                            } else {
                                v48 = 0;
                            }
                        }
                    }
                    v54 = v43 + *(uint64_u *)&local_118[32];
                    *(uint64_u *)(v54 + 48) = v48;
                    *(float_u *)(v54 + 64) = v23;
                    *(uint8_t *)(v54 + 72) = *(uint8_t *)v14;
                    *(uint32_u *)(v54 + 76) = *(uint32_u *)v21;
                    v55 = sub_1456a20c0(v11);
                    v56 = *(ptr_u *)local_118;
                    *(uint32_u *)(v54 + 68) = v55;
                    *(uint8_t *)(v54 + 80) = 1;
                    v57 = 0;
                    do {
                        v58 = *(float_u *)v56;
                        v59 = f32_max_x86(v58, v23);
                        v9 = v58 > v23 ? (uint32_t)v57 : v9;
                        v57 = v57 + 1;
                        v56 = v56 + 112;
                        v23 = v59;
                    } while (v7 != v57);
                    *(float_u *)&local_118[40] = v59;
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
        v60 = *(ptr_u *)&local_118[24];
        v61 = (*(uint32_u *)&local_118[44] != 0) & a1->f0x15_8;
        if (v61 != 1) {
            v2 = (v2 & 0xffffffffffffff00) | v61;
            return *(uint32_u *)&local_118[44] != 0;
        }
        v62 = a1->f0x18_f32;
        v2 = *(uint32_u *)&local_118[44];
        v63 = v62 - v62;
        v64 = 0;
        do {
            v65 = (uint64_t)*(uint32_u *)(v60 + (v64 << 2)) * 656;
            *(float_u *)(g_14a226ccc + v65) = v62;
            v66 = v65 + (uint64_t)g_14a226cc0;
            v67 = *(float_u *)v66;
            v68 = v67 - v62;
            if (v67 != -1.0f && *(float_u *)(g_14a226cc4 + v65) >= v68) goto continue_1439df191;
            if (0.0f >= v67) {
                *(float_u *)v66 = v62;
                v68 = v63;
            }
            *(float_u *)(g_14a226cc4 + v65) = v68;
        continue_1439df191:
            v64 = v64 + 1;
        } while (v2 != v64);
    } else {
        v69 = *(ptr_u *)&local_118[24];
        if (*(uint32_u *)&local_118[44] == 0) {
            return *(uint32_u *)&local_118[44] != 0;
        }
        v2 = *(uint32_u *)&local_118[44];
        v70 = 0;
        do {
            v71 = (uint64_t)*(uint32_u *)(v69 + (v70 << 2)) * 656;
            if ((*(uint8_t *)(g_14a226cb7 + v71) & 0xfe) != 2) {
                v72 = v71 + (uint64_t)g_14a226e4c;
                *(uint8_t *)v72 = *(uint8_t *)v72 | 1;
            }
            v70 = v70 + 1;
        } while (v2 != v70);
    }
    return *(uint32_u *)&local_118[44] != 0;
}
