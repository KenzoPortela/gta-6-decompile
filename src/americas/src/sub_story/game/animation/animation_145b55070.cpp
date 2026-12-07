#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b55070.h"
#include "americas/src/sub_story/game/animation/animation_1416a60a0.h"

void sub_145b55070(uint64_t a1, struct class_146323ce0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323ce0 *)(a2))->ctor(); return;
}

struct class_146323ce0 *class_146323ce0::ctor()
{
    this->vt = ((struct class_146323ce0_vtbl *)((void *)&g_146323ce0));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 68) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 145) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 180) = 0;
    this->f0xc4_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 232) = v256(0, 0, 0, 0);
    return this;
}
