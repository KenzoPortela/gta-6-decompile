#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419669c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466e4b60 *class_1466e4b60::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466e4b60_vtbl *)((void *)&g_1466e4b60));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176, &g_1466e4b60);
    }
    return this;
}
