#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145807510.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad3200.h"

void sub_145807510(uint64_t a1, struct class_146325b60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146325b60 *)(a2))->ctor(); return;
}

struct class_146325b60 *class_146325b60::ctor()
{
    this->vt = ((struct class_146325b60_vtbl *)((void *)&g_146325b60));
    this->f0x8_8 = 0;
    this->f0xc_64 = 0;
    this->f0x14_32 = 0;
    return this;
}
