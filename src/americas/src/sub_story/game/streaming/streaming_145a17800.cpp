#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17800.h"
#include "americas/src/sub_story/game/network/network_141816850.h"

void sub_145a17800(uint64_t a1, struct class_146476270 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146476270 *)(a2))->ctor(); return;
}

struct class_146476270 *class_146476270::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146476270_vtbl *)((void *)&g_146476270));
    this->f0x10_64 = 0x3f19999a3f99999a;
    this->f0x18_32 = 0x3f800000;
    return this;
}
