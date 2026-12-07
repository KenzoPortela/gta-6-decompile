#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3be80.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7930.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145a3be80(uint64_t a1, struct class_1466906d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466906d0 *)(a2))->ctor(); return;
}

struct class_1466906d0 *class_1466906d0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_1466906d0_vtbl *)((void *)&g_1466906d0));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_32 = 0x3f800000;
    return this;
}
