#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457f97c0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146347f90 *sub_1457f97c0(void)
{
    struct class_146347f90 *v1;

    v1 = (struct class_146347f90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 16);
    if (v1 != NULL) {
        ((struct class_146347f90 *)(v1))->ctor();
    }
    return v1;
}

struct class_146347f90 *class_146347f90::ctor()
{
    ((struct class_146347e10 *)((struct class_146347e10 *)this))->ctor();
    this->vt = ((struct class_146347f90_vtbl *)((void *)&g_146347f90));
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_32 = 0xbf800000;
    return this;
}
