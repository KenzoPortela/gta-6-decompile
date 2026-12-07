#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457a1a10.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa6600.h"
#include "americas/src/sub_story/game/network/network_1442af5c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9500.h"

struct class_1465d9310 *class_1465d9310::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465d9310_vtbl *)((void *)&g_1465d9310));
    sub_1457a9500(((struct s_1457a9500_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
