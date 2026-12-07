#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fc200.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d3a0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct class_1461a9ef0 *class_1461a9ef0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_1461a9ef0::dtor()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;
    uint64_t local_28;

    this->vt = ((struct class_1461a9ef0_vtbl *)((void *)&g_1461a9ef0));
    this->f0x8_64 = (uint64_t)&g_1461a9f88;
    this->f0x10_64 = (uint64_t)&g_1461a9f98;
    this->f0x18_64 = (uint64_t)&g_1461a9fa8;
    this->f0x20_64 = (uint64_t)&g_1461a9fb8;
    this->f0x28_64 = (uint64_t)&g_1461a9fc8;
    v1 = this->f0x78_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x70_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (this->f0x7a_16 != 0) {
        v6 = this->f0x70_64;
        sub_144fc9930(&local_28, 0);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        sub_144fd9d80(local_28);
    }
    sub_144fb0750(((void *)(this->f0x48_64)));
    sub_144fb0750(((void *)(this->f0x40_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    return;
}
