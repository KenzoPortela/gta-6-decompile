#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14476a070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f264e0.h"
#include "americas/src/sub_story/game/network/network_14522fbe0.h"
#include "americas/src/sub_story/game/peds/peds_1455cf9a0.h"

void sub_14010e990(struct s_14010e990_0 *a1, struct s_14010e990_1 *a2, struct s_14010e990_2 *a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1, v3, v56, v77, v80, v81;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v41, v42, v43, v44, v46, v47, v48, v49,
        v54, v67, v68, v69, v70, v71, v87, v90, v92, v93, v94, v95;
    uint64_t v14, v16, v36, v57, v72, v74, v78, v82, v83, v89;
    uint8_t v15, v38, v39, v66, v75, v85;
    void *v37, *v40, *v45, *v51, *v53, *v79, *v86, *v88, *v91, *v97;
    struct s_14010e990_32 *v50, *v55, *v96;
    float v52;
    struct s_14010e990_35 *v58;
    struct s_14010e990_37 *v59, *v64;
    uint16_t v60, v61, v62, v63, v65;
    struct s_14010e990_38 *v73, *v76;
    v256_t v84;
    uint8_t local_308[16];
    uint128_t local_2f8;
    uint8_t local_2e8[32];
    uint8_t local_2c8[32];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = a4;
    if ((uint8_t)a4 == 0) {
        v2 = 0xbf800000;
    } else {
        v2 = *(uint32_u *)(a2->f0xd0_64 + 44);
    }
    v3 = a2->f0x88_32;
    *(uint128_t *)local_308 = v2;
    if (v3 != 0) {
        v4 = *(uint128_t *)&a2->f0x50_32;
        v5 = *(uint128_t *)&a2->f0x60_32;
        v6 = *(uint128_t *)&a2->f0x40_32;
        v7 = a2->f0x70_32;
        v8 = a2->f0x40_32;
        v9 = a2->f0x50_32;
        v10 = a2->f0x54_32;
        v11 = a2->f0x60_32;
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = a2->f0x64_32;
        v14 = a2->f0x80_64;
        v15 = a5;
        v16 = (uint64_t)v3 << 5;
        *(uint64_u *)&local_2e8[16] = v16;
        *(uint64_u *)&local_2e8[24] = v14;
        v17 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
        v18 = a2->f0x74_32;
        v19 = v_shuffle32x4(v6, v5, 0, 4, 1, 5);
        v20 = a2->f0x48_32;
        v21 = *(uint128_t *)((void *)a2 + 16);
        v22 = a2->f0x78_32;
        v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v6, v5, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v19, v17, 2, 6, 3, 7), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v19, v17, 0, 4, 1, 5)))));
        v24 = *(uint128_t *)a2;
        v25 = a2->f0x44_32;
        v26 = (uint32_t)v23;
        v27 = a2->f0x58_32;
        v28 = *(uint128_t *)((void *)a2 + 32);
        v29 = a2->f0x68_32;
        v30 = a2->f0xe0_32;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = v_fmuladd32x4(v28, v12, v_fmuladd32x4(v21, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
        v33 = v_fmuladd32x4(v28, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
        v34 = v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
        v35 = v_fmuladd32x4(v28, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 48))));
        *(uint64_u *)&local_2c8[16] = 0x3f6666663f666666;
        *(uint64_u *)&local_2c8[24] = 0x3f6666663f666666;
        v36 = 0;
        do {
            v37 = (void *)a1->f0x10_64;
            v38 = *(uint8_t *)(*(uint64_u *)&local_2e8[24] + v36 + 12);
            v39 = v38 + 1;
            v40 = v37 + ((uint32_t)v38 << 5);
            v41 = *(uint128_t *)v40;
            v42 = *(uint32_u *)(v40 + 16);
            v43 = *(uint32_u *)(v40 + 20);
            v44 = *(uint32_u *)(v40 + 24);
            v45 = v37 + ((uint32_t)v39 << 5);
            v46 = *(uint128_t *)v45;
            v47 = *(uint32_u *)(v45 + 16);
            v48 = *(uint32_u *)(v45 + 20);
            v49 = *(uint32_u *)(v45 + 24);
            v50 = (struct s_14010e990_32 *)a2->f0xd0_64;
            if ((uint8_t)v1 != 0) {
                v12 = v_eq32x4(v12, v12);
                if (v12 == 0) {
                    v50->f0x2c_32 = 0x3d23d70a;
                } else {
                    v51 = *(ptr_u *)(a1->f0x8_64 + 16);
                    v52 = f32_max_x86(f32_fma(*(float_u *)(v51 + ((uint64_t)v39 << 3) + 4) + *(float_u *)(v51 + ((uint64_t)v38 << 3) + 4), -0.5f, as_f32((uint32_t)*(uint128_t *)local_308)), 0.0f);
                    v50->f0x2c_f32 = v52;
                    v50 = (struct s_14010e990_32 *)a2->f0xd0_64;
                    v12 = (uint128_t)as_u32(v52);
                }
            }
            local_138 = v31;
            local_1d8 = v46;
            local_1c8 = v41;
            local_1e8 = v_fmuladd32x4(v34, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v35)));
            local_1f8 = v_fmuladd32x4(v34, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v35)));
            if ((uint8_t)sub_144f264e0(v50, &local_138, a2, &local_1c8, &local_1d8, &local_1e8, &local_1f8, local_2e8, &local_2f8, local_f8, v15) == 0) goto continue_b44;
            v53 = (void *)(*(uint64_u *)a1->f0x8_64 + ((uint32_t)v38 << 4));
            if (*(uint8_t *)(v53 + 13) == 1) {
                if ((uint8_t)sub_14476a2c0(v53, a2->f0xd8_64) == 0) goto continue_b44;
            }
            if (a3 == NULL) {
                v54 = *(uint128_t *)local_2e8;
                v12 = local_2f8;
            } else {
                v12 = local_2f8;
                v54 = *(uint128_t *)local_2e8;
                if ((a3->f0x3_8 & 7) == 0) {
                    v55 = (struct s_14010e990_32 *)a2->f0xd0_64;
                    local_218 = v12;
                    local_208 = v54;
                    if ((uint8_t)sub_14522fbe0(a3, v55, a2, &local_208, &local_218) != 0) goto continue_b44;
                }
            }
            v56 = a2->f0xd8_32;
            v57 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v56 << 4);
            if (*(uint16_u *)(v57 + 8) == (uint16_t)(v56 >> 16)) {
                v58 = *(ptr_u *)v57;
                if (v58 != NULL) {
                    v59 = *(ptr_u *)(v58->f0x8_64 + 32);
                    if (v59 != NULL) {
                        if (v59->f0x10_8 != 6) {
                            v60 = a2->f0xde_16;
                            VCALL(v59, 9)(v59, v60 == 0xffff ? 0 : (uint32_t)v60);
                        } else {
                            v61 = a2->f0xdc_16;
                            if (v61 == 0xfffe) {
                                v62 = a2->f0xde_16;
                                VCALL(v59, 9)(v59, v62 == 0xffff ? 0 : (uint32_t)v62);
                            } else {
                                v63 = (uint16_t)sub_1403dc2f0(v58, v61);
                                if (v63 != 0xffff && v63 < v59->f0x9a_16) {
                                    v64 = *(ptr_u *)(v59->f0x70_64 + ((uint64_t)v63 << 3));
                                    if (v64 != NULL) {
                                        v65 = a2->f0xde_16;
                                        VCALL(v64, 9)(v64, v65 == 0xffff ? 0 : (uint32_t)v65);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v66 = *(uint8_t *)(a1->f0x8_64 + 32);
            local_188 = v31;
            v67 = v_shuffle32x4(v_fmul32x4(v12, v_fsub32x4(v54, v46)), 0, 0, 1, 2, 7);
            v68 = v_shuffle32x4(v_fmul32x4(v12, v_fsub32x4(v54, v41)), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            local_1b8 = *(uint128_t *)local_2e8;
            v71 = local_2f8;
            local_198 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
            local_1a8 = v71;
            v72 = a2->f0xd8_64;
            local_228 = *(uint128_t *)&local_2c8[16];
            sub_14476a960(local_178, v72, &local_1b8, &local_1a8, &local_198, &local_228, &local_188, v38, v66);
            if (a1->f0x30_8 == 0) {
                v73 = (struct s_14010e990_38 *)a1->f0x0_64;
                v74 = v73->f0x38_64 + ((uint64_t)v38 << 3) + 7;
                v75 = *(uint8_t *)v74;
                if (v75 == 255) {
                    *(uint8_t *)v74 = v73->f0x164_8;
                    v76 = (struct s_14010e990_38 *)a1->f0x0_64;
                    v77 = v76->f0x164_32;
                    if (v77 != v76->f0x160_32) {
                        v78 = v77;
                        v79 = (void *)v76->f0x168_64;
                    } else {
                        v80 = (v77 < 2 ? 1 : v77 >> 1) + v77;
                        v79 = (void *)sub_144d9c140(16, (uint64_t)v80 << 6);
                        v81 = v76->f0x164_32;
                        if (v81 != 0) {
                            memcpy(v79, v76->f0x168_64, (uint64_t)v81 << 6);
                        }
                        v82 = v76->f0x168_64;
                        if (v82 != 0) {
                            sub_144d9c130(v82);
                        }
                        v76->f0x168_64 = (uint64_t)v79;
                        v76->f0x160_32 = v80;
                        v78 = v76->f0x164_32;
                    }
                    v76->f0x164_32 = v78 + 1;
                    v83 = ((uint64_t)(uint32_t)v78 << 6) + (uint64_t)v79;
                } else {
                    v83 = v73->f0x168_64 + ((uint32_t)v75 << 6);
                    if (*(uint8_t *)&local_178[61] <= *(uint8_t *)(v83 + 61) && !(*(float_u *)&local_178[28] > *(float_u *)(v83 + 28))) goto L_14010efe5;
                }
                v84 = *(v256_u *)local_178;
                *(v256_u *)(v83 + 32) = *(v256_u *)&local_178[32];
                *(v256_u *)v83 = v84;
            }
        L_14010efe5:
            v85 = *(uint8_t *)&local_178[60];
            v86 = (void *)a1->f0x10_64;
            v12 = *(uint128_t *)local_178;
            v87 = *(uint128_t *)&local_178[16];
            v88 = v86 + ((uint32_t)v85 << 5);
            v89 = (uint32_t)(uint8_t)(v85 + 1) << 5;
            local_108 = *(uint128_t *)v88;
            v90 = *(uint128_t *)(v88 + 16);
            local_248 = v87;
            local_238 = v90;
            local_258 = v12;
            local_268 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1455cf9a0(local_2c8, &local_238, &local_108, &local_248, &local_258, &local_268);
            v91 = v86 + v89;
            local_128 = *(uint128_t *)v91;
            v92 = *(uint128_t *)(v91 + 16);
            local_288 = v87;
            local_278 = v92;
            local_298 = v12;
            local_2a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1455cf9a0(&local_118, &local_278, &local_128, &local_288, &local_298, &local_2a8);
            if ((uint32_t)(v90 >> 96) != 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v88, *(uint128_u *)local_2c8)) & 7) != 0) {
                    v16 = *(uint64_u *)&local_2e8[16];
                    v1 = v1;
                    v15 = a5;
                    goto continue_b44;
                }
            }
            v93 = local_118;
            if ((uint32_t)(v92 >> 96) != 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v93, *(uint128_u *)v91)) & 7) != 0) {
                    v16 = *(uint64_u *)&local_2e8[16];
                    v1 = v1;
                    v15 = a5;
                    goto continue_b44;
                }
            }
            *(uint128_t *)v88 = *(uint128_t *)local_2c8;
            *(uint128_t *)v91 = v93;
            v16 = *(uint64_u *)&local_2e8[16];
            v1 = v1;
            v15 = a5;
        continue_b44:
            v36 = v36 + 32;
        } while (v16 != v36);
    }
    if ((uint8_t)v1 != 0) {
        v94 = *(uint32_u *)local_308;
        v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
        v96 = (struct s_14010e990_32 *)a2->f0xd0_64;
        if (v_fcmp_ole32x4(0, v95) == 0) {
            v96->f0x2c_32 = 0x3d23d70a;
        } else {
            v97 = (void *)v96 + 32;
            *(uint128_t *)v97 = v_shuffle32x4(v95, *(uint128_u *)v97, 4, 5, 6, 3);
        }
    }
    return;
}
