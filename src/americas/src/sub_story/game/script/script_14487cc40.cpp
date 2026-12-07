#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487cc40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffddb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14587bf40.h"

struct class_1466891a0 *sub_14487cc40(uint64_t a1)
{
    struct class_1466891a0 *v1;

    v1 = (struct class_1466891a0 *)sub_144f97130(336);
    ((struct class_146687200 *)((struct class_146687200 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_1466891a0_vtbl *)((void *)&g_1466891a0));
    v1->f0x114_64 = 0;
    v1->f0x108_64 = 0;
    v1->f0x110_8 = 0;
    v1->f0x128_64 = (uint64_t)v1 + 304;
    v1->f0x120_64 = 4;
    return v1;
}
