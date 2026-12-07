#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145449770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/animation/animation_140424110.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/network/network_1409fffb0.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"

void sub_145449770(struct class_1465ad3a0 *a1, struct s_145449770_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_145449770_32 *v1, *v40;
    struct s_145449770_33 *v2;
    uint64_t v3, v14, v33, v46, v49, v50, v51, v52;
    uint128_t v4, v10, v11, v12, v24, v25, v26, v35, v37;
    int32_t v5;
    uint32_t v6, v7, v8, v18, v19, v20, v28, v39, v44;
    void *v9, *v21, *v22;
    uint8_t v13, v15, v32, v34;
    float v16, v17, v27, v29, v38, v41, v42, v43, v48;
    struct s_145449770_35 *v23;
    struct s_145449770_34 *v30;
    bool v31;
    struct s_144e40a00_0 *v36;
    struct s_145449770_36 *v45;
    struct s_145449770_37 *v47;
    uint8_t local_fa;
    uint8_t local_f9;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_145449770_32 *)a1->f0x3d0_64;
    v2 = *(ptr_u *)&g_14abb6918;
    local_f9 = a4;
    local_fa = a3;
    v3 = 64;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)((void *)v1 + v3);
        if (v6 == 0x1ffff) goto continue_b5;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v2->f0x30_32) != 0) goto continue_b5;
        if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b5;
        v9 = (void *)v2->f0x0_64;
        if (v9 != NULL) {
            local_d8 = *(uint128_t *)(v9 + v7 * v2->f0x8_32 + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v4 = v_fadd32x4(v4, local_c8);
            v5 = v5 + 1;
        }
    continue_b5:
        v3 = v3 + 192;
    } while (v3 != 3904);
    if (v5 != 0) {
        v10 = (uint128_t)as_u32((float)v5);
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = rcpps(v11);
        v4 = v_fmul32x4(v4, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12));
    }
    v13 = local_f9;
    v14 = 64;
    v15 = 0;
    v16 = 0.0f;
    v17 = 0.0f;
    do {
        v18 = *(uint32_u *)((void *)v1 + v14);
        if (v18 == 0x1ffff) goto continue_b15;
        v19 = v18 & 0x1ffff;
        v20 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v2->f0x30_32) != 0) goto continue_b15;
        if ((v20 & 0x7fe0000) != (v18 & 0xfffe0000)) goto continue_b15;
        v21 = (void *)v2->f0x0_64;
        if (v21 == NULL) goto continue_b15;
        v22 = v21 + v19 * v2->f0x8_32;
        if (v22 == a2) goto continue_b15;
        v23 = (struct s_145449770_35 *)sub_144dd79f0(*(uint32_u *)(v22 + 156));
        if (v23 == NULL) goto continue_b15;
        if ((v23->f0x10_8 & 4) != 0) {
            local_e8 = *(uint128_t *)(v22 + 112);
            sub_144dc3790(&local_e8, local_f8);
            v24 = v_fsub32x4(*(uint128_t *)local_f8, v4);
            v25 = v_fmul32x4(v24, v24);
            v16 = f32_max_x86(v16, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))));
            ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v22, 0,   &v26);
            v17 = f32_max_x86(v17, as_f32((uint32_t)v26));
        } else {
            v15 = 1;
        }
    continue_b15:
        v14 = v14 + 192;
    } while (v14 != 3904);
    v27 = f32_sqrt(v16);
    v28 = a2->f0x9c_32;
    v29 = v27 + v17;
    v30 = (struct s_145449770_34 *)sub_1450b03f0(v28);
    v31 = v30 != NULL;
    if (v31) {
        v32 = v30->f0x30_8;
        v33 = sub_144dd12a0(v32, v30->f0x9c_32, local_f8);
        v34 = local_fa;
        if ((uint8_t)v33 == 0) {
            v35 = 0;
        } else {
            v35 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v32 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_f8 << 4));
        }
    } else {
        v36 = (struct s_144e40a00_0 *)sub_1450bb780(v28);
        v34 = local_fa;
        if (v36 == NULL) {
            v35 = 0;
        } else {
            sub_144e40a00(v36, local_f8);
            v35 = *(uint128_t *)local_f8;
        }
    }
    v37 = v_fmul32x4(v35, v35);
    v38 = f32_min_x86(1.25f, v29);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > 0.0025000002f)) {
        v39 = (uint32_t)sub_140a00000(a2->f0x9c_32);
    } else {
        v39 = (uint32_t)as_u128(atan2f(v35 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v35, v35, 1, 1, 3, 3)));
    }
    *(uint128_t *)(a1->f0x3d0_64 + 4640) = v4;
    *(uint128_t *)(a1->f0x3d0_64 + 4656) = v35;
    v40 = (struct s_145449770_32 *)a1->f0x3d0_64;
    v40->f0x1244_32 = v39;
    v40->f0x1240_f32 = v38;
    if (v13 != 0) {
        v41 = 2.0f;
    } else {
        v41 = 1.15f;
    }
    v42 = 0.5f * a1->f0x908_f32;
    v43 = 0.5f * a1->f0x92c_f32;
    if ((uint8_t)sub_1409fffb0(a1, v34, v15 & 1, v13, v31) != 0) {
        v44 = a2->f0x9c_32;
        v45 = (struct s_145449770_36 *)sub_144dd79f0(v44);
        if (v45 == NULL) {
            v46 = sub_1401ef030(v44, 0, 0);
            v40 = (struct s_145449770_32 *)a1->f0x3d0_64;
        } else {
            v47 = (struct s_145449770_37 *)v45->f0x11e8_64;
            if (v47 == NULL) {
                v46 = sub_1401ef030(v44, 0, 0);
                v40 = (struct s_145449770_32 *)a1->f0x3d0_64;
            } else if (v47->f0x2a70_8 == 1) {
                if ((int32_t)v47->f0x2a20_32 > -1 && v47->f0x2a28_8 != 1) {
                    v46 = sub_1401ef030(v44, 0, 0);
                    v40 = (struct s_145449770_32 *)a1->f0x3d0_64;
                } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v47 + 0x2a30))) & 7) == 0 || (int32_t)v47->f0x2a4c_32 < 0 || (int32_t)v47->f0x2a44_32 < 0) {
                    v46 = 0;
                } else if (v47->f0x2a50_8 == 0) {
                    v46 = sub_1401ef030(v44, 0, 0);
                    v40 = (struct s_145449770_32 *)a1->f0x3d0_64;
                } else {
                    v46 = 0;
                }
            } else {
                v46 = sub_1401ef030(v44, 0, 0);
                v40 = (struct s_145449770_32 *)a1->f0x3d0_64;
            }
        }
        if (((v27 > 1.0f) & (uint8_t)v46) == 0) {
            v48 = f32_max_x86(v43, v42) + v17;
            if (!(v16 > f32_min_x86(v48 * v48, v41))) {
                v40->f0x12e9_8 = v40->f0x12e9_8 | 1;
                v49 = a1->f0x3d0_64 + 4840;
                *(uint16_u *)v49 = *(uint16_u *)v49 | 0x80;
                v50 = a1->f0x3d0_64 + 4840;
                *(uint16_u *)v50 = (*(uint32_u *)v50 & 0xfffffdff) | (v31 ? 0 : (v13 == 0 ? 0 : (uint32_t)(a1->f0x4cc_32 == 2) << 9));
                return;
            }
        }
    }
    v40->f0x12e9_8 = v40->f0x12e9_8 & 0xfe;
    v51 = a1->f0x3d0_64 + 4840;
    *(uint16_u *)v51 = *(uint16_u *)v51 & 0xff7f;
    v52 = a1->f0x3d0_64 + 4840;
    *(uint16_u *)v52 = *(uint16_u *)v52 & 0xfdff;
    return;
}
