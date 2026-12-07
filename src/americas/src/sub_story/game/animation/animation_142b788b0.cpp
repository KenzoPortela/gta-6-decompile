#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b788b0.h"
#include "americas/src/sub_story/game/scene/scene_141029ca0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463357d0 *sub_142b788b0(void)
{
    struct class_1463357d0 *v1;

    v1 = (struct class_1463357d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_1463357d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142b788e0(uint64_t a1, struct class_1463357d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463357d0 *)(a2))->ctor(); return;
}

struct class_1463357d0 *class_1463357d0::ctor()
{
    ((struct class_146335780 *)((struct class_146335780 *)this))->ctor();
    this->vt = ((struct class_1463357d0_vtbl *)((void *)&g_1463357d0));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
