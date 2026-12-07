#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d3c70.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145df01c0.h"

struct class_1465b59f8 *class_1465b59f8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465b59f8_vtbl *)((void *)&g_1465b59f8));
    sub_145df0230();
    sub_1428d5060(((struct s_141b505a0_0 *)(&g_149a62538)), ((struct s_14003d350_38 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
