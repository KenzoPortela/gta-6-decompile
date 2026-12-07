#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142409a20.h"
#include "americas/src/sub_story/game/scene/scene_140071c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461dcb20 *class_1461dcb20::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461dcb20_vtbl *)((void *)&g_1461dcb20));
    this->f0x1010_64 = 255;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}
