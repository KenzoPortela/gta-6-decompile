#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459ff540.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/physics/physics_142c23410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146347e50 *sub_1459ff540(void)
{
    struct class_146347e50 *v1;

    v1 = (struct class_146347e50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 16);
    if (v1 != NULL) {
        ((struct class_146347e50 *)(v1))->ctor();
    }
    return v1;
}

struct class_146347e50 *class_146347e50::ctor()
{
    ((struct class_146347e10 *)((struct class_146347e10 *)this))->ctor();
    this->vt = ((struct class_146347e50_vtbl *)((void *)&g_146347e50));
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0xbf800000bf800000;
    this->f0xe0_32 = 0;
    return this;
}
