#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab5930.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227640.h"
#include "americas/src/sub_story/game/weapons/weapons_1446044d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b8100 *class_14664fb70::vf1()
{
    struct class_1465b8100 *v1;

    v1 = (struct class_1465b8100 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1465b8100 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b8100 *class_1465b8100::ctor(struct class_14664fb70 *a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_1465b8100_vtbl *)((void *)&g_1465b8100));
    return this;
}

struct class_1465b8100 *class_1465b8100::ctor_2(struct class_14664fb70 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465b8100_vtbl *)((void *)&g_1465b8100));
    this->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)v1 = 0;
    this->f0x1f_64 = 0;
    this->f0x27_16 = 1;
    this->f0x29_8 = 1;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), a2->f0x10_64, 0, 1);
    return this;
}
