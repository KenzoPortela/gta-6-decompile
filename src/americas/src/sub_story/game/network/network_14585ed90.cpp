#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585ed90.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/scene/scene_142e80270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463934b0 *sub_14585ed90(void)
{
    struct class_1463934b0 *v1;

    v1 = (struct class_1463934b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463934b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463934b0 *class_1463934b0::ctor()
{
    this->vt = ((struct class_1463934b0_vtbl *)((void *)&g_1463934b0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_64 = 0x3f80000000000000;
    return this;
}
