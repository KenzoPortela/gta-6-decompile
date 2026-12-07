#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14060acd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_145337d80.h"

void sub_14060acd0(void *a1, struct s_14060acd0_1 *a2, struct s_14060acd0_2 *a3, uint64_t a4)
{
    struct s_14060acd0_33 *v1;
    uint32_t v2, v5, v6, v8, v11, v12, v13, v14, v17, v20, v21, v24, v26, v31, v32, v35, v38, v39, v42,
        v44, v49;
    uint64_t v3, v9, v18, v36, v51;
    struct s_14060acd0_32 *v4;
    struct s_14060acd0_35 *v7;
    struct s_14060acd0_34 *v10;
    uint8_t v15, v23, v41;
    struct s_14060acd0_36 *v16, *v30;
    struct s_14060acd0_37 *v19;
    struct s_14060acd0_38 *v22;
    struct s_14060acd0_39 *v25;
    uint128_t v27, v28, v29, v33, v45, v46, v47, v50;
    struct s_14060acd0_40 *v34, *v48;
    struct s_14060acd0_41 *v37;
    struct s_14060acd0_42 *v40;
    struct s_14060acd0_43 *v43;
    uint8_t local_1b8[32];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[96];
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];
    uint128_t local_68;
    uint128_t local_58;

    if (a2->f0x0_64 == 0) {
        v1 = NULL;
    } else {
        v2 = a2->f0x10_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v1 = (struct s_14060acd0_33 *)sub_144eae720(a2);
        } else {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 == NULL) {
                v1 = NULL;
            } else {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
                    v1 = NULL;
                } else {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
                        v1 = NULL;
                    } else {
                        v1 = (struct s_14060acd0_33 *)sub_144eae720(a2);
                    }
                }
            }
        }
    }
    if (a3->f0x0_64 == 0) {
        v7 = NULL;
    } else {
        v8 = a3->f0x10_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) {
            v7 = (struct s_14060acd0_35 *)sub_144eae720(a3);
        } else {
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
            if (v10 == NULL) {
                v7 = NULL;
            } else {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
                    v7 = NULL;
                } else {
                    v12 = v10->f0x30_32;
                    if ((v11 & v12) != v12 || v10->f0x0_64 == 0) {
                        v7 = NULL;
                    } else {
                        v7 = (struct s_14060acd0_35 *)sub_144eae720(a3);
                    }
                }
            }
        }
    }
    memcpy(local_178, a1, 272);
    *(uint32_u *)&local_108[44] = 0x1ffff;
    *(ptr_u *)&local_1b8[24] = a1;
    if (v1 == NULL) {
        *(uint64_u *)&local_178[64] = 0x7f8000007f800000;
        *(uint64_u *)&local_178[72] = 0x7f8000007f800000;
        *(uint64_u *)local_178 = 0x7f8000007f800000;
        *(uint64_u *)&local_178[8] = 0x7f8000007f800000;
        *(uint64_u *)&local_178[32] = 0x7f8000007f800000;
        *(uint64_u *)&local_178[40] = 0x7f8000007f800000;
        local_118 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        *(uint64_u *)&local_108[16] = 0xbf800000bf800000;
        v13 = 0xffffffff;
        v14 = 0xffff0000;
        v15 = a4;
    } else {
        v16 = (struct s_14060acd0_36 *)v1->f0x0_64;
        if (v16 != NULL) {
            v17 = v1->f0x10_32;
            v18 = (uint64_t)v17 & 0x1ffff;
            if (v18 != 0x1ffff) {
                v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
                if (v19 == NULL) goto L_14060aede;
                v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                if (((v20 >> 17) & 0x3ff) != v17 >> 22) goto L_14060aede;
                v21 = v19->f0x30_32;
                if ((v20 & v21) != v21 || v19->f0x0_64 == 0) goto L_14060aede;
            }
            if ((uint8_t)sub_144eae7d0(v17) == 0) {
                v22 = (struct s_14060acd0_38 *)sub_144dd0bd0(v17);
                if (v22 != NULL) {
                    v23 = v22->f0x30_8;
                    v24 = (uint32_t)v23 & 0x1f;
                    if (lshr32(28, v24) & 1) {
                        v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
                        v26 = (uint32_t)(((uint64_t)v22 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                        *(uint32_u *)&local_108[44] = (v24 << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    L_14060aede:
        v27 = v_shuffle32x4((uint128_t)v16->f0x6c_64, (uint128_t)v16->f0x6c_32, 0, 1, 5, 4);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > 1.1920929e-7f)) {
            sub_144edb2c0(v1, &local_188, &local_118);
            sub_1451c7370(v1, &local_198);
            *(uint128_t *)local_1b8 = v_fmuladd32x4(local_198, u128(0x3eb333333eb33333, 0x3eb333333eb33333), local_188);
        } else {
            sub_145337d80(v16, v1->f0x10_32, local_1b8, &local_118);
        }
        *(uint128_t *)&local_178[64] = *(uint128_t *)local_1b8;
        sub_144edb2c0(v1, local_1b8, 0);
        *(uint128_t *)local_178 = *(uint128_t *)local_1b8;
        sub_1451c7370(v1, local_1b8);
        *(uint128_t *)&local_178[32] = *(uint128_t *)local_1b8;
        v30 = (struct s_14060acd0_36 *)v1->f0x0_64;
        *(uint32_u *)&local_108[20] = v30->f0x48_32;
        *(uint32_u *)&local_108[16] = v30->f0x4c_32;
        v13 = v30->f0xc_32;
        v14 = v30->f0x8_32 << 16;
        v15 = a4;
    }
    if (v7 == NULL) {
        *(uint64_u *)&local_178[80] = 0x7f8000007f800000;
        *(uint64_u *)&local_178[88] = 0x7f8000007f800000;
        *(uint64_u *)&local_178[16] = 0x7f8000007f800000;
        *(uint64_u *)&local_178[24] = 0x7f8000007f800000;
        *(uint64_u *)&local_178[48] = 0x7f8000007f800000;
        *(uint64_u *)&local_178[56] = 0x7f8000007f800000;
        *(uint64_u *)local_108 = 0x7f8000007f800000;
        *(uint64_u *)&local_108[8] = 0x7f8000007f800000;
        *(uint64_u *)&local_108[24] = 0xbf800000bf800000;
        v31 = 0xffff0000;
        v32 = 0xffffffff;
        v33 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v34 = (struct s_14060acd0_40 *)v7->f0x0_64;
        if (v34 != NULL) {
            v35 = v7->f0x10_32;
            v36 = (uint64_t)v35 & 0x1ffff;
            if (v36 != 0x1ffff) {
                v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3));
                if (v37 == NULL) goto L_14060b081;
                v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                if (((v38 >> 17) & 0x3ff) != v35 >> 22) goto L_14060b081;
                v39 = v37->f0x30_32;
                if ((v38 & v39) != v39 || v37->f0x0_64 == 0) goto L_14060b081;
            }
            if ((uint8_t)sub_144eae7d0(v35) == 0) {
                v40 = (struct s_14060acd0_42 *)sub_144dd0bd0(v35);
                if (v40 != NULL) {
                    v41 = v40->f0x30_8;
                    v42 = (uint32_t)v41 & 0x1f;
                    if (lshr32(28, v42) & 1) {
                        v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v41 << 3));
                        v44 = (uint32_t)(((uint64_t)v40 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
                        *(uint32_u *)&local_108[44] = (v42 << 17) | v44 | ((*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    L_14060b081:
        v45 = v_shuffle32x4((uint128_t)v34->f0x6c_64, (uint128_t)v34->f0x6c_32, 0, 1, 5, 4);
        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) > 1.1920929e-7f)) {
            sub_144edb2c0(v7, &local_188, local_108);
            sub_1451c7370(v7, &local_198);
            *(uint128_t *)local_1b8 = v_fmuladd32x4(local_198, u128(0x3eb333333eb33333, 0x3eb333333eb33333), local_188);
        } else {
            sub_145337d80(v34, v7->f0x10_32, local_1b8, local_108);
        }
        *(uint128_t *)&local_178[80] = *(uint128_t *)local_1b8;
        sub_144edb2c0(v7, local_1b8, 0);
        *(uint128_t *)&local_178[16] = *(uint128_t *)local_1b8;
        sub_1451c7370(v7, local_1b8);
        *(uint128_t *)&local_178[48] = *(uint128_t *)local_1b8;
        v48 = (struct s_14060acd0_40 *)v7->f0x0_64;
        *(uint32_u *)&local_108[28] = v48->f0x48_32;
        *(uint32_u *)&local_108[24] = v48->f0x4c_32;
        v31 = v48->f0x8_32 << 16;
        v32 = v48->f0xc_32;
        v33 = *(uint128_t *)&local_178[16];
    }
    v49 = v31 | v32;
    v50 = *(uint128_t *)local_178;
    local_68 = v33;
    local_58 = v50;
    sub_14060b330(local_d8, &local_58, &local_68);
    v51 = ((uint64_t)v49 << 32) | (v13 | v14);
    *(uint64_u *)&local_d8[16] = v51;
    *(uint8_t *)&local_108[36] = 0;
    *(v256_u *)&local_d8[24] = *(v256_u *)a2;
    *(uint64_u *)&local_d8[56] = a2->f0x20_64;
    *(v256_u *)&local_d8[64] = *(v256_u *)a3;
    *(uint64_u *)&local_d8[96] = a3->f0x20_64;
    if (v15 == 0 || v51 != -1) {
        memcpy(*(uint64_u *)&local_1b8[24], local_178, 272);
    }
    return;
}

void sub_14060b330(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v2 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v3 = *(uint128_t *)a3;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v2 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            sub_144f7ac60(&local_48);
            v4 = v_fsub32x4(v3, v1);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
            v10 = local_48;
            v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        }
    }
    *(uint128_t *)a1 = v2;
    return;
}
