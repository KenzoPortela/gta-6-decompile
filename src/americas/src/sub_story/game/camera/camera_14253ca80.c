#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14253ca80.h"
#include "americas/src/sub_story/game/scene/scene_14159ea90.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

uint64_t sub_14253ca80(struct s_14253ca80_0 *a1)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v1 = a1->f0x30_32;
    v2 = *(uint128_t *)((void *)a1 + 32);
    local_58 = *(uint128_t *)((void *)a1 + 16);
    sub_144e43930(a1->f0x0_64, &local_70);
    v3 = local_70;
    local_68 = v2;
    return sub_14159ea90(v3, &local_58, &local_68, v1, &local_48, 0, 0, 0, 0);
}
