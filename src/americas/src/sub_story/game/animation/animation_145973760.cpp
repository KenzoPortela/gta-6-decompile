#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145973760.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b500.h"

void sub_145973760(uint64_t a1, struct class_146478800 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146478800 *)(a2))->ctor(); return;
}

struct class_146478800 *class_146478800::ctor()
{
    this->vt = ((struct class_146478800_vtbl *)((void *)&g_146478800));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
