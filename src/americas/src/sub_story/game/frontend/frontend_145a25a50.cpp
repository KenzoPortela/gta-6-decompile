#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25a50.h"
#include "americas/src/sub_story/game/system/system_141b7fee0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7220.h"

void sub_145a25a50(uint64_t a1, struct class_146325660 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146325660 *)(a2))->ctor(); return;
}

struct class_146325660 *class_146325660::ctor()
{
    ((struct class_146325600 *)((struct class_146325600 *)this))->ctor();
    this->vt = ((struct class_146325660_vtbl *)((void *)&g_146325660));
    this->f0x10_8 = 0;
    this->f0x14_32 = 0;
    return this;
}
