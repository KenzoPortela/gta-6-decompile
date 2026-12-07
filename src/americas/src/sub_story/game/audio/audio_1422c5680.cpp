#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422c5680.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_1407befa0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a390.h"
#include "americas/src/sub_story/game/audio/audio_1422b9b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461a7f60 *class_1461a7f60::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461a7f60_vtbl *)((void *)&g_1461a7f60));
    this->f0x8_64 = (uint64_t)&g_1461a8160;
    this->f0x10_64 = (uint64_t)&g_1461a8170;
    this->f0x18_64 = (uint64_t)&g_1461a8180;
    this->f0x20_64 = (uint64_t)&g_1461a8190;
    this->f0x28_64 = (uint64_t)&g_1461a81a0;
    sub_144fb0750(((void *)(this->f0x178_64)));
    ((struct class_1461a2120 *)((struct class_1461a2120 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
