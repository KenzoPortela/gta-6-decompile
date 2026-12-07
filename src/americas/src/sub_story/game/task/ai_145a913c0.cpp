#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a913c0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/scene/scene_142e7f2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146393630 *sub_145a913c0(void)
{
    struct class_146393630 *v1;

    v1 = (struct class_146393630 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146393630 *)(v1))->ctor();
    }
    return v1;
}

struct class_146393630 *class_146393630::ctor()
{
    this->vt = ((struct class_146393630_vtbl *)((void *)&g_146393630));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_64 = 0;
    return this;
}
