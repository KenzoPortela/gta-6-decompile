#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d56420.h"
#include "americas/src/sub_story/game/streaming/streaming_141490ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465463b0 *class_1465463b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465463b0_vtbl *)((void *)&g_1465463b0));
    this->f0x30_64 = 8;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
