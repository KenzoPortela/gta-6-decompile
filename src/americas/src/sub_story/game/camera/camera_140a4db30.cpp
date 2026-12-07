#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a4d090.h"
#include "americas/src/sub_story/game/camera/camera_140a4d440.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_140d4fce0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/scene/scene_144a2a910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ff6990.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146370910 *class_146370910::ctor()
{
    uint32_t v1;
    struct class_146661740 *v2, *v3;
    uint64_t v4, v10;
    void *v5;
    uint128_t v6, v7;
    v256_t v8;
    int64_t v9, v11;

    v1 = *(uint32_u *)&g_14abbef40 - 500;
    v2 = ((struct class_146661740 *)(((char *)((void *)this)) + 848));
    this->vt = ((struct class_146370910_vtbl *)((void *)&g_146372020));
    this->f0x10_32 = 0;
    this->f0x18_64 = 127;
    this->f0x20_64 = 127;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0x1f47f;
    this->f0x48_64 = 0x1f47f;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 112)));
    this->f0xa0_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 208)));
    this->f0x100_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 304)));
    this->f0x160_64 = 0xffffffff;
    this->f0x170_64 = 3;
    this->f0x190_64 = (uint64_t)this + 408;
    this->f0x188_64 = 16;
    this->f0x298_64 = (uint64_t)v2;
    this->f0x2a0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_32 = 0xffffffff;
    this->f0x2c8_64 = 0;
    this->f0x2d0_32 = 0;
    sub_140a3dbb0(((struct s_14001b020_1 *)(((char *)((void *)this)) + 736)));
    this->f0x330_32 = v1;
    this->f0x334_64 = 0;
    this->f0x340_64 = 0;
    this->f0x349_8 = 0;
    this->vt = ((struct class_146370910_vtbl *)((void *)&g_146370910));
    v3 = v2;
    v4 = 0x9000;
    do {
        ((struct class_146370ba0 *)((struct class_146370ba0 *)v3))->ctor();
        v3->f0xd8_32 = 0;
        v3->f0xdc_8 = 0;
        sub_144ff6bf0(((struct s_1400854e0_0 *)(((char *)((void *)v3)) + 224)));
        *(uint128_u *)(((char *)((void *)v3)) + 264) = 0;
        v3->vt = ((struct class_146661740_vtbl *)((void *)&g_146661740));
        v3->f0xd0_64 = (uint64_t)&g_1466617f0;
        v3->f0x118_64 = 0x4cbebc20;
        sub_144ff6b90(((struct class_1466c8690 *)(((char *)((void *)v3)) + 208)));
        sub_144ff6990(((struct class_1466c8690 *)(((char *)((void *)v3)) + 208)), 0);
        v3 = ((struct class_146661740 *)(((char *)((void *)v3)) + 288));
        v4 = v4 - 288;
    } while (v4 != 0);
    v5 = ((char *)((void *)this)) + 0x9380;
    this->f0x9350_32 = 0;
    this->f0x9370_64 = (uint64_t)v5;
    *(uint64_u *)v5 = 0x8080808080808080;
    this->f0x9360_64 = 16;
    *(uint64_u *)(((char *)(v5)) + 8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x9490) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x9498) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x95a0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x95a8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x96b0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x96b8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x97c0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x97c8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x98d0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x98d8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x99e0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x99e8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x9af0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x9af8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x9c00) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x9c08) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x9d10) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x9d18) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x9e20) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x9e28) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x9f30) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0x9f38) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0xa040) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0xa048) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0xa150) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0xa158) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0xa260) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0xa268) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0xa370) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 0xa378) = 0x8080808080808080;
    this->f0xa480_32 = 0;
    this->f0xa488_64 = 127;
    this->f0xa490_64 = 127;
    ((struct class_1466c8640 *)((struct class_1466c8640 *)((uint64_t)this + 0xa4a0)))->ctor();
    ((struct class_1466c8640 *)((struct class_1466c8640 *)((uint64_t)this + 0xa810)))->ctor();
    ((struct class_1466c8640 *)((struct class_1466c8640 *)((uint64_t)this + 0xab80)))->ctor();
    ((struct class_1466c8640 *)((struct class_1466c8640 *)((uint64_t)this + 0xaef0)))->ctor((uint64_t)(&v6), (uint64_t)(&v7));
    v8 = concat256_128(v6, v7);
    *(v256_u *)(((char *)((void *)this)) + 0xb260) = v_eq32x8(v8, v8);
    this->f0xb280_32 = 0;
    sub_140a4e170(((struct s_140a4e170_0 *)(((char *)((void *)this)) + 0xb290)));
    sub_140a4df40(((char *)((void *)this)) + 0x227c0);
    sub_140438820(((char *)((void *)this)) + 0x227e8);
    *(uint128_t *)(((char *)((void *)this)) + 0x22800) = 0;
    this->f0x22810_32 = 0x4cbebc20;
    this->f0x22818_32 = 9;
    this->f0x22820_64 = 0;
    this->f0x22828_32 = 0;
    this->f0x22830_64 = 0;
    this->f0x22838_32 = 0;
    this->f0x22840_32 = 0;
    sub_140a4d440(((struct class_1463708a0 *)(this)), 0xbd55ebda, 100.0f, 0xffffffff, 0, 0);
    sub_140a4d440(((struct class_1463708a0 *)(this)), 0xa53eedb5, 1.0f, 0xffffffff, 0, 0);
    sub_140a4d440(((struct class_1463708a0 *)(this)), 0x76ba9104, 40.0f, 0xffffffff, 0, 0);
    this->f0x9350_32 = 128;
    v9 = 0;
    do {
        v10 = v2->vt->vf1__purecall(v2);
        v2->f0x90_32 = (uint32_t)v9 | ((uint32_t)v10 << 30);
        v11 = v9 + 1;
        v2 = ((struct class_146661740 *)(((char *)((void *)v2)) + 288));
        v9 = v11;
    } while (v9 < (int32_t)this->f0x9350_32);
    return this;
}

void *sub_140a4df40(void *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)(a1)) + 32)));
    return a1;
}

struct class_1466c8640 *class_1466c8640::ctor(uint64_t x1, uint64_t x2)
{
    uint128_t v1;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1466c8640_vtbl *)((void *)&g_1466c8640));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0xaffffffff;
    this->f0x40_32 = 0;
    this->f0x44_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0x14ffffffff;
    this->f0x68_32 = 0;
    this->f0x6c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0x14ffffffff;
    this->f0x90_32 = 0;
    this->f0x94_8 = 0;
    this->f0xa8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xb0_64 = 0x20ffffffff;
    this->f0xb8_32 = 0;
    this->f0xbc_8 = 0;
    this->f0xc0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 218) = 0;
    this->f0xef_8 = this->f0xef_8 & 0xc0;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 352) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 360) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 384) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 392) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 416) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 424) = 0x3f800000;
    this->f0x1c0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 452) = 0;
    this->f0x1d4_64 = 0x800000000;
    this->f0x1dc_16 = 0;
    this->f0xee_8 = 11;
    this->f0x220_32 = 0;
    ((struct s_144ff6bf0_0 * (*)(FD_ANYARGS))sub_144ff6bf0)(((char *)((void *)this)) + 552,   &v1);
    *(uint128_t *)(((char *)((void *)this)) + 592) = v_eq32x4(v1, v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x264_16 = 0;
    }
    sub_144a2a910(((char *)((void *)this)) + 624);
    this->f0x368_32 = 0x3c23d70a;
    sub_140d4fce0(this);
    return this;
}

struct s_140a4e170_0 *sub_140a4e170(struct s_140a4e170_0 *a1)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = 0;
    do {
        v3 = ((char *)((void *)a1)) + v2;
        *(uint32_u *)(((char *)(v3)) + 8) = 0;
        *(uint8_t *)(((char *)(v3)) + 12) = 0;
        sub_144ff6bf0(((struct s_1400854e0_0 *)(((char *)(v3)) + 16)));
        *(uint128_u *)(((char *)(v3)) + 56) = 0;
        *(ptr_u *)v3 = (void *)&g_146372098;
        *(uint64_u *)(((char *)(v3)) + 72) = 0xffffffffffffffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)v1;
        if (v4 == 0) {
            *(uint64_u *)(((char *)(v3)) + 80) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint64_u *)v1;
        }
        if (v4 == 0) {
            *(uint32_u *)(((char *)(v3)) + 88) = 0;
        }
        *(uint64_u *)(((char *)(v3)) + 92) = 0x3f80000000000000;
        *(uint32_u *)(((char *)(v3)) + 100) = 0;
        v2 = v2 + 112;
    } while (v2 != 0x15000);
    a1->f0x15000_32 = 0;
    a1->f0x16808_32 = 0;
    a1->f0x16c10_32 = 0;
    a1->f0x16e18_32 = 0;
    a1->f0x17220_32 = 0;
    a1->f0x17428_32 = 0;
    a1->f0x17430_64 = (uint64_t)&g_146372060;
    a1->f0x17438_64 = 0;
    a1->f0x17440_32 = 0;
    a1->f0x17450_64 = (uint64_t)&g_146372070;
    a1->f0x17460_64 = 0;
    a1->f0x17468_32 = 0;
    a1->f0x174a0_64 = (uint64_t)&g_146372080;
    sub_140a4e390(((struct s_140a4e390_0 *)(((char *)((void *)a1)) + 0x174b0)));
    a1->f0x174d0_64 = 0xffffffffffffffff;
    a1->f0x174d8_8 = 255;
    a1->f0x174e0_64 = 0;
    a1->f0x17510_64 = 0;
    a1->f0x17518_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)a1)) + 0x174f0) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x174fc) = 0;
    a1->f0x17528_32 = 0;
    a1->f0x1752c_16 = 0;
    sub_140a4e3c0(((struct s_140a4e3c0_0 *)(((char *)((void *)a1)) + 0x17430)), ((char *)((void *)a1)) + 0x17450);
    sub_140a4e3c0(((struct s_140a4e3c0_0 *)(((char *)((void *)a1)) + 0x17430)), ((char *)((void *)a1)) + 0x174a0);
    return a1;
}

struct s_140a4e390_0 *sub_140a4e390(struct s_140a4e390_0 *a1)
{
    a1->f0x0_64 = 0;
    sub_140438820(((char *)((void *)a1)) + 8);
    a1->f0x18_8 = a1->f0x18_8 & 0xfc;
    return a1;
}

void sub_140a4e3c0(struct s_140a4e3c0_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = a1->f0x10_16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != a1->f0x12_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v5 + 128);
        memcpy(v4, v2, v5);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x12_16 = v1 + 16;
        a1->f0x8_64 = (uint64_t)v4;
        v3 = a1->f0x10_16;
    }
    a1->f0x10_16 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = a2;
    return;
}
