#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d56d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e714d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463fe620 *class_1463fe620::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463fe620_vtbl *)((void *)&g_1463fe620));
    this->f0x74_32 = 0;
    v1 = this->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
