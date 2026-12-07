#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4c6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"

struct class_1466911e0 *sub_145a4c6d0(void)
{
    struct class_1466911e0 *v1;

    v1 = (struct class_1466911e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(592, 8);
    if (v1 != NULL) {
        ((struct class_1466911e0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1466911e0 *class_1466911e0::ctor()
{
    void *v1;
    struct s_145a4c700_33 *v2;
    uint64_t v3;

    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_1466911e0_vtbl *)((void *)&g_1466911e0));
    ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)this + 56)))->ctor();
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = ((struct s_140003fc0_33 *)(*(ptr_u *)v1));
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 92) = 0;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = v2->f0x1448_64;
    if (v3 == 0) {
        this->f0x6c_32 = 0;
    }
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 124) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 132) = 0x3f8000003f800000;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    this->f0x90_8 = 1;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xa8_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd0_64 = 0x3e4ccccd3e4ccccd;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        this->f0xe4_32 = 0;
    }
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 244) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 252) = 0x3f8000003f800000;
    this->f0x110_64 = 0;
    this->f0x118_32 = 0;
    this->f0x108_8 = 1;
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    this->f0x120_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x148_64 = 0x3e4ccccd3e4ccccd;
    this->f0x150_64 = 0;
    this->f0x158_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        this->f0x15c_32 = 0;
    }
    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 364) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 372) = 0x3f8000003f800000;
    this->f0x188_64 = 0;
    this->f0x190_32 = 0;
    this->f0x180_8 = 1;
    this->f0x1a0_64 = 0;
    this->f0x1a8_32 = 0;
    this->f0x198_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c0_64 = 0x3e4ccccd3e4ccccd;
    this->f0x1c8_64 = 0;
    this->f0x1d0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        this->f0x1d4_32 = 0;
    }
    this->f0x1d8_64 = 0;
    this->f0x1e0_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 484) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 492) = 0x3f8000003f800000;
    this->f0x200_64 = 0;
    this->f0x208_32 = 0;
    this->f0x1f8_8 = 1;
    this->f0x218_64 = 0;
    this->f0x220_32 = 0;
    this->f0x210_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 552) = 0;
    this->f0x238_64 = 0x3e4ccccd3e4ccccd;
    this->f0x240_64 = 0;
    this->f0x248_8 = 1;
    return this;
}
