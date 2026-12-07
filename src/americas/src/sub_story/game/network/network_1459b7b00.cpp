#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b7b00.h"
#include "americas/src/sub_story/game/weapons/weapons_14460f770.h"

void sub_1459b7b00(uint64_t a1, struct class_146643020 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146643020 *)(a2))->ctor(); return;
}

struct class_146643020 *class_146643020::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146643020_vtbl *)((void *)&g_146643020));
    this->f0x10_32 = 0;
    return this;
}
