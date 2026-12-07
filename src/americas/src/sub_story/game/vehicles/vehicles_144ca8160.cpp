#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca8160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca7f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894e40.h"

struct class_14671ccb8 *sub_144ca8160(void)
{
    struct class_14671ccb8 *v1;

    v1 = (struct class_14671ccb8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_14671ccb8 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca8190(uint64_t a1, struct class_14671ccb8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671ccb8 *)(a2))->ctor(); return;
}

struct class_14671ccb8 *class_14671ccb8::ctor()
{
    ((struct class_14671cc48 *)((struct class_14671cc48 *)this))->ctor();
    this->vt = ((struct class_14671ccb8_vtbl *)((void *)&g_14671ccb8));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    return this;
}
