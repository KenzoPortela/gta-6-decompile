#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145983740.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/network/network_141c8dd50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144616e00.h"
#include "americas/src/sub_story/game/audio/audio_144619730.h"
#include "americas/src/sub_story/game/frontend/frontend_1457a1d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813bd0.h"

void sub_145983740(uint64_t a1, struct class_146648ac0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146648ac0 *)(a2))->ctor(); return;
}

struct class_146648ac0 *class_146648ac0::ctor()
{
    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_146648ac0_vtbl *)((void *)&g_146648ac0));
    ((struct class_146641930 *)((struct class_146641930 *)((uint64_t)this + 48)))->ctor();
    sub_141c8dd50(((char *)((void *)this)) + 96);
    return this;
}
