#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e7db60.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/system/system_1448b88e0.h"

void sub_145e7db60(uint64_t a1, struct class_146694610 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146694610_vtbl *)((void *)&g_146694610));
        (*(uint32_u *)((char *)(a2) + 0x38)) = 0;
        a2->f0x40_64 = (uint64_t)&g_14671def8;
        *(uint128_u *)(((char *)((void *)a2)) + 72) = 0;
    }
    return;
}
