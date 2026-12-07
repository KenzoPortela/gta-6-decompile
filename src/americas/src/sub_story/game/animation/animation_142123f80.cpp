#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142123f80.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486590.h"
#include "americas/src/sub_story/game/network/network_141a597c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146688110 *class_146688110::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146688110_vtbl *)((void *)&g_146688110));
    this->f0x120_64 = (uint64_t)&g_146688308;
    v1 = (void *)this->f0x128_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (uint32_t)this->f0x130_8 ^ 1);
        this->f0x128_64 = 0;
    }
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
