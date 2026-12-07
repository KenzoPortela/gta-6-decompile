#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b7210.h"
#include "americas/src/sub_story/game/system/system_144602be0.h"

void sub_1459b7210(uint64_t a1, struct class_146646540 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646540 *)(a2))->ctor(); return;
}

struct class_146646540 *class_146646540::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146646540_vtbl *)((void *)&g_146646540));
    this->f0x10_32 = 0;
    return this;
}
