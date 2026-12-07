#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143313ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_142013c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f1560 *class_1463f1560::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f1560_vtbl *)((void *)&g_1463f1560));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
