#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ea30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140bc6fa0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144fcadf0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"

int32_t class_1463d21c0::vf29()
{
    uint64_t rdi;
    struct s_141d4ea30_32 *v1;
    uint64_t v2, v8;
    void *v3, *v4;
    uint32_t v5, v7;
    struct s_141d4ea30_34 *v6;

    v1 = (struct s_141d4ea30_32 *)this->f0x90_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if ((v1->f0x850_8 & 0x40) != 0) {
        v2 = (rdi & 0xffffffffffffff00) | v1->f0x8f2_8;
    } else {
        v3 = ((char *)((void *)v1)) + 2096;
        v4 = *(ptr_u *)(this->f0xe0_64 + 16);
        sub_140004b40(((struct s_140004b40_0 *)(v3)));
        v5 = v1->f0x850_32;
        if (((uint8_t)v5 & 0x40) != 0) {
            v2 = ((uint64_t)v4 & 0xffffffffffffff00) | v1->f0x8f2_8;
        } else {
            v1->f0x8f2_8 = 0;
            v6 = (struct s_141d4ea30_34 *)sub_140bc6fa0(v4);
            if (v6->f0x30_8 != 3) {
                v7 = v5;
                v2 = 0;
            } else {
                v8 = sub_141d4eae0(v6);
                v1->f0x8f2_8 = v8;
                v7 = v1->f0x850_32;
                v2 = (uint32_t)v8;
            }
            v1->f0x850_32 = v7 | 0x40;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_141d4eae0(struct s_141d4eae0_0 *a1)
{
    void *v1, *v37;
    uint32_t v2, v7, v8, v9, v36;
    struct s_141d4eae0_32 *v3;
    struct s_141d4eae0_33 *v4;
    uint8_t v5;
    struct s_141d4eae0_34 *v6;
    struct s_144e40a00_0 *v10;
    uint64_t v11, v38, v39, v41;
    uint128_t v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34;
    float v15, v16;
    struct s_141d4eae0_35 *v35;
    struct s_141d4eae0_36 *v40;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1, 1, 0)   != 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_141d4eae0_32 *)sub_144dd7540(v2);
    if (v3 != NULL && (v3->f0x10_8 & 0x20) != 0 && v3->f0x898_64 != 0) {
        return 0;
    }
    v4 = (struct s_141d4eae0_33 *)sub_144dd1230(v2);
    if (v4 != NULL && (v4->f0x10_8 & 1) != 0) {
        return 0;
    }
    v5 = a1->f0x30_8;
    v6 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) << 2;
    v8 = v7 & 0x1c;
    v9 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v5 << 4)) + ((uint64_t)(v7 >> 5) << 2));
    if (lshr32(v9, v8) & 1) {
        return 0;
    }
    if (((uint8_t)lshr32(v9, (uint8_t)v8) & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        return 0;
    }
    v10 = (struct s_144e40a00_0 *)sub_1450bb780(v2);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        sub_144e40a00(v10, &local_98);
        v12 = local_98;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32))) > 1.0f) {
            sub_1451fccf0(&local_a8);
            local_e8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_e8, &local_f8);
            sub_144f2b0e0(&local_b8);
            v17 = v_fsub32x4(local_f8, local_b8);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17), 0x3f800000);
            sub_1407ce5d0(&local_c8);
            v23 = v_shuffle32x4(v_fmul32x4(v22, local_c8), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            sub_1407ce5d0(&local_d8);
            v25 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), local_d8, v22);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = local_a8;
            v31 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v28), v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0x3f800000), v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > 0.7f)) {
                v11 = (uint64_t)&local_d8;
            } else {
                sub_1407ce5c0(&local_f8);
                v33 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_shuffle32x4(v22, v22, 2, 0, 5, 7))), local_f8), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 0.0f) {
                    return 0;
                }
                v11 = (uint64_t)&local_d8;
            }
        } else {
            v11 = 0;
        }
    }
    v35 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_149e44ec8));
    v36 = v35->f0x4_32;
    if (v36 == 0) {
        return (v11 & 0xffffffffffffff00) | 1;
    }
    v37 = (void *)v35->f0x8_64;
    v38 = ((uint64_t)v36 << 3) - 8;
    v39 = 0;
    for (;;) {
        v40 = ((struct s_140d14e30_33 *)(*(ptr_u *)(((char *)(v37)) + v39)));
        v41 = sub_144fcadf0(v40->f0x44_32, ((struct s_1400aff80_0 *)(v40->f0x48_64)), a1);
        if ((uint8_t)v41 != 0) break;
        if (v38 != v39) {
            v39 = v39 + 8;
        } else {
            break;
        }
    }
    return ((uint64_t)(uint32_t)v41 & 0xffffffffffffff00) | ((uint8_t)v41 ^ 1);
}
