#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ebf6c0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_143eba510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145dc3c90.h"

struct class_14655da28 *class_14655da28::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655da28_vtbl *)((void *)&g_14655da28));
    sub_145dc3c90();
    sub_1428d5060(((struct s_141b505a0_0 *)(&g_1498fa1a8)), ((struct s_14003d350_38 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
