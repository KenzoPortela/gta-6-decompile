#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145805010.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

void sub_145805010(uint64_t a1, struct class_146192718 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146192718 *)(a2))->ctor(); return;
}

struct class_146192718 *class_146192718::ctor()
{
    this->vt = ((struct class_146192718_vtbl *)((void *)&g_146192718));
    this->f0x8_64 = sub_144fb5bf0(((void *)("efigs")), 0xffffffff);
    this->f0x10_8 = 0;
    return this;
}
