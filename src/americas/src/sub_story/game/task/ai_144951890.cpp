#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144951890.h"
#include "americas/src/sub_story/game/physics/physics_14012afe0.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/network/network_141df6410.h"
#include "americas/src/sub_story/game/animation/animation_144925340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14669bf00 *sub_144951890(void)
{
    struct class_14669bf00 *v1;

    v1 = (struct class_14669bf00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_14669c1d0 *)((struct class_14669c1d0 *)v1))->ctor();
        v1->vt = ((struct class_14669bf00_vtbl *)((void *)&g_14669bf00));
        v1->f0x30_64 = (uint64_t)&g_14669b968;
        v1->f0x60_64 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
        v1->f0x68_32 = 0x3f800000;
    }
    return v1;
}
