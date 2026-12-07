#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457a4000.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/system/system_1416ad3b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146645e40 *class_146645e40::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146645e40_vtbl *)((void *)&g_146645e40));
    if (__builtin_expect(!!(this->f0x2a_16 != 0), 0)) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146645dc0 *)((struct class_146645dc0 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
