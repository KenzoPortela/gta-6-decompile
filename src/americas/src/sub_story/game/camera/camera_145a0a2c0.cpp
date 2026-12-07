#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0a2c0.h"
#include "americas/src/sub_story/game/physics/physics_1416c45e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146627cf0 *class_146627cf0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_146627cf0::dtor()
{
    this->vt = ((struct class_146627cf0_vtbl *)((void *)&g_146627cf0));
    this->f0xc0_64 = 19;
    return;
}
