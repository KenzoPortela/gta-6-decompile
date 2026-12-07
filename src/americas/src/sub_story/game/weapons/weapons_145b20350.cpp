#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20350.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144226f10.h"
#include "americas/src/sub_story/game/weapons/weapons_144604610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b8020 *class_146645ab0::vf1()
{
    struct class_1465b8020 *v1;

    v1 = (struct class_1465b8020 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465b8020 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b8020 *class_1465b8020::ctor(struct class_146645ab0 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    ((struct class_1465bd800 *)((struct class_1465bd800 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 48;
    this->vt = ((struct class_1465b8020_vtbl *)((void *)&g_1465b8020));
    *(uint128_u *)v1 = 0;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(this->f0x8_64 + 48), 0, 1);
    return this;
}

struct class_1465bd800 *class_1465bd800::ctor(struct class_146645ab0 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465bd800_vtbl *)((void *)&g_1465bd800));
    this->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)v1 = 0;
    this->f0x1f_64 = 0;
    this->f0x27_16 = 1;
    this->f0x29_8 = 1;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), a2->f0x10_64, 0, 1);
    return this;
}
