#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e7dcb0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/animation/animation_1448c4b20.h"

void sub_145e7dcb0(uint64_t a1, struct class_146694050 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146694050_vtbl *)((void *)&g_146694050));
        (*(uint32_u *)((char *)(a2) + 0x38)) = 0;
    }
    return;
}
