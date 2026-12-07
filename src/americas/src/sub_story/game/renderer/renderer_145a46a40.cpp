#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46a40.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"
#include "americas/src/sub_story/game/network/network_1419bb5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd3d60.h"

void sub_145a46a40(uint64_t a1, struct class_14638b1d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b1d0 *)(a2))->ctor(); return;
}

struct class_14638b1d0 *class_14638b1d0::ctor()
{
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)this))->ctor();
    this->vt = ((struct class_14638b1d0_vtbl *)((void *)&g_14638b1d0));
    this->f0x28_64 = 0x3fc0000040a00000;
    this->f0x30_8 = 0;
    return this;
}
