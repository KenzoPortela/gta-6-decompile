#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141135b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14043b320.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465b24b0 *class_1465b24b0::vf4()
{
    struct class_1465b24b0 *v1;

    v1 = (struct class_1465b24b0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1465b24b0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b24b0 *class_1465b24b0::ctor(struct class_1465b24b0 *a2)
{
    struct class_1465b24b0 *self = this;
    uint32_t v1;
    struct s_141135be0_1 *v2;
    uint64_t v3;
    struct s_141135be0_0 *v4;

    self->vt = ((struct class_1465b24b0_vtbl *)((void *)&g_1465b24b0));
    *(uint128_u *)&self->f0x8_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return self;
    }
    v2 = (struct s_141135be0_1 *)a2->f0x10_64;
    v3 = (uint64_t)v1 << 6;
    v4 = (struct s_141135be0_0 *)sub_144d9c140(16, v3);
    self->f0x10_64 = (uint64_t)v4;
    if (v4 == NULL) {
        __trap("bp");
    }
    self->f0x8_32 = v1;
    do {
        if (v4 != NULL) {
            sub_141135be0(v4, v2);
        }
        v4 = ((struct s_141135be0_0 *)(((char *)((void *)v4)) + 64));
        v2 = ((struct s_1407b3230_0 *)(((char *)((void *)v2)) + 64));
        v3 = v3 - 64;
    } while (v3 != 0);
    self->f0xc_32 = v1;
    return self;
}

struct s_141135be0_0 *sub_141135be0(struct s_141135be0_0 *a1, struct s_141135be0_1 *a2)
{
    struct class_146681060 *v1;
    uint64_t v2;
    void *v3, *v4, *v5;
    v256_t v6, v7;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    a1->f0x20_64 = 0;
    a1->f0x28_32 = a2->f0x28_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x2c_32 = 0;
    }
    *(uint128_t *)&a1->f0x30_64 = 0;
    v1 = (struct class_146681060 *)a2->f0x20_64;
    if (v1 != NULL) {
        a1->f0x20_64 = v1->vt->vf2(v1, a2);
    }
    if (a2->f0x30_64 != 0) {
        v2 = sub_144f97130(96);
        *(uint64_u *)v2 = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)v2)) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v2 + 16) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v2 + 16))) + 8) = 0x7f7fffff7f7fffff;
        v3 = (void *)(v2 + 32);
        *(uint64_u *)v3 = 0xc3340000c3340000;
        *(uint64_u *)(((char *)(v3)) + 8) = 0xc3340000c3340000;
        *(uint64_u *)(v2 + 48) = 0x4334000043340000;
        *(uint64_u *)(((char *)((void *)(v2 + 48))) + 8) = 0x4334000043340000;
        v4 = (void *)(v2 + 64);
        *(uint64_u *)v4 = 0x3c23d70a3c23d70a;
        *(uint64_u *)(((char *)(v4)) + 8) = 0x3c23d70a3c23d70a;
        *(uint64_u *)(v2 + 80) = 0x447a0000447a0000;
        *(uint64_u *)(((char *)((void *)(v2 + 80))) + 8) = 0x447a0000447a0000;
        a1->f0x30_64 = v2;
        v5 = (void *)a2->f0x30_64;
        v6 = *(v256_u *)(((char *)(v5)) + 32);
        v7 = *(v256_u *)(((char *)(v5)) + 64);
        *(v256_u *)v2 = *(v256_u *)v5;
        *(v256_u *)v3 = v6;
        *(v256_u *)v4 = v7;
    }
    return a1;
}
