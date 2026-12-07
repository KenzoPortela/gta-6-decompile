#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142c286e0.h"
#include "americas/src/sub_story/game/stats/stats_142c286c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634cb88 *class_14634cb88::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14634cb88_vtbl *)((void *)&g_14634cb88));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
