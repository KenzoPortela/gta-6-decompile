#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb890.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"
#include "americas/src/sub_story/game/network/network_1419bb5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13f70.h"

void sub_1459eb890(uint64_t a1, struct class_14638b140 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b140 *)(a2))->ctor(); return;
}

struct class_14638b140 *class_14638b140::ctor()
{
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)this))->ctor();
    this->vt = ((struct class_14638b140_vtbl *)((void *)&g_14638b140));
    this->f0x28_8 = 0;
    return this;
}
