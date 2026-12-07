#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e52b90.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655c420 *sub_143e52b90(void)
{
    struct class_14655c420 *v1;

    v1 = (struct class_14655c420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        ((struct class_14655c420 *)(v1))->ctor();
    }
    return v1;
}

void sub_143e52bc0(uint64_t a1, struct class_14655c420 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655c420 *)(a2))->ctor(); return;
}

struct class_14655c420 *class_14655c420::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c420_vtbl *)((void *)&g_14655c420));
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 121) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 156) = 0;
    this->f0xac_8 = 1;
    return this;
}
