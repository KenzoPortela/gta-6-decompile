#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14134d210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_143049af0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/animation/animation_145756120.h"

int32_t sub_14134d210(struct class_1463b0070 *a1, uint8_t a2)
{
    uint64_t rsi;
    struct s_14134d210_32 *v1;
    struct s_14134d210_33 *v2;
    uint32_t v3, v5, v10;
    void *v4, *v18;
    v256_t v6, v7, v8, v9;
    struct s_14134d210_34 *v11;
    struct s_14134d210_35 *v12;
    struct s_14134d210_36 *v13;
    uint64_t v14, v15, v16, v17, v19, v20, v21;

    v1 = (struct s_14134d210_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    if (sub_144da10f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    v2 = (struct s_14134d210_33 *)a1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xd0_32 & 0x7ff;
    if (((v3 != 45) | a2) != 0) {
        return (rsi & 0xffffffffffffff00) | (uint8_t)(v3 == 45);
    }
    v4 = (void *)sub_145756120(v2->f0x168_64, v2->f0x170_32);
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    v6 = concat256_128(v_truncsats32to16x8(v_eq64x4(*(v256_u *)(v4 + 40), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(*(v256_u *)(v4 + 8), v256(0, 0, 0, 0))));
    v7 = v_shuffle64x4(v6, v6, 0, 2, 1, 3);
    v8 = v_eq64x4(*(v256_u *)(v4 + 72), v256(0, 0, 0, 0));
    v9 = v_shuffle64x4(v7, v7, 0, 2, 1, 3);
    v10 = movemask64x4(v_eq64x4(*(v256_u *)(v4 + 104), v256(0, 0, 0, 0))) ^ 0xf;
    if ((((uint8_t)v10 >> 3) | ((((uint8_t)v10 & 4) >> 2) + (uint32_t)(((uint8_t)v10 & 2) >> 1) + ((v10 & 1) + popcnt32(movemask64x4(v8) ^ 0xf) + popcnt32(movemask32x8(v9) ^ 0xff)))) == 0) {
        return v5;
    }
    v11 = (struct s_14134d210_34 *)sub_143049af0(v4);
    if (v11 == NULL || (v11->f0xd0_32 & 0x7ff) != 13) {
        return v5;
    }
    v12 = (struct s_14134d210_35 *)sub_141778ed0(v11->f0x158_64, v11->f0x3a4_32);
    v13 = (struct s_14134d210_36 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (((v13 == NULL) | (v12 == NULL)) != 0) {
        return 0;
    }
    v14 = VCALL(v12, 6)(v12, trunc128_256(v9), trunc128_256(v8));
    v15 = VCALL(v13, 6)(v13);
    v16 = v12->f0x28_64;
    v17 = v13->f0x28_64;
    v18 = (void *)v13 + 48;
    v19 = sub_1451ab600((void *)v12 + 48, v18, 1.1920929e-7f);
    v20 = VCALL(v12, 10)(v12, v18);
    v21 = VCALL(v13, 10)(v13);
    if ((uint8_t)v19 == 0 || (uint32_t)v14 != (uint32_t)v15 || v16 != v17 || v20 != v21) {
        return v5;
    }
    return 0;
}
