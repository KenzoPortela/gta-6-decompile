#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143d4ce50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

void sub_143d4ce50(struct s_143d4ce50_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint128_t local_28;

    v1 = a1->f0x224_32;
    a1->f0x224_32 = (v1 & 0xfffffffd) + ((uint64_t)a2 << 1);
    if (((a2 ^ 1) | (uint8_t)((v1 & 2) >> 1)) == 0) {
        sub_144e40a00(a1, &local_28);
        *(uint128_t *)((void *)a1 + 1296) = local_28;
        sub_1401bcc70(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 384), a1);
    }
    return;
}
