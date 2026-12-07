#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c1e0f0.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/system/system_141d679b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b7dc0 *class_146645d70::vf2()
{
    struct class_1465b7dc0 *v1;

    v1 = (struct class_1465b7dc0 *)sub_144f97130(352);
    if (v1 != NULL) {
        ((struct class_1465b7dc0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b7dc0 *class_1465b7dc0::ctor(struct class_146645d70 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8;
    struct s_140c71100_0 *v9;
    struct s_140c71100_0 *v10;
    struct s_140c71100_0 *v11;
    struct s_140c71100_0 *v12;
    struct s_140c71100_0 *v13;
    struct s_140c71100_0 *v14;
    struct s_140c71100_0 *v15;
    struct s_140c71100_0 *v16;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)this)) + 16;
    v2 = ((char *)((void *)this)) + 32;
    v3 = ((char *)((void *)this)) + 48;
    v4 = ((char *)((void *)this)) + 64;
    v5 = ((char *)((void *)this)) + 80;
    v6 = ((char *)((void *)this)) + 96;
    this->vt = ((struct class_1465b7dc0_vtbl *)((void *)&g_1465b7dc0));
    this->f0x8_64 = (uint64_t)a2;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    v7 = ((char *)((void *)this)) + 112;
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 310) = v256(0, 0, 0, 0);
    this->f0x156_16 = 24;
    this->f0x158_8 = 0;
    this->f0x159_8 = this->f0x159_8 & 0xfc;
    local_50 = (uint64_t)v7;
    v8 = ((char *)((void *)this)) + 128;
    local_48 = (uint64_t)v8;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x3e19999a3e99999a;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x3e19999a;
    v9 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v9, ((struct s_14030c430_0 *)(v1)), a2->f0x18_64, 0, 1);
    v10 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v10, ((struct s_14030c430_0 *)(v2)), *(uint64_u *)(this->f0x8_64 + 32), 0, 1);
    v11 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v11, ((struct s_14030c430_0 *)(v3)), *(uint64_u *)(this->f0x8_64 + 40), 0, 1);
    v12 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v12, ((struct s_14030c430_0 *)(v4)), *(uint64_u *)(this->f0x8_64 + 48), 0, 1);
    v13 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v13, ((struct s_14030c430_0 *)(v5)), *(uint64_u *)(this->f0x8_64 + 56), 0, 1);
    v14 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v14, ((struct s_14030c430_0 *)(v6)), *(uint64_u *)(this->f0x8_64 + 64), 0, 1);
    v15 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v15, ((struct s_14030c430_0 *)(v7)), *(uint64_u *)(this->f0x8_64 + 72), 0, 1);
    v16 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v16, ((struct s_14030c430_0 *)(v8)), *(uint64_u *)(this->f0x8_64 + 80), 0, 1);
    return this;
}
