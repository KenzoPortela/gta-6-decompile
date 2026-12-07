#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12970.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe4c0.h"

void sub_145a12970(uint64_t a1, struct class_14671a6d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a6d0 *)(a2))->ctor(); return;
}

struct class_14671a6d0 *class_14671a6d0::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_14671a6d0_vtbl *)((void *)&g_14671a6d0));
    this->f0x18_32 = 0;
    return this;
}
