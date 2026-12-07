#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144896f30.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"

struct class_1466e2290 *class_1466e2290::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466e2290_vtbl *)((void *)&g_1466e2290));
    sub_144896f80(this);
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t class_1466e2290::vf14()
{
    return this->f0x38_64 - this->f0x30_64;
}

void sub_144896f80(struct s_144896f80_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(v256_u *)&a1->f0x20_64 = v256(0, 0, 0, 0);
    return;
}
