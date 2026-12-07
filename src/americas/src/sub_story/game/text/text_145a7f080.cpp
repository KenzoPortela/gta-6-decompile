#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7f080.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/scene/scene_140c17d80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b9890.h"
#include "americas/src/sub_story/game/weapons/weapons_144226700.h"
#include "americas/src/sub_story/game/weapons/weapons_144226890.h"
#include "americas/src/sub_story/game/weapons/weapons_1442277c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144604670.h"
#include "americas/src/sub_story/game/frontend/frontend_1446046a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1446046e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b8170 *class_146645a50::vf1()
{
    struct class_1465b8170 *v1;

    v1 = (struct class_1465b8170 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_1465b8170 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b8170 *class_1465b8170::ctor(struct class_146645a50 *a2)
{
    ((struct class_1465bd6b0 *)((struct class_1465bd6b0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b8170_vtbl *)((void *)&g_1465b8170));
    return this;
}

struct class_1465b7f40 *class_146645a70::vf1()
{
    struct class_1465b7f40 *v1;

    v1 = (struct class_1465b7f40 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465b7f40 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b7ed0 *class_14664fb50::vf1()
{
    struct class_1465b7ed0 *v1;

    v1 = (struct class_1465b7ed0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1465b7ed0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b7ed0 *class_1465b7ed0::ctor(struct class_14664fb50 *a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_1465b7ed0_vtbl *)((void *)&g_1465b7ed0));
    return this;
}

struct class_1465bd6b0 *class_1465bd6b0::ctor(struct class_146645a50 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465bd6b0_vtbl *)((void *)&g_1465bd6b0));
    this->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)v1 = 0;
    this->f0x1f_64 = 0;
    this->f0x27_16 = 1;
    this->f0x29_8 = 1;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), a2->f0x10_64, 0, 1);
    return this;
}

struct class_1465b7ed0 *class_1465b7ed0::ctor_2(struct class_14664fb50 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465b7ed0_vtbl *)((void *)&g_1465b7ed0));
    this->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)v1 = 0;
    this->f0x1f_64 = 0;
    this->f0x27_16 = 1;
    this->f0x29_8 = 1;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), a2->f0x10_64, 0, 1);
    return this;
}

struct class_1465b7f40 *class_1465b7f40::ctor(struct class_146645a70 *a2)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_140c71100_0 *v4;
    struct s_140c71100_0 *v5;

    ((struct class_1465bd720 *)((struct class_1465bd720 *)this))->ctor(a2);
    this->vt = ((struct class_1465b7f40_vtbl *)((void *)&g_1465b7f40));
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
    this->f0x30_32 = v1;
    v2 = ((char *)((void *)this)) + 56;
    v3 = ((char *)((void *)this)) + 72;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->f0x58_8 = this->f0x58_8 & 0xf0;
    v4 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v4, ((struct s_14030c430_0 *)(v2)), *(uint64_u *)(this->f0x8_64 + 48), 0, 1);
    v5 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v5, ((struct s_14030c430_0 *)(v3)), *(uint64_u *)(this->f0x8_64 + 56), 0, 1);
    return this;
}

struct class_1465bd720 *class_1465bd720::ctor(struct class_146645a70 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465bd720_vtbl *)((void *)&g_1465bd720));
    this->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)v1 = 0;
    this->f0x1f_64 = 0;
    this->f0x27_16 = 1;
    this->f0x29_8 = 1;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), a2->f0x10_64, 0, 1);
    return this;
}
