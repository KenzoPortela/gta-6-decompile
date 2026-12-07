#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142c22ea0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146347e90 *sub_142c22ea0(void)
{
    struct class_146347e90 *v1;

    v1 = (struct class_146347e90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        ((struct class_146347e90 *)(v1))->ctor();
    }
    return v1;
}

void sub_142c22ed0(uint64_t a1, struct class_146347e90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146347e90 *)(a2))->ctor(); return;
}

struct class_146347e90 *class_146347e90::ctor()
{
    ((struct class_146347e10 *)((struct class_146347e10 *)this))->ctor();
    this->vt = ((struct class_146347e90_vtbl *)((void *)&g_146347e90));
    this->f0xd0_64 = 0x3f80000000000000;
    this->f0xd8_32 = 0;
    return this;
}
