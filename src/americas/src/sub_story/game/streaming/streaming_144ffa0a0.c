#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/frontend/frontend_144ffa0e0.h"

int32_t sub_144ffa0a0(struct s_144ffa0a0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144ffa0e0(a1->f0x50_32, a1->f0xb0_32);
    *(uint128_t *)a2 = *(uint128_t *)((uint8_t)v1 == 0 ? (uint64_t)a1 + 16 : (uint64_t)a1 + 128);
    return v1;
}
