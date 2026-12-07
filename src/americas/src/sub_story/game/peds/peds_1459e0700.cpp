#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0700.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146348010 *sub_1459e0700(void)
{
    struct class_146348010 *v1;

    v1 = (struct class_146348010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        ((struct class_146348010 *)(v1))->ctor();
    }
    return v1;
}

struct class_146348010 *class_146348010::ctor()
{
    ((struct class_146347e10 *)((struct class_146347e10 *)this))->ctor();
    this->vt = ((struct class_146348010_vtbl *)((void *)&g_146348010));
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    return this;
}
