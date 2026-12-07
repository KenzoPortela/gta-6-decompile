#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c18d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160e0.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/stats/stats_1442240b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b7d70 *class_146645d50__vf2_off1(struct s_145c18db0_1 *a1)
{
    struct class_1465b7d70 *v1;

    v1 = (struct class_1465b7d70 *)sub_144f97130(256);
    if (v1 != NULL) {
        ((struct class_1465b7d70 *)(v1))->ctor(a1);
    }
    return v1;
}

struct class_1465b7d70 *class_1465b7d70::ctor(struct s_145c18db0_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v7, *v8;
    v256_t v6;
    struct s_140c71100_0 *v9;
    struct s_140c71100_0 *v10;
    struct s_140c71100_0 *v11;
    struct s_140c71100_0 *v12;
    struct s_140c71100_0 *v13;
    struct s_140c71100_0 *v14;
    struct s_140c71100_0 *v15;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)this)) + 16;
    v2 = ((char *)((void *)this)) + 32;
    v3 = ((char *)((void *)this)) + 48;
    v4 = ((char *)((void *)this)) + 64;
    v5 = ((char *)((void *)this)) + 80;
    this->vt = ((struct class_1465b7d70_vtbl *)((void *)&g_1465b7d70));
    this->f0x8_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    v6 = *(v256_t *)&g_14617ada0;
    v7 = ((char *)((void *)this)) + 96;
    this->f0x80_32 = 4;
    local_48 = (uint64_t)v7;
    v8 = ((char *)((void *)this)) + 112;
    local_50 = (uint64_t)v8;
    *(v256_u *)(((char *)((void *)this)) + 152) = v6;
    this->f0xb8_32 = 1;
    this->f0xd0_64 = 0;
    this->f0xd8_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 217) = 0;
    this->f0xe6_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 240) = 0;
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
    sub_140c71100(v14, ((struct s_14030c430_0 *)(v8)), *(uint64_u *)(this->f0x8_64 + 72), 0, 1);
    v15 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v15, ((struct s_14030c430_0 *)(v7)), *(uint64_u *)(this->f0x8_64 + 64), 0, 1);
    *(uint64_u *)(((char *)((void *)this)) + 188) = 0x200000002;
    *(uint64_u *)(((char *)((void *)this)) + 196) = 0x200000002;
    this->f0xcc_32 = 2;
    this->f0xe8_8 = *(uint8_t *)&g_14a945103;
    return this;
}
