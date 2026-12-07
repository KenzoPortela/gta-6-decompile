#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed0b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14655f4e0 *sub_143ed0b30(void)
{
    struct class_14655f4e0 *v1;

    v1 = (struct class_14655f4e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        ((struct class_14655f4e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_143ed0b60(uint64_t a1, struct class_14655f4e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655f4e0 *)(a2))->ctor(); return;
}

struct class_14655f4e0 *class_14655f4e0::ctor()
{
    this->vt = ((struct class_14655f4e0_vtbl *)((void *)&g_14655f4e0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}

struct class_14655f4e0 *class_14655f4e0::vf1()
{
    struct class_14655f4e0 *v1;

    v1 = (struct class_14655f4e0 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655f4e0_vtbl *)((void *)&g_14655f4e0));
        *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    }
    return v1;
}
