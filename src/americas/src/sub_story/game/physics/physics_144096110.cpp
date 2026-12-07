#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144096110.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_144090350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a3150 *sub_144096110(void)
{
    struct class_1465a3150 *v1;

    v1 = (struct class_1465a3150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_1465a3150 *)(v1))->ctor();
    }
    return v1;
}

void sub_144096140(uint64_t a1, struct class_1465a3150 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a3150 *)(a2))->ctor(); return;
}

struct class_1465a3150 *class_1465a3150::ctor()
{
    this->vt = ((struct class_1465a3150_vtbl *)((void *)&g_1465a3800));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->vt = ((struct class_1465a3150_vtbl *)((void *)&g_1465a3150));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    return this;
}
