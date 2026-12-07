#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14230a2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/network/network_14230a290.h"

struct class_1461a9a00 *class_1461a9a00::ctor(uint32_t a2)
{
    uint32_t local_c;

    local_c = a2;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)this))->ctor(&local_c);
    this->vt = ((struct class_1461a9a00_vtbl *)((void *)&g_1461a9a00));
    this->f0x10_32 = 0;
    return this;
}

void class_1461a9a00::vf8(struct class_1461a9a00 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a9a00_vtbl *)((void *)&g_1466878a0));
        a2->f0x8_32 = this->f0x8_32;
        a2->vt = ((struct class_1461a9a00_vtbl *)((void *)&g_1461a9a00));
        a2->f0x10_32 = this->f0x10_32;
    }
    return;
}
