#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b7c20.h"
#include "americas/src/sub_story/game/task/ai_142104970.h"

void sub_1459b7c20(uint64_t a1, struct class_146642c60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146642c60 *)(a2))->ctor(); return;
}

struct class_146642c60 *class_146642c60::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146642c60_vtbl *)((void *)&g_146642c60));
    this->f0x10_32 = 0;
    return this;
}
