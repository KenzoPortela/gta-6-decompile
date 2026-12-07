#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a11e30.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd23f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2490.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6470.h"

void sub_145a11e30(uint64_t a1, struct class_1463800c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463800c0 *)(a2))->ctor(); return;
}

struct class_1463800c0 *class_1463800c0::ctor()
{
    ((struct class_146380040 *)((struct class_146380040 *)this))->ctor();
    this->vt = ((struct class_1463800c0_vtbl *)((void *)&g_1463800c0));
    this->f0x50_64 = 0x40400000;
    return this;
}
