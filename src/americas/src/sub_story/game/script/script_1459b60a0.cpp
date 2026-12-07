#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b60a0.h"
#include "americas/src/sub_story/game/system/system_1436118b0.h"

void sub_1459b60a0(uint64_t a1, struct class_146476e30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146476e30 *)(a2))->ctor(); return;
}

struct class_146476e30 *class_146476e30::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146476e30_vtbl *)((void *)&g_146476e30));
    this->f0x10_32 = 0;
    return this;
}
