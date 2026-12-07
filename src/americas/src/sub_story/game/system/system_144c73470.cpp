#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c73470.h"
#include "americas/src/sub_story/game/system/system_14175ba70.h"
#include "americas/src/sub_story/game/physics/physics_144890840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69cc0.h"

struct class_1467117f0 *sub_144c73470(uint64_t a1)
{
    struct class_1467117f0 *v1;

    v1 = (struct class_1467117f0 *)sub_144f97130(304);
    ((struct class_1467114d0 *)((struct class_1467114d0 *)v1))->ctor(a1);
    v1->vt = ((struct class_1467117f0_vtbl *)((void *)&g_1467117f0));
    v1->f0x108_32 = 0;
    v1->f0x100_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 272) = 0;
    v1->f0x120_64 = 0;
    sub_14175ba70(((char *)((void *)v1)) + 296);
    return v1;
}
