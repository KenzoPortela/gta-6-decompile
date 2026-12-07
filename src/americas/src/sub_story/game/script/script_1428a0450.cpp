#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428a0450.h"
#include "americas/src/sub_story/game/script/script_1428a0300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fb3c0 *class_1462fb3c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}

void class_1462fb3c0::dtor()
{
    this->vt = ((struct class_1462fb3c0_vtbl *)((void *)&g_1462fb3c0));
    return;
}
