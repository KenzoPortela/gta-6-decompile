#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14480c4d0.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"
#include "americas/src/sub_story/game/peds/peds_1448089d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14667f310 *class_14667f310::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

double class_14667f310::vf1()
{
    this->f0x30_64 = 0xff7fffff7f7fffff;
    this->f0x28_16 = 0;
    return -1.4044474254567505e306;
}

int32_t class_14667f310::vf7()
{
    uint64_t v1;
    int64_t v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_34 = (uint32_t)sub_144809100(((struct class_14667f2a0 *)(this)));
    local_30 = this->f0x28_16;
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_30)), 4);
    if ((int32_t)local_30 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            local_2c = (uint32_t)sub_1448091b0(((struct s_1453de3f0_1 *)(this->f0x20_64 + v1)));
            sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_2c)), 4);
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < (int32_t)local_30);
    }
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 48)), 4);
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 52)), 4);
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 56)), 4);
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 60)), 4);
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 64)), 1);
    return local_34;
}

struct class_14667f310 *class_14667f310::vf11()
{
    struct class_14667f310 *v1;

    v1 = (struct class_14667f310 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_14667f310 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667f310__vf12(void)
{
    return (uint64_t)&g_149e4f7e8;
}

struct class_14667f310 *class_14667f310::ctor_2(struct class_14667f310 *a2)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6;
    void *v4;

    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_2(((struct class_14667f1c0 *)(a2)));
    this->vt = ((struct class_14667f310_vtbl *)((void *)&g_14667f310));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    if ((void *)this != a2) {
        v1 = a2->f0x28_16;
        if (v1 != 0) {
            this->f0x28_16 = v1;
            this->f0x2a_16 = v1;
            v2 = sub_144d9c140(4, (uint32_t)v1 << 3);
            this->f0x20_64 = v2;
            v3 = this->f0x28_16;
            if (v3 != 0) {
                v4 = (void *)a2->f0x20_64;
                v5 = (uint32_t)v3 << 3;
                v6 = 0;
                do {
                    *(uint64_u *)(v2 + v6) = *(uint64_u *)(((char *)(v4)) + v6);
                    v6 = v6 + 8;
                } while (v5 != v6);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 48) = *(uint128_u *)(((char *)((void *)a2)) + 48);
    this->f0x40_8 = a2->f0x40_8;
    return this;
}

void class_14667f310::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14667f310_vtbl *)((void *)&g_14667f310));
    this->vf1();
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_3(); return;
}
