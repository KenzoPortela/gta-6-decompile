#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/system/system_1452222c0.h"

uint64_t sub_14518bae0(void *a1, struct s_14518bae0_1 *a2)
{
    float v1, v43, v44, v45, v64;
    uint128_t v2, v3, v5, v6, v7, v8, v11, v14, v17, v18, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v57, v59, v60, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    uint8_t v4;
    uint32_t v9, v12, v19, v22, v27, v41, v46, v50, v56, v76;
    uint64_t v10, v13, v15, v16, v20, v21, v39, v42, v47, v48, v49, v51, v74;
    struct s_14518bae0_33 *v23;
    uint16_t v24, v53;
    int32_t v25, v26, v54, v55;
    void *v28, *v58;
    struct s_14518c100_1 *v40, *v75;
    struct s_14518bae0_32 *v52;
    uint32_t local_168;
    uint8_t local_164[76];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x30_f32;
    v2 = *(uint128_t *)((void *)a2 + 16);
    v3 = *(uint128_t *)((void *)a2 + 32);
    if (!(v1 > 0.0f)) {
        v4 = 0;
    } else {
        v5 = *(uint128_t *)((void *)a2 + 64);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) == 0) {
            v4 = 0;
        } else {
            v6 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
            v2 = v_fsub32x4(v5, v6);
            v3 = v_fadd32x4(v5, v6);
            v4 = 1;
        }
    }
    v7 = v_fadd32x4(v2, u128(0xc1b0000080000000, 0xc1b00000c1b00000));
    v8 = v_fadd32x4(v3, u128(0x41b0000000000000, 0x41b0000041b00000));
    v9 = (uint32_t)sub_144e91d50(v7);
    v10 = sub_144e91d50(v8);
    v11 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    v12 = v10;
    v13 = sub_144e91d80(v11);
    v14 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
    v15 = (uint32_t)v13;
    v16 = sub_144e91d80(v14);
    *(uint32_u *)&local_164[4] = v16;
    if ((uint32_t)v13 > (uint32_t)v16 || v9 > (uint32_t)v10) {
        return v16;
    }
    *(uint32_u *)&local_164[8] = v10;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v17 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v2, v3));
        v18 = v_fsub32x4(v3, v17);
        *(uint128_t *)&local_164[44] = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        *(uint128_t *)&local_164[28] = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
        v19 = v9;
        for (;;) {
            v20 = (uint32_t)v15 * 60;
            *(uint64_u *)&local_164[12] = v15;
            *(uint64_u *)&local_164[60] = v20;
            v21 = v19;
            for (;;) {
                v22 = v21 + v20;
                if (v22 > 4799) goto continue_b49;
                v23 = *(ptr_u *)(a1 + ((uint64_t)v22 << 3) + 3120);
                if (v23 == NULL) goto continue_b49;
                v24 = v23->f0x48_16;
                if ((v23->f0x8_16 | v24) == 0 || v24 == 0) goto continue_b49;
                sub_145222b10(a1, v22, v11, v14, local_164, &local_168);
                v25 = *(uint32_u *)local_164;
                v26 = local_168;
                if (v25 < v26) {
                    v27 = v25;
                    do {
                        v28 = (void *)(v23->f0x40_64 + (uint64_t)v27 * 44);
                        v29 = *(uint128_u *)v28;
                        v30 = *(uint128_u *)(v28 + 12);
                        v31 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v29, v30));
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v7, v31)) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v31, v8)) & 7) != 0) goto continue_b42;
                        v32 = v_fcmp_ole32x4(v2, v31);
                        if ((~(uint8_t)movemask32x4(v32) & 7) == 0) {
                            v33 = v_fcmp_ole32x4(v31, v3);
                            if ((~(uint8_t)movemask32x4(v33) & 7) == 0) goto L_b40;
                        }
                        v34 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v30);
                        v35 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v29, v34);
                        v36 = v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v37 = v_fsub32x4(v_fmuladd32x4(v29, u128(0x3f0000003f000000, 0x3f0000003f000000), v34), v17);
                        v32 = v_fcmp_olt32x4(v_fadd32x4(v18, v36), v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v33 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
                        v38 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 2, 4, 7), *(uint128_u *)&local_164[28], v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), *(uint128_u *)&local_164[44])), v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_shuffle32x4(v35, v35, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v32;
                        if (v_shuffle32x4(v38, v38, 0, 1, 6, 6) != 0) goto continue_b42;
                    L_b40:
                        v39 = a2->f0x0_64;
                        v40 = (struct s_14518c100_1 *)a2->f0x50_64;
                        if (v39 != (uint64_t)sub_14518c100) {
                            v16 = ((fn_t)v39)(v28, v40, v33, v32);
                            if ((uint8_t)v16 == 0) {
                                return v16;
                            }
                        } else {
                            sub_14518c100(v28, v40);
                        }
                    continue_b42:
                        v41 = v27 + 1;
                        v27 = v41;
                    } while ((uint32_t)v26 != v27);
                }
                v12 = *(uint32_u *)&local_164[8];
                v20 = *(uint64_u *)&local_164[60];
                v19 = v19;
            continue_b49:
                if ((uint32_t)v21 != v12) {
                    v21 = (uint32_t)(v21 + 1);
                } else {
                    break;
                }
            }
            v42 = *(uint64_u *)&local_164[12];
            v15 = (uint32_t)(v42 + 1);
            if (__builtin_expect(!!((uint32_t)v42 == *(uint32_u *)&local_164[4]), 1)) {
                v16 = v15;
                break;
            }
        }
    } else {
        v43 = v1 + 22.0f;
        v44 = v1 * v1;
        *(ptr_u *)&local_164[68] = a1;
        *(uint32_u *)&local_164[24] = v9;
        v45 = v43 * v43;
        v46 = v9;
        do {
            v47 = (uint32_t)v15 * 60;
            *(uint64_u *)&local_164[12] = v15;
            *(uint64_u *)&local_164[28] = v47;
            v48 = v46;
            v49 = v15;
            for (;;) {
                v50 = v48 + v47;
                if (v50 > 4799) {
                    v51 = v48;
                } else {
                    v52 = *(ptr_u *)(a1 + ((uint64_t)v50 << 3) + 3120);
                    if (v52 == NULL) {
                        v51 = v48;
                    } else {
                        v53 = v52->f0x48_16;
                        if ((v52->f0x8_16 | v53) == 0 || v53 == 0) {
                            v51 = v48;
                        } else {
                            *(uint64_u *)&local_164[44] = v48;
                            sub_145222b10(a1, v50, v11, v14, local_164, &local_168);
                            v55 = local_168;
                            v54 = *(uint32_u *)local_164;
                            if (__builtin_expect(!!(v54 < v55), 1)) {
                                v56 = v54;
                                do {
                                    v57 = *(uint128_t *)((void *)a2 + 64);
                                    v58 = (void *)(v52->f0x40_64 + (uint64_t)v56 * 44);
                                    v59 = *(uint128_u *)v58;
                                    v60 = *(uint128_u *)(v58 + 12);
                                    v61 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v59, v60), v_fneg32x4(v57));
                                    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                    v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
                                    if (v64 > v45) goto continue_b18;
                                    if (v64 > v44) {
                                        v65 = v_fsub32x4(v57, v59);
                                        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                                        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) > v44) {
                                            v68 = v_fsub32x4(v60, v59);
                                            v69 = v_shuffle32x4(v_fmul32x4(v65, v68), 0, 0, 1, 2, 7);
                                            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                                            if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)))) goto continue_b18;
                                            local_118 = v65;
                                            local_108 = v68;
                                            sub_14518c0a0(&local_f8, &local_108, &local_118);
                                            v71 = v_fsub32x4(v_fadd32x4(v59, local_f8), v57);
                                            v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                                            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) > v44) goto continue_b18;
                                        }
                                    }
                                    v74 = a2->f0x0_64;
                                    v75 = (struct s_14518c100_1 *)a2->f0x50_64;
                                    if (v74 != (uint64_t)sub_14518c100) {
                                        v16 = ((fn_t)v74)(v58, v75);
                                        if ((uint8_t)v16 == 0) {
                                            return v16;
                                        }
                                    } else {
                                        sub_14518c100(v58, v75);
                                    }
                                continue_b18:
                                    v76 = v56 + 1;
                                    v56 = v76;
                                } while ((uint32_t)v55 != v56);
                            }
                            v51 = *(uint64_u *)&local_164[44];
                            v12 = *(uint32_u *)&local_164[8];
                            v47 = *(uint64_u *)&local_164[28];
                            a1 = *(ptr_u *)&local_164[68];
                            v49 = *(uint64_u *)&local_164[12];
                        }
                    }
                }
                v48 = (uint32_t)(v51 + 1);
                if ((uint32_t)v51 == v12) break;
            }
            v15 = (uint32_t)(v49 + 1);
            v46 = *(uint32_u *)&local_164[24];
        } while ((uint32_t)v49 != *(uint32_u *)&local_164[4]);
        v16 = v15;
    }
    return v16;
}

void sub_14518c0a0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = rcpps(v6);
    *(uint128_t *)a1 = v_fmul32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v1), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7));
    return;
}

int8_t sub_14518c100(struct s_14518c100_0 *a1, struct s_14518c100_1 *a2)
{
    uint32_t v1, v14, v17;
    float v2, v3, v4, v5, v10;
    uint128_t v6, v7, v8, v9, v11, v12, v19, v20, v21, v22;
    uint8_t v13;
    struct s_14518c100_32 *v15;
    uint16_t v16;
    void *v18;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x28_32;
    if ((uint8_t)sub_145222a80(v1, a2->f0x14_32) == 0) {
        return 1;
    }
    if ((uint8_t)sub_145222a70(v1, a2->f0x18_32) != 0) {
        return 1;
    }
    v2 = a2->f0x1c_f32;
    if (v2 > 0.0f) {
        v3 = a2->f0x8_f32;
        v4 = a1->f0x8_f32;
        v5 = a1->f0x14_f32;
        if (f32_min_x86(v4, v5) > v3 + v2) {
            return 1;
        }
        if (v3 - v2 > f32_max_x86(v4, v5)) {
            return 1;
        }
    }
    v6 = *(uint128_t *)a2;
    v7 = *(uint128_u *)a1;
    local_48 = *(uint128_u *)((void *)a1 + 12);
    local_38 = v7;
    local_58 = v6;
    sub_14518c2a0(&local_38, &local_48, &local_58, &local_28);
    v8 = local_28;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = a2->f0x28_f32;
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (f32_lessgreater(as_f32((uint32_t)v12), v10)) {
        v13 = 0;
    } else if (!f32_unordered(as_f32((uint32_t)v12), v10)) {
        v14 = a2->f0x20_32;
        if ((uint16_t)v14 > 4799) {
            v13 = 0;
        } else {
            v15 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v14 << 3) + 3120);
            if (v15 == NULL) {
                v13 = 0;
            } else {
                v16 = v15->f0x48_16;
                if (((v16 != 0) | (v15->f0x8_16 != 0)) != 1) {
                    v13 = 0;
                } else {
                    v17 = v14 >> 16;
                    if (v17 >= v16) {
                        v13 = 0;
                    } else {
                        v18 = (void *)v15->f0x40_64;
                        if (v18 == NULL) {
                            v13 = 0;
                        } else {
                            v19 = rsqrtps(v12);
                            v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v8);
                            v21 = v_fmul32x4(v20, *(uint128_u *)(v18 + (uint64_t)v17 * 44 + 24));
                            v22 = v_fmul32x4(v20, *(uint128_u *)((void *)a1 + 24));
                            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                        }
                    }
                }
            }
        }
    } else {
        v13 = 0;
    }
    if (v10 > as_f32((uint32_t)v12) || v13 != 0) {
        a2->f0x28_32 = v12;
        a2->f0x20_32 = a1->f0x24_32;
    }
    return 1;
}

void sub_14518c2a0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    bool v12;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(v2, v1);
    v5 = v_fsub32x4(v2, v3);
    local_48 = v5;
    local_38 = v4;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v10) > as_f32((uint32_t)v11);
    if (v12) {
        v13 = v1;
    } else {
        v13 = v3;
    }
    v14 = (uint32_t)v_fcmp_olt32x4(v10, v11);
    v15 = v_fsub32x4(v_select32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v1, v3), v13);
    v16 = v_fsub32x4(v2, v13);
    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v16, v15), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22);
    v24 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v21)) & as_u32(as_f32((uint32_t)v23) * as_f32((uint32_t)v21))));
    v25 = v_fmul32x4(v_fmul32x4(v23, v15), v_shuffle32x4(v24, v24, 0, 0, 0, 0));
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if (as_f32((uint32_t)v21) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))) {
        *(uint128_t *)a4 = v_fsub32x4(v16, v25);
    } else {
        *(uint128_t *)a4 = *(uint128_t *)(v12 ? (uint64_t)&local_48 : (uint64_t)&local_38);
    }
    return;
}
