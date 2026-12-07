#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141265850.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/physics/physics_141237fc0.h"
#include "americas/src/sub_story/game/physics/physics_141237ff0.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14670bb00 *class_14670bb00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

void class_14670bb00::dtor()
{
    this->vt = ((struct class_14670bb00_vtbl *)((void *)&g_14670bb00));
    if (__builtin_expect(!!(this->f0xa0_32 != 0x1ffff), 0)) {
        sub_141307ff0(((char *)((void *)this)) + 160);
    }
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
