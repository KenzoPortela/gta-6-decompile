#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142651a00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140cf0960.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142651a40_0 *sub_142651a00(void)
{
    struct s_142651a40_0 *v1;

    v1 = (struct s_142651a40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(14, 2);
    if (v1 != NULL) {
        sub_142651a40(v1);
    }
    return v1;
}

void sub_142651a30(uint64_t a1, struct s_142651a40_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142651a40(a2); return;
}

struct s_142651a40_0 *sub_142651a40(struct s_142651a40_0 *a1)
{
    uint16_t local_30;
    uint16_t local_2e;
    uint16_t local_2c;
    uint16_t local_2a;

    a1->f0xa_32 = 0;
    a1->f0x2_64 = 0;
    a1->f0x0_16 = 4;
    sub_142651af0(&local_2a, 0.0, 0.0);
    a1->f0x2_16 = local_2a;
    sub_142651af0(&local_2c, 0.0, 1.0f);
    a1->f0x4_16 = local_2c;
    sub_142651af0(&local_2e, -1.0f, 0.0);
    a1->f0x6_16 = local_2e;
    sub_142651af0(&local_30, 0.0, -1.0f);
    a1->f0x8_16 = local_30;
    return a1;
}

void *sub_142651af0(void *a1, uint128_t a2, uint128_t a3)
{
    float v1, v2, v3;

    v1 = *(float_u *)&g_1476d4964;
    v2 = *(float_u *)&g_1476d4960;
    v3 = *(float_u *)&g_1476d4968;
    *(uint8_t *)a1 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v1, as_f32((uint32_t)a2))))) * v3);
    *(uint8_t *)(a1 + 1) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v1, as_f32((uint32_t)a3))))) * v3);
    return a1;
}

struct class_14659e650 *sub_142651b40(void)
{
    return *(ptr_u *)&g_1468fcc98;
}

struct s_142651b90_0 *sub_142651b50(void)
{
    struct s_142651b90_0 *v1;

    v1 = (struct s_142651b90_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(6, 1);
    if (v1 != NULL) {
        sub_142651b90(v1);
    }
    return v1;
}

void sub_142651b80(uint64_t a1, struct s_142651b90_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142651b90(a2); return;
}

struct s_142651b90_0 *sub_142651b90(struct s_142651b90_0 *a1)
{
    uint16_t local_16;
    uint16_t local_14;
    uint16_t local_12;

    a1->f0x4_16 = 0;
    a1->f0x0_32 = 0;
    sub_142651c10(&local_12);
    a1->f0x0_16 = local_12;
    sub_142651af0(&local_14, 1.0f, 2.0f);
    a1->f0x2_16 = local_14;
    sub_142651af0(&local_16, 0.0, 0.0);
    a1->f0x4_16 = local_16;
    return a1;
}

void *sub_142651c10(void *a1)
{
    float v1, v2, v3;

    v1 = *(float_u *)&g_1476d4970;
    v2 = *(float_u *)&g_1476d4974;
    v3 = *(float_u *)&g_1476d4978;
    *(uint8_t *)a1 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v1), 0, 32), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(v2, 1.0f)))) * v3);
    *(uint8_t *)(a1 + 1) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(v2, 0.0f)))) * v3);
    return a1;
}
