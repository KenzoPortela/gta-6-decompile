#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145809a00.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/scene/scene_142e7fdd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146393510 *sub_145809a00(void)
{
    struct class_146393510 *v1;

    v1 = (struct class_146393510 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146393510 *)(v1))->ctor();
    }
    return v1;
}

struct class_146393510 *class_146393510::ctor()
{
    this->vt = ((struct class_146393510_vtbl *)((void *)&g_146393510));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    return this;
}
