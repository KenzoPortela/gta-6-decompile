#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b7b60.h"
#include "americas/src/sub_story/game/streaming/streaming_14460fc80.h"

void sub_1459b7b60(uint64_t a1, struct class_146642f00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146642f00 *)(a2))->ctor(); return;
}

struct class_146642f00 *class_146642f00::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146642f00_vtbl *)((void *)&g_146642f00));
    this->f0x10_32 = 19;
    return this;
}
