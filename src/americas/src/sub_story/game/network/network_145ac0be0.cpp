#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac0be0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/peds/peds_142c22a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146347f50 *sub_145ac0be0(void)
{
    struct class_146347f50 *v1;

    v1 = (struct class_146347f50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        ((struct class_146347f50 *)(v1))->ctor();
    }
    return v1;
}

struct class_146347f50 *class_146347f50::ctor()
{
    ((struct class_146347e10 *)((struct class_146347e10 *)this))->ctor();
    this->vt = ((struct class_146347f50_vtbl *)((void *)&g_146347f50));
    this->f0xd0_64 = 0x3f80000000000000;
    return this;
}
