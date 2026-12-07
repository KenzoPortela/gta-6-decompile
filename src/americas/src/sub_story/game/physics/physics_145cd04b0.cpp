#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145cd04b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/physics/physics_141e11890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a8200 *class_1465a8200::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465a8200_vtbl *)((void *)&g_1465a8200));
    if (this->f0xa42_16 != 0) {
        v1 = this->f0xa38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->f0x5c_32 = 0;
    v2 = this->f0x60_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
