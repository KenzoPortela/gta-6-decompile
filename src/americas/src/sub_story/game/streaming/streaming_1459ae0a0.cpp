#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417e2020.h"

void sub_1459ae0a0(uint64_t a1, struct class_146325640 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146325640 *)(a2))->ctor(); return;
}

struct class_146325640 *class_146325640::ctor()
{
    this->vt = ((struct class_146325640_vtbl *)((void *)&g_146325640));
    this->f0x8_16 = 257;
    this->f0xa_8 = 1;
    this->f0xc_32 = 0xbf800000;
    return this;
}
