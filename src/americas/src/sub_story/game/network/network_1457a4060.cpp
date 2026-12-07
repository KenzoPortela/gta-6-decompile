#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457a4060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603f80.h"
#include "americas/src/sub_story/game/streaming/streaming_144604180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14579e430.h"

struct class_146645b88 *class_146645b88::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146645b88_vtbl *)((void *)&g_146645b88));
    if (__builtin_expect(!!(this->f0x52_16 != 0), 0)) {
        v1 = this->f0x48_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146645b58 *)((struct class_146645b58 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
