#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec0e0.h"
#include "americas/src/sub_story/game/network/network_140289300.h"

void sub_1459ec0e0(uint64_t a1, struct class_146642c00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146642c00 *)(a2))->ctor(); return;
}

struct class_146642c00 *class_146642c00::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146642c00_vtbl *)((void *)&g_146642c00));
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    return this;
}
