#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e7670.h"
#include "americas/src/sub_story/game/network/network_14190a050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458947f0.h"

struct class_146187b80 *class_146187b80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_146187b80::dtor()
{
    this->vt = ((struct class_146187b80_vtbl *)((void *)&g_146187b80));
    return;
}
