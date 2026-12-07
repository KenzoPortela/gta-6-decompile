#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142089b10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"

void sub_142089b10(struct s_142089b10_0 *a1, struct s_1452790b0_1 *a2, struct s_142089b10_2 *a3, void *a4)
{
    uint64_t v1;
    v256_t v2, v3;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[96];

    v1 = a3->f0x40_64;
    local_88 = *(uint128_t *)(a4 + 32);
    local_98 = *(uint128_t *)a4;
    sub_1452790b0(local_78, a2, a3->f0x48_64, &local_98, &local_88, v1, 0, 0);
    v2 = *(v256_u *)&local_78[32];
    v3 = *(v256_u *)&local_78[64];
    *(v256_u *)a1 = *(v256_u *)local_78;
    *(v256_u *)((void *)a1 + 32) = v2;
    *(v256_u *)((void *)a1 + 64) = v3;
    a1->f0x54_32 = a3->f0x54_32;
    return;
}
