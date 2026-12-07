#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14055df60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647d5e0 *class_14647d5e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_14647d5e0::dtor()
{
    struct class_14647d560 *v1;
    struct class_14647d560 *v2;

    this->vt = ((struct class_14647d5e0_vtbl *)((void *)&g_14647d5e0));
    v1 = (struct class_14647d560 *)this->f0x20_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    v2 = (struct class_14647d560 *)this->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    v2->vt->vf0_deleting_dtor(v2, 1); return;
}
