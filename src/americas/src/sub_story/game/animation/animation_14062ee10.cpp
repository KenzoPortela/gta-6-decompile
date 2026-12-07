#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14062ee10.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/peds/peds_14062f270.h"
#include "americas/src/sub_story/game/peds/peds_14062f280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

struct class_146675460 *sub_14062ee10(uint16_t a1, uint16_t a2, uint16_t a3, uint16_t a4)
{
    struct class_146675460 *v1;

    v1 = (struct class_146675460 *)sub_1408a9f50(1168);
    if (v1 != NULL) {
        ((struct class_146675460 *)(v1))->ctor(a1, a2, a3, a4);
    }
    return v1;
}

struct class_146675520 *sub_14062ee60(uint16_t a1, uint16_t a2, uint16_t a3, uint16_t a4)
{
    struct class_146675520 *v1;

    v1 = (struct class_146675520 *)sub_1408a9f50(1072);
    if (v1 != NULL) {
        ((struct class_146675520 *)(v1))->ctor(a1, a2, a3, a4);
    }
    return v1;
}

int32_t class_146675580::vf1()
{
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x78_8 = 0;
    this->f0x74_8 = 0;
    this->f0x6c_64 = 0;
    this->f0x68_32 = 2;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x4100000041000000;
    return 0;
}

struct class_146675580 *sub_14062eef0(uint16_t a1, uint16_t a2, uint16_t a3, uint16_t a4)
{
    struct class_146675580 *v1;

    v1 = (struct class_146675580 *)sub_1408a9f50(128);
    if (v1 != NULL) {
        ((struct class_146675580 *)(v1))->ctor(a1, a2, a3, a4);
    }
    return v1;
}

struct class_146675580 *class_146675580::ctor(uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5)
{
    uint16_t v1;

    v1 = a5;
    this->f0x8_16 = 0xffff;
    this->f0xa_16 = a3;
    this->f0xc_16 = a2;
    this->f0xe_16 = a4;
    this->f0x10_16 = v1;
    this->vt = ((struct class_146675580_vtbl *)((void *)&g_146675580));
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 64)))->ctor_2();
    return this;
}

struct class_146675520 *class_146675520::ctor(uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = a5;
    this->f0x8_16 = 0xffff;
    this->f0xa_16 = a3;
    this->f0xc_16 = a2;
    this->f0xe_16 = a4;
    this->f0x10_16 = v1;
    this->vt = ((struct class_146675520_vtbl *)((void *)&g_146675520));
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0x3f80000000000000;
    this->f0x150_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0x3c23d70a3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 352) = 0x3f80000000000000;
    this->f0x168_32 = 0x3a83126f;
    *(uint128_u *)(((char *)((void *)this)) + 364) = 0;
    this->f0x17c_64 = 0x3f000000;
    this->f0x184_8 = this->f0x184_8 & 0xe0;
    this->f0x30_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0xffffffffffffffff;
    v2 = sub_14062f270(0);
    v3 = ((char *)((void *)this)) + 56;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        this->f0x58_64 = 0;
        *(v256_u *)v3 = v256(0, 0, 0, 0);
    } else {
        sub_14062f280(((struct s_14062f280_0 *)(v3)));
    }
    this->f0x190_64 = 0;
    sub_14536c310(((struct s_1401a1530_0 *)(((char *)((void *)this)) + 416)));
    sub_14536c310(((struct s_1401a1530_0 *)(((char *)((void *)this)) + 544)));
    sub_14536c310(((struct s_1401a1530_0 *)(((char *)((void *)this)) + 672)));
    sub_14536c310(((struct s_1401a1530_0 *)(((char *)((void *)this)) + 800)));
    sub_14536c310(((struct s_1401a1530_0 *)(((char *)((void *)this)) + 928)));
    return this;
}

struct class_146675460 *class_146675460::ctor(uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5)
{
    uint16_t v1;
    v256_t v2, v3;
    uint64_t v4;
    void *v5;

    v1 = a5;
    this->f0x8_16 = 0xffff;
    this->f0xa_16 = a3;
    this->f0xc_16 = a2;
    this->f0xe_16 = a4;
    v2 = *(v256_t *)&g_14617bf80;
    v3 = *(v256_t *)&g_14617bfa0;
    this->f0x10_16 = v1;
    this->vt = ((struct class_146675460_vtbl *)((void *)&g_146675460));
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 352) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 360) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    *(v256_u *)(((char *)((void *)this)) + 400) = v2;
    *(v256_u *)(((char *)((void *)this)) + 432) = v3;
    this->f0x1d8_32 = 0x40000000;
    this->f0x1d0_64 = 0x3e4ccccd3f4ccccd;
    this->f0x1dc_32 = 0;
    this->f0x1e0_16 = 0x9000;
    v4 = sub_14062f270(0);
    v5 = ((char *)((void *)this)) + 72;
    this->f0x40_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
        this->f0x68_64 = 0;
        *(v256_u *)v5 = v256(0, 0, 0, 0);
    } else {
        sub_14062f280(((struct s_14062f280_0 *)(v5)));
    }
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    sub_14536c310(((struct s_1401a1530_0 *)(((char *)((void *)this)) + 512)));
    sub_14536c310(((struct s_1401a1530_0 *)(((char *)((void *)this)) + 640)));
    sub_14536c310(((struct s_1401a1530_0 *)(((char *)((void *)this)) + 768)));
    sub_14536c310(((struct s_1401a1530_0 *)(((char *)((void *)this)) + 896)));
    sub_14536c310(((struct s_1401a1530_0 *)(((char *)((void *)this)) + 1024)));
    return this;
}
