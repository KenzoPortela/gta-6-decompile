#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12630.h"
#include "americas/src/sub_story/game/network/network_140374d40.h"

void sub_145a12630(uint64_t a1, struct class_146644900 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146644900 *)(a2))->ctor(); return;
}

struct class_146644900 *class_146644900::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644900_vtbl *)((void *)&g_146644900));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
