#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"

int8_t class_146679e20::vf14(struct s_140fc2840_1 *a2, struct s_140fc2840_1 *a3)
{
    uint32_t v1, v5, v6, v7, v11, v12, v13, v17, v18, v19, v23, v24, v55, v59;
    uint64_t v2, v4, v8, v10, v14, v16, v20, v22, v25, v26, v47, v52;
    struct s_140fc2840_32 *v3;
    struct s_140fc2840_33 *v9;
    struct s_140fc2840_34 *v15;
    struct s_140fc2840_35 *v21;
    void *v27, *v28, *v29, *v48, *v50;
    uint128_t v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v49, v51, v53, v54,
        v57, v58;
    float v31, v45, v46;
    uint8_t v56, v60;

    if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) == 0) {
        return 0;
    }
    if ((a2->f0x15ea_8 & 4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1452c83d0(a3->f0x15f0_8) == 0 || (a3->f0x15ea_8 & 4) == 0) {
        return 0;
    }
    v1 = a3->f0x17fc_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    v7 = a2->f0x17fc_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
        }
    } else {
        v10 = 0;
    }
    v13 = a3->f0x1360_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v17 = v15->f0x30_32;
            v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            v16 = (((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0;
        }
    } else {
        v16 = 0;
    }
    v19 = a2->f0x1360_32;
    v20 = (uint64_t)v19 & 0x1ffff;
    if (v20 != 0x1ffff) {
        v21 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
        if (v21 == NULL) {
            v22 = 0;
        } else {
            v23 = v21->f0x30_32;
            v24 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
            v22 = (((v19 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v23) ^ v23)) == 0 ? v21->f0x8_32 * (uint32_t)v20 + v21->f0x0_64 : 0;
        }
    } else {
        v22 = 0;
    }
    if (((v4 != v10) & (v16 != v22)) != 0) {
        return 0;
    }
    if (a3->f0x1374_32 != 1 || a2->f0x1374_32 != 1) {
        return 0;
    }
    v25 = a2->f0x1380_64;
    v26 = a3->f0x1380_64;
    v27 = ((char *)((void *)a2)) + 5632;
    v28 = (void *)(v25 + 16);
    v29 = (void *)(v25 + 32);
    v30 = *(uint128_t *)v29;
    v31 = f32_max_x86(a3->f0x1800_f32, 0.0f) + f32_max_x86(a2->f0x1800_f32, 0.0f);
    v32 = *(uint128_t *)v28;
    v33 = v_fmul32x4(v_fsub32x4(v30, v32), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
    v39 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v26 + 32), *(uint128_u *)(v26 + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42);
    v45 = as_f32((uint32_t)v_shuffle32x4(v38, v38, 3, 3, 7, 7));
    v46 = as_f32((uint32_t)v_shuffle32x4(v44, v44, 3, 3, 7, 7));
    v47 = v45 > v46 ? v25 : v26;
    v48 = (void *)(v47 + 16);
    v49 = *(uint128_t *)v48;
    v50 = (void *)(v47 + 32);
    v51 = *(uint128_t *)v50;
    v52 = !(v46 >= v45) ? v26 : v25;
    v53 = *(uint128_t *)(v52 + 16);
    v54 = *(uint128_t *)(v52 + 32);
    v55 = movemask32x4(v_fcmp_ole32x4(v54, v51) & v_fcmp_ole32x4(v49, v53));
    v56 = ~(uint8_t)v55;
    if ((v56 & 7) == 0) {
        sub_140dd72b0(((struct s_14053f610_0 *)(v27)), v31);
        *(uint128_t *)v28 = *(uint128_t *)v48;
        *(uint128_t *)v29 = *(uint128_t *)v50;
    } else {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v49, v54) & v_fcmp_ole32x4(v53, v51)) & 7) != 0) {
            return 0;
        }
        v57 = v_fmin_x86_32x4(v49, v32);
        v58 = v_fmax_x86_32x4(v51, v30);
        v59 = movemask32x4(v_fcmp_ole32x4(v_fmul32x4(v_fsub32x4(v58, v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v_fsub32x4(v51, v49), u128(0x3f028f5c3f028f5c, 0x3f028f5c3f028f5c))));
        v60 = ~(uint8_t)v59;
        if ((v60 & 7) != 0) {
            return 0;
        }
        *(uint128_t *)v28 = v57;
        *(uint128_t *)v29 = v58;
        sub_140dd72b0(((struct s_14053f610_0 *)(v27)), v31);
    }
    return 1;
}
