#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c678b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_1406331b0.h"
#include "americas/src/sub_story/game/network/network_144c541c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146705a30 *sub_144c678b0(uint64_t a1)
{
    struct class_146705a30 *v1;

    v1 = (struct class_146705a30 *)sub_144f97130(464);
    ((struct class_146712b10 *)((struct class_146712b10 *)v1))->ctor(a1);
    v1->vt = ((struct class_146705a30_vtbl *)((void *)&g_146705a30));
    *(uint128_u *)(((char *)((void *)v1)) + 344) = 0;
    v1->f0x168_64 = 0;
    v1->f0x170_64 = (uint64_t)&g_146688308;
    v1->f0x178_64 = 0;
    v1->f0x180_8 = 0;
    v1->f0x188_64 = (uint64_t)&g_146711978;
    v1->f0x190_64 = 0;
    v1->f0x198_8 = 0;
    v1->f0x1a0_64 = (uint64_t)&g_146711978;
    v1->f0x1a8_64 = 0;
    v1->f0x1b0_8 = 0;
    v1->f0x1b8_64 = (uint64_t)&g_146688308;
    v1->f0x1c0_64 = 0;
    v1->f0x1c8_8 = 0;
    ((struct class_146705a30 *)(v1))->sub_144c541c0();
    return v1;
}
