#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a1890.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_14655bbe0 *class_14655bbe0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655bbe0_vtbl *)((void *)&g_14655bbe0));
    sub_1457ade00(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
