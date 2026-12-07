#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373c810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_142ceaf50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t class_146357b20::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373c810_32 *v1;
    uint64_t v2, v5, v11;
    struct s_14373c810_33 *v3;
    struct s_144f02e30_0 *v4;
    float v6;
    uint128_t v7, v9, v17, v18, v19;
    struct s_14373c810_34 *v8;
    void *v10, *v15, *v16;
    uint32_t v12, v13, v14;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14373c810_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14373c810_33 *)sub_145234a80(v1, 0, 0);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (sub_144eb3750(v3->f0x9c_32) != (uint64_t)v1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = sub_144f02e30(v4, 0);
    if (v5 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_88);
    v6 = this->f0x14_f32;
    v7 = local_88;
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = (uint128_t)as_u32(v6 * v6);
    v10 = (void *)(v5 + 64);
    v11 = 0;
    v2 = ((uint64_t)&local_88 & 0xffffffffffffff00) | 1;
    do {
        v12 = *(uint32_u *)v10;
        if (v12 == 0x1ffff) goto continue_b16;
        v13 = v12 & 0x1ffff;
        v14 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v8->f0x30_32) != 0) goto continue_b16;
        if ((v14 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b16;
        v15 = (void *)v8->f0x0_64;
        if (v15 == NULL) goto continue_b16;
        v16 = ((char *)(v15)) + v13 * v8->f0x8_32;
        if (v16 == v1) goto continue_b16;
        if ((uint8_t)sub_144e23920(*(uint32_u *)(((char *)(v16)) + 156)) != 0) goto continue_b16;
        local_b8 = *(uint128_t *)(((char *)(v16)) + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v17 = v_fsub32x4(v7, local_a8);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if (((uint64_t)(sub_145234a80(((struct s_1400016d0_33 *)(v16)), 0, 0))) != (uint64_t)v3) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    continue_b16:
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v11 < 19);
        v10 = ((char *)(v10)) + 192;
        v11 = v11 + 1;
    } while (v11 != 20);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
