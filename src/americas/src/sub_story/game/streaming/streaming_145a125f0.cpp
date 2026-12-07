#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a125f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144608010.h"

void sub_145a125f0(uint64_t a1, struct class_146644a80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146644a80 *)(a2))->ctor(); return;
}

struct class_146644a80 *class_146644a80::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644a80_vtbl *)((void *)&g_146644a80));
    this->f0x10_64 = 0;
    this->f0x18_8 = 1;
    return this;
}
