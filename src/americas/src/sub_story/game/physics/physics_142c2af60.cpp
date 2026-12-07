#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c2af60.h"
#include "americas/src/sub_story/game/peds/peds_141935030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146343040 *class_146343040::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_146343040::dtor()
{
    void *v1;

    this->vt = ((struct class_146343040_vtbl *)((void *)&g_146343040));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 3)(v1, 1); return;
}
