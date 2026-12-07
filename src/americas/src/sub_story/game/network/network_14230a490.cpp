#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14230a490.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/network/network_14230a430.h"

struct class_1461a9aa0 *class_1461a9aa0::ctor(uint32_t a2)
{
    uint32_t local_c;

    local_c = a2;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)this))->ctor(&local_c);
    this->vt = ((struct class_1461a9aa0_vtbl *)((void *)&g_1461a9aa0));
    this->f0x10_8 = 0;
    return this;
}

void class_1461a9aa0::vf8(struct class_1461a9aa0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a9aa0_vtbl *)((void *)&g_1466878a0));
        a2->f0x8_32 = this->f0x8_32;
        a2->vt = ((struct class_1461a9aa0_vtbl *)((void *)&g_1461a9aa0));
        a2->f0x10_8 = this->f0x10_8;
    }
    return;
}
