#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c4760.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_1422b9b60.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c4240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct class_1461a8550 *class_1461a8550::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    uint64_t local_28;

    this->vt = ((struct class_1461a8550_vtbl *)((void *)&g_1461a8550));
    this->f0x8_64 = (uint64_t)&g_1461a8750;
    this->f0x10_64 = (uint64_t)&g_1461a8760;
    this->f0x18_64 = (uint64_t)&g_1461a8770;
    this->f0x20_64 = (uint64_t)&g_1461a8780;
    this->f0x28_64 = (uint64_t)&g_1461a8790;
    this->f0x17c_32 = 0;
    v1 = this->f0x180_64;
    sub_144fc9930(&local_28, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_28);
    this->f0x180_64 = 0;
    this->f0x178_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0x180_64 = 0;
    ((struct class_1461a2120 *)((struct class_1461a2120 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
