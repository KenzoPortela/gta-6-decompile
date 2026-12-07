#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3bc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466e56c0 *class_1466e56c0::ctor_7(struct class_1466e56c0 *a2)
{
    void *v1;
    v256_t v2;
    uint8_t v3;
    uint64_t v4;

    this->vt = ((struct class_1466e56c0_vtbl *)((void *)&g_1466e56b8));
    *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_32 = 0;
    }
    v1 = ((char *)((void *)this)) + 88;
    this->f0x18_32 = a2->f0x18_32;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 56);
    *(v256_u *)(((char *)((void *)this)) + 28) = *(v256_u *)(((char *)((void *)a2)) + 28);
    *(v256_u *)(((char *)((void *)this)) + 56) = v2;
    *(uint128_u *)v1 = 0;
    sub_140367250(((struct s_140003fc0_0 *)(v1)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 88)));
    v3 = a2->f0x68_8;
    this->f0x68_8 = v3;
    this->f0x70_8 = 0;
    if (v3 == 1) {
        v4 = a2->f0x218_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)this + 127) & 0xfffffffffffffff0, ((uint64_t)a2 + 127) & 0xfffffffffffffff0);
        }
        this->f0x210_64 = a2->f0x210_64;
        this->f0x218_64 = v4;
        this->f0x220_64 = a2->f0x220_64;
        this->f0x228_32 = a2->f0x228_32;
    }
    sub_140367060(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 560)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 560)));
    this->f0x240_64 = a2->f0x240_64;
    this->vt = ((struct class_1466e56c0_vtbl *)((void *)&g_1466e56c0));
    this->f0x248_32 = a2->f0x248_32;
    return this;
}
