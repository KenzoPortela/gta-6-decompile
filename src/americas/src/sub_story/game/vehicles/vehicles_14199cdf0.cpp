#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14199cdf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/control/control_14199ce50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466829e0 *class_1466829e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_1466829e0::dtor()
{
    this->vt = ((struct class_1466829e0_vtbl *)((void *)&g_1466829e0));
    sub_14199ce50(this);
    sub_14131d9d0(((char *)((void *)this)) + 16); return;
}
