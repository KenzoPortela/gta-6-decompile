#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458778d0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1ff90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146348050 *sub_1458778d0(void)
{
    struct class_146348050 *v1;

    v1 = (struct class_146348050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        ((struct class_146348050 *)(v1))->ctor();
    }
    return v1;
}

struct class_146348050 *class_146348050::ctor()
{
    ((struct class_146347e10 *)((struct class_146347e10 *)this))->ctor();
    this->vt = ((struct class_146348050_vtbl *)((void *)&g_146348050));
    this->f0xd0_32 = 0;
    return this;
}
