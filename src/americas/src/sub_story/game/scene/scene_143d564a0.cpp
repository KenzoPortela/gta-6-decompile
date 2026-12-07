#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d564a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e350.h"
#include "americas/src/sub_story/game/streaming/streaming_141490ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146546380 *class_146546380::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146546380_vtbl *)((void *)&g_146546380));
    this->f0x180_64 = (uint64_t)&g_1465463f0;
    this->f0x1b0_64 = 8;
    this->f0x30_64 = (uint64_t)&g_1465463b0;
    this->f0x60_64 = 8;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168, &g_1465463b0);
    }
    return this;
}
