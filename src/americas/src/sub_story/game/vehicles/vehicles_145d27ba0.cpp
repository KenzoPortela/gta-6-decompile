#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d27ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d56560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ba0a0 *class_1463ba0a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463ba0a0_vtbl *)((void *)&g_1463ba0a0));
    if (this->f0xa2_16 != 0) {
        v1 = this->f0x98_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x92_16 != 0) {
        v2 = this->f0x88_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}
