#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142402690.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461dcdd0 *class_1461dcdd0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461dcdd0_vtbl *)((void *)&g_1461dcdd0));
    this->f0xb8_64 = 12;
    this->f0x8_64 = 21;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
