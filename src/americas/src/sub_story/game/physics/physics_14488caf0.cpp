#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488caf0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_1418e0070.h"
#include "americas/src/sub_story/game/animation/animation_142124260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14587bf40.h"

struct class_146687000 *sub_14488caf0(uint64_t a1)
{
    struct class_146687000 *v1;

    v1 = (struct class_146687000 *)sub_144f97130(344);
    ((struct class_146687200 *)((struct class_146687200 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146687000_vtbl *)((void *)&g_146687000));
    v1->f0x108_32 = 0;
    v1->f0x134_64 = 0xbf800000bf800000;
    v1->f0x13c_8 = 0;
    v1->f0x140_64 = 0;
    v1->f0x148_64 = 0xbf800000;
    v1->f0x150_8 = 0;
    v1->f0x130_32 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 288) = 0;
    return v1;
}
