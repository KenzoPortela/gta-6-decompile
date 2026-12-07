#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140626680.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/task/ai_140626730.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"

struct s_1406266d0_16 *sub_140626680(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return (struct s_1406266d0_16 *)sub_1406266a0(a1, &local_18);
}

struct s_1406266d0_16 *sub_1406266a0(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return (struct s_1406266d0_16 *)sub_1406266d0(a1 + 0x1a4e0, &local_18);
}

struct s_1406266d0_16 *sub_1406266d0(struct s_1406266d0_0 *a1, struct s_1406266d0_1 *a2)
{
    void *v1;
    struct s_1406266d0_16 *v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1 + 2064;
    local_28 = *(uint128_t *)a2;
    sub_1406becb0(v1, &local_28);
    v2 = (struct s_1406266d0_16 *)a1->f0x758_64;
    a2->f0x8_f32 = a2->f0x8_f32 * v2->f0x19a80_f32;
    local_38 = *(uint128_t *)a2;
    sub_140626730(v1, &local_38);
    return v2;
}
