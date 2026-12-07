#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d174b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1451c86b0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"

int32_t sub_141d174b0(struct s_141d174b0_0 *a1, struct s_141d174b0_1 *a2)
{
    void *v1, *v31, *v38, *v39;
    uint128_t v2, v3, v4, v5, v6, v7, v19, v22, v23, v24, v25, v26, v27, v28, v29, v33, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v54, v56, v57;
    struct s_141d174b0_32 *v8;
    uint64_t v9, v11, v30, v34;
    uint32_t v10, v12, v14, v17, v20, v32, v35, v36, v37;
    struct s_141d174b0_33 *v13;
    struct s_14004d4a0_0 *v15;
    struct s_141d174b0_34 *v16;
    int32_t v18;
    struct s_141d174b0_35 *v21;
    bool v52;
    float v55;
    uint64_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (a1->f0xc78_64 == 0) {
        return 0;
    }
    v1 = (void *)a1 + 3200;
    v2 = *(uint128_t *)v1;
    if ((v_fcmp_une32x4(v2, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(v3, *(uint128_u *)((void *)a2 + 16));
    v5 = v_fsub32x4(v3, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v8 = (struct s_141d174b0_32 *)sub_140fab850(a1);
    v9 = sub_144fd53c0();
    v10 = a2->f0x80_32;
    v11 = sub_140fabc90(v10);
    v12 = (uint32_t)sub_144dc06d0((uint32_t)v11, (uint32_t)v9);
    if (v12 >= 501 && v12 < v8->f0x30_32) {
        return 0;
    }
    v13 = (struct s_141d174b0_33 *)sub_144dd0bd0(a2->f0x68_32);
    if (v13 == NULL || v13->f0x30_8 != 3) {
        v14 = v10;
    } else if ((uint8_t)sub_144e238f0(v13->f0x9c_32) == 0) {
        v14 = v10;
    } else {
        v15 = (struct s_14004d4a0_0 *)sub_1452c44c0(v13);
        if (v15 == NULL) {
            v14 = v10;
        } else {
            *(uint8_t *)local_108 = 0;
            if ((uint8_t)sub_14004d4a0(v15, 0x2b4b982a, local_108) != 0 && *(uint8_t *)local_108 != 0) {
                return 0;
            }
            *(uint8_t *)local_f8 = 0;
            if ((uint8_t)sub_14004d4a0(v15, 0x85f13c30, local_f8) != 0 && *(uint8_t *)local_f8 != 0) {
                return 0;
            }
            v2 = *(uint128_t *)v1;
            v14 = a2->f0x80_32;
            v5 = v_fsub32x4(*(uint128_t *)a2, v2);
        }
    }
    if ((uint8_t)sub_145a99ff0(v14) == 0) {
        *(uint128_t *)local_108 = *(uint128_t *)a2;
    } else {
        sub_1451c86b0(a2, local_108);
    }
    v16 = (struct s_141d174b0_34 *)a1->f0xc78_64;
    v17 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    v18 = v16->f0x1c98_32;
    if (v18 < 1) {
        return v17;
    }
    v19 = *(uint128_t *)a2;
    v20 = *(uint128_u *)((void *)v8 + 20);
    v21 = *(ptr_u *)&g_14abb6918;
    v22 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v24 = v_fmul32x4(v2, v2);
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v28 = *(uint128_t *)local_108;
    v29 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(rsqrtps(v27), v4);
    v30 = 0;
    v31 = (void *)v16 + 5336;
    v32 = movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))));
    v33 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v34 = 0;
    do {
        if (v30 >= (uint64_t)v18) goto continue_b28;
        v35 = *(uint32_u *)v31;
        if (v35 == 0x1ffff) goto continue_b28;
        v36 = v35 & 0x1ffff;
        v37 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v36 << 2));
        if ((~v37 & v21->f0x30_32) != 0) goto continue_b28;
        local_110 = (uint64_t)v8;
        if ((v37 & 0x7fe0000) == (v35 & 0xfffe0000)) {
            v38 = (void *)v21->f0x0_64;
            if (v38 != NULL) {
                v39 = v38 + v36 * v21->f0x8_32;
                if (sub_144dd7510(*(uint32_u *)(v39 + 156)) == 0) {
                    local_e8 = *(uint128_t *)(v39 + 112);
                    sub_144dc3790(&local_e8, local_f8);
                    v40 = *(uint128_t *)local_f8;
                    if ((uint8_t)v32 != 0 && (v41 = v_fsub32x4(v19, v40), v42 = v20, v43 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7), v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v46 = v_shuffle32x4(v_fmul32x4(v29, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v45) & v_fmul32x4(rsqrtps(v45), v41)), 0, 0, 1, 2, 7), v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), v_shuffle32x4(v42, v42, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                        return 0;
                    }
                    v48 = v_fsub32x4(v28, v40);
                    v8 = (struct s_141d174b0_32 *)local_110;
                    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = (v_fcmp_uge32x4(v51, v33) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    v34 = v52 ? (uint64_t)v39 : v34;
                    if (!v52) {
                        v51 = v33;
                    }
                    v32 = v32;
                    v33 = v51;
                    goto continue_b28;
                }
            }
            v32 = v32;
        }
        v8 = (struct s_141d174b0_32 *)local_110;
    continue_b28:
        v30 = v30 + 1;
        v31 = v31 + 40;
    } while ((uint64_t)v18 != v30);
    if (v34 == 0) {
        return v17;
    }
    local_d8 = *(uint128_t *)(v34 + 112);
    sub_144dc3790(&local_d8, &local_c8);
    v53 = v_fsub32x4(v28, local_c8);
    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v55 = v8->f0x10_f32;
    v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v57 = (uint128_t)as_u32(v55 * v55);
    return ((uint64_t)&local_c8 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), v_shuffle32x4(v57, v57, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
}
