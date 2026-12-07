#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141913da0.h"
#include "americas/src/sub_story/game/script/script_1417f3190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146301640 *class_146301640::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_146301640::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_146301640_vtbl *)((void *)&g_146301640));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
