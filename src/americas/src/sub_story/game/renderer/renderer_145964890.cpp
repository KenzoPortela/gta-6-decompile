#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145964890.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_143cee2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14579cc80.h"
#include "americas/src/sub_story/game/renderer/renderer_1459648d0.h"

void sub_145964890(uint64_t a1, struct class_1465c9220 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9220 *)(a2))->ctor(); return;
}

struct class_1465c9220 *class_1465c9220::ctor()
{
    ((struct class_146542900 *)((struct class_146542900 *)this))->ctor();
    this->vt = ((struct class_1465c9220_vtbl *)((void *)&g_1465c9220));
    this->f0x10_64 = 0;
    return this;
}
