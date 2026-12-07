#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d76120.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/system/system_140d75d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146514430 *class_146514430::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146514430_vtbl *)((void *)&g_146514310));
    this->f0x18_64 = 0;
    v1 = this->f0xe8_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 151) & 0xfffffffffffffff0);
        a2 = (uint32_t)a2;
    }
    v2 = this->f0x80_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 47) & 0xfffffffffffffff0);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
