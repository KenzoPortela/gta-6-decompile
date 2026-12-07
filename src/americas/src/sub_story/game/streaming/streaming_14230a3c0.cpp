#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14230a3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f880.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"

struct class_1461a9a50 *class_1461a9a50::ctor(uint32_t a2, uint32_t a3)
{
    uint32_t local_14;

    local_14 = a2;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)this))->ctor(&local_14);
    this->vt = ((struct class_1461a9a50_vtbl *)((void *)&g_1461a9a50));
    this->f0x10_32 = a3;
    this->f0x14_8 = 0;
    return this;
}

void class_1461a9a50::vf8(struct class_1461a9a50 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a9a50_vtbl *)((void *)&g_1466878a0));
        a2->f0x8_32 = this->f0x8_32;
        a2->vt = ((struct class_1461a9a50_vtbl *)((void *)&g_1461a9a50));
        a2->f0x10_32 = this->f0x10_32;
        a2->f0x14_8 = this->f0x14_8;
    }
    return;
}
