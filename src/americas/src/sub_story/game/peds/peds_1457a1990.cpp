#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457a1990.h"
#include "americas/src/sub_story/game/frontend/frontend_143e52cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_14655c3e0 *class_14655c3e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655c3e0_vtbl *)((void *)&g_14655c3e0));
    sub_1457a97a0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
