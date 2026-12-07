#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143314560.h"
#include "americas/src/sub_story/game/streaming/streaming_142013ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f1140 *class_1463f1140::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f1140_vtbl *)((void *)&g_1463f1140));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
