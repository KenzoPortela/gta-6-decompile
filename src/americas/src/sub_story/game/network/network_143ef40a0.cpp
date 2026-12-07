#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ef40a0.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/physics/physics_140066170.h"
#include "americas/src/sub_story/game/network/network_143debbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655efe0 *class_14655efe0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_14655efe0::dtor()
{
    struct class_14654fd20 *v1;

    this->vt = ((struct class_14655efe0_vtbl *)((void *)&g_14655efe0));
    v1 = (struct class_14654fd20 *)this->f0x388_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        this->f0x388_64 = 0;
    }
    ((struct class_14654fca0 *)((struct class_14654fca0 *)this))->dtor(); return;
}
