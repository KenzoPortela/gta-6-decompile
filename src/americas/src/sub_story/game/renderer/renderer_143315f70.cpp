#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143315f70.h"
#include "americas/src/sub_story/game/streaming/streaming_142014110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f09c0 *class_1463f09c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f09c0_vtbl *)((void *)&g_1463f09c0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
