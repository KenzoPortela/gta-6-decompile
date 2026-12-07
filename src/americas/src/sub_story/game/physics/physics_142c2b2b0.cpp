#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c2b2b0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/physics/physics_142c2b270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

struct class_146342fb0 *class_146342fb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

uint64_t class_146342fb0::vf4(struct s_1400704c0_1 *a2)
{
    return sub_14519fae0(((struct class_146600350 *)(this->f0x8_64)), a2);
}

void class_146342fb0::dtor()
{
    void *v1;

    this->vt = ((struct class_146342fb0_vtbl *)((void *)&g_146342fb0));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
