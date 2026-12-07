#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457a3fa0.h"
#include "americas/src/sub_story/game/system/system_1416ad3b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141cd8ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146645ea0 *class_146645ea0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146645ea0_vtbl *)((void *)&g_146645ea0));
    if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146645dc0 *)((struct class_146645dc0 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
