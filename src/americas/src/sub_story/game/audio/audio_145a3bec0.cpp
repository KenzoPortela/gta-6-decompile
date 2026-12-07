#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3bec0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448ccd10.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145a3bec0(uint64_t a1, struct class_14668f070 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f070 *)(a2))->ctor(); return;
}

struct class_14668f070 *class_14668f070::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->vt = ((struct class_14668f070_vtbl *)((void *)&g_14668f070));
    this->f0x40_64 = 0;
    return this;
}
