#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ae5c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323cb0 *sub_142ae5c40(void)
{
    struct class_146323cb0 *v1;

    v1 = (struct class_146323cb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146323cb0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ae5c70(uint64_t a1, struct class_146323cb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323cb0 *)(a2))->ctor(); return;
}

struct class_146323cb0 *class_146323cb0::ctor()
{
    this->vt = ((struct class_146323cb0_vtbl *)((void *)&g_146323cb0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    return this;
}
