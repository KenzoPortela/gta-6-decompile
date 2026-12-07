#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4d350.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88460.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/task/ai_140d87ce0.h"
#include "americas/src/sub_story/game/weapons/weapons_140e4b640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8d30.h"

struct class_1465b7d20 *class_146645c00::vf2()
{
    struct class_1465b7d20 *v1;

    v1 = (struct class_1465b7d20 *)sub_144f97130(312);
    if (v1 != NULL) {
        ((struct class_1465b7d20 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b7d20 *class_1465b7d20::ctor(struct class_146645c00 *a2)
{
    void *v1, *v2;
    struct s_140c71100_0 *v3;
    struct s_140c71100_0 *v4;

    v1 = ((char *)((void *)this)) + 16;
    v2 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1465b7d20_vtbl *)((void *)&g_1465b7d20));
    this->f0x8_64 = (uint64_t)a2;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_14525fbb0(((char *)((void *)this)) + 48);
    this->f0x38_32 = 2;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    sub_145b4d4c0(((struct s_140d87d10_2 *)(((char *)((void *)this)) + 96)));
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    this->f0xc8_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0xffffffffffffffff;
    this->f0x108_32 = 0xffffffff;
    this->f0x110_32 = 0xffffffff;
    this->f0x124_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 276) = 0;
    this->f0x128_64 = 16;
    this->f0x130_8 = 6;
    this->f0x131_8 = this->f0x131_8 & 1;
    this->f0x132_8 = 0;
    this->f0x133_8 = this->f0x133_8 & 0xf8;
    v3 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v3, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(this->f0x8_64 + 24), 0, 1);
    v4 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v4, ((struct s_14030c430_0 *)(v2)), *(uint64_u *)(this->f0x8_64 + 32), 0, 1);
    return this;
}

struct s_145b4d4e0_0 *sub_145b4d4c0(struct s_145b4d4e0_0 *a1)
{
    sub_145b4d4e0(a1);
    sub_1457d8d30(((char *)((void *)a1)) + 24);
    return a1;
}

struct s_145b4d4e0_0 *sub_145b4d4e0(struct s_145b4d4e0_0 *a1)
{
    a1->f0x0_64 = 3;
    a1->f0x10_64 = 0;
    return a1;
}
