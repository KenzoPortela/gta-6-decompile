#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0a40.h"
#include "americas/src/sub_story/game/task/ai_141fe7420.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ae820 *class_1463ae820::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463ae820_vtbl *)((void *)&g_1463ae820));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
