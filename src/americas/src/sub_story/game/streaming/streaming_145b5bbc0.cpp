#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5bbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/control/control_140be1400.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bb90.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/audio/audio_144521530.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f5980.h"

void sub_145b5bbc0(void)
{
    struct class_146627820 *v1;

    v1 = (struct class_146627820 *)sub_144f97130(0x31c0);
    if (v1 != NULL) {
        ((struct class_146627820 *)(v1))->ctor();
    }
    *(ptr_u *)&g_14ab73228 = v1;
    return;
}

struct class_146627820 *class_146627820::ctor()
{
    struct class_146627820 *self = this;
    void *v1;

    ((struct class_1465fb480 *)((struct class_1465fb480 *)self))->ctor();
    self->vt = ((struct class_146627820_vtbl *)((void *)&g_146627820));
    *(v256_u *)(((char *)((void *)self)) + 232) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 249) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 284) = 0;
    sub_145b5be80(((struct s_140be1400_0 *)(((char *)((void *)self)) + 304)));
    sub_145b5bf20(((struct s_145b5bf20_0 *)(((char *)((void *)self)) + 352)));
    ((struct class_1466829e8 *)((struct class_1466829e8 *)&self->f0x2610_64))->ctor();
    self->f0x2610_64 = (uint64_t)&g_1466286a8;
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)self)) + 9784)));
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)self)) + 9800)));
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)self)) + 9816)));
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)self)) + 9832)));
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)self)) + 9848)));
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)self)) + 9864)));
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)self)) + 9880)));
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)self)) + 9896)));
    v1 = ((char *)((void *)self)) + 0x2770;
    self->f0x2740_32 = 0;
    self->f0x2738_64 = 0;
    memset(((char *)((void *)self)) + 0x2748, 0, 2312);
    sub_145b5bea0(((struct s_144521640_0 *)(v1)));
    sub_145b5bea0(((struct s_144521640_0 *)(((char *)((void *)self)) + 0x2be0)));
    self->f0x3050_32 = 0;
    self->f0x3054_16 = self->f0x3054_16 | 0x7ff;
    self->f0x3056_8 = (self->f0x3056_8 & 0xe0) | 0xf;
    *(v256_u *)(((char *)((void *)self)) + 0x3058) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x3078) = v256(0, 0, 0, 0);
    self->f0x30a0_64 = 127;
    self->f0x3098_64 = 0xffffffff00000000;
    self->f0x30a8_32 = 0;
    self->f0x30b4_32 = 1000;
    self->f0x30c0_64 = 127;
    self->f0x30b8_64 = 0xffffffff00000000;
    self->f0x30c8_32 = 0;
    self->f0x30d4_32 = 1000;
    self->f0x30e0_64 = 127;
    self->f0x30d8_64 = 0xffffffff00000000;
    self->f0x30e8_32 = 0;
    self->f0x30f4_32 = 1000;
    sub_144ddb0d0(((char *)((void *)self)) + 0x30f8);
    *(uint128_u *)(((char *)((void *)self)) + 0x30fc) = 0;
    self->f0x310c_64 = 0x400000000;
    self->f0x3140_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0x3114) = v256(0, 0, 0, 0);
    self->f0x3134_16 = 0;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 0x3148)));
    self->f0x3158_32 = 0;
    self->f0x3180_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0x3160) = v256(0, 0, 0, 0);
    self->f0x3182_8 = 1;
    *(uint128_u *)(((char *)((void *)self)) + 0x3188) = 0;
    self->f0x3198_64 = 0;
    self->f0x31a0_32 = 0x4cbebc20;
    self->f0x31b7_8 = 0;
    self->f0x31a4_64 = 0;
    self->f0x31ac_16 = 0;
    self->f0x31b1_32 = 0;
    self->f0x31b5_8 = 0;
    self->f0xa4_8 = ((uint8_t (*)(FD_ANYARGS))self->vt->vf13)(self, 127);
    return self;
}

int8_t sub_145b5be70(void)
{
    return 2;
}

struct s_145b5be80_0 *sub_145b5be80(struct s_145b5be80_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 23) = 0;
    a1->f0x24_64 = 0;
    return a1;
}

struct s_145b5bea0_0 *sub_145b5bea0(struct s_145b5bea0_0 *a1)
{
    void *v1;
    uint128_t v2;

    a1->f0x0_64 = 0xffffffff;
    a1->f0x8_16 = a1->f0x8_16 | 0x7ff;
    a1->f0xa_8 = (a1->f0xa_8 & 0xe0) | 0xf;
    a1->f0x10_64 = 0;
    sub_144ddb0d0(((char *)((void *)a1)) + 24);
    v1 = ((char *)((void *)a1)) + 32;
    memset(v1, 0, 1044);
    ((int32_t (*)(FD_ANYARGS))sub_140bf2610)(v1,   &v2);
    a1->f0x460_64 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 1104) = v_eq32x4(v2, v2);
    a1->f0x468_8 = 0;
    return a1;
}

struct s_145b5bf20_0 *sub_145b5bf20(struct s_145b5bf20_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x20_32 = 0;
    a1->f0x48_64 = 0;
    sub_1457f5980(((struct s_14003aff0_32 *)(((char *)((void *)a1)) + 80)));
    a1->f0x90_64 = 0;
    a1->f0x88_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = 0;
    a1->f0x98_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = 0;
    a1->f0xb0_64 = 28;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0xb8_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xbc_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xc0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xc4_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xc8_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 204) = 0;
    a1->f0xdc_64 = 0;
    a1->f0xe4_64 = 0x4cbebc204cbebc20;
    a1->f0xec_32 = 0x4cbebc20;
    a1->f0xf0_64 = 0;
    a1->f0xf8_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 252) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 260) = 0x4cbebc2000000000;
    a1->f0x10c_64 = 0xffffffff00000000;
    a1->f0x114_16 = 0;
    a1->f0x118_32 = 0;
    a1->f0x11c_8 = 0;
    a1->f0x130_64 = 0;
    a1->f0x138_32 = 0;
    a1->f0x127_32 = 0;
    a1->f0x120_64 = 0;
    a1->f0x13c_64 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 328) = 0;
    sub_145b5c250(((struct s_145b5c250_0 *)(((char *)((void *)a1)) + 352)));
    sub_145b5c1f0(((struct s_145b5c1f0_0 *)(((char *)((void *)a1)) + 9216)), a1);
    sub_145b5c1d0(((struct s_140004550_1 *)(((char *)((void *)a1)) + 9256)));
    sub_145b5c210(((struct s_140beead0_0 *)(((char *)((void *)a1)) + 9268)));
    a1->f0x2480_16 = 0;
    a1->f0x249e_8 = 0;
    a1->f0x24a0_64 = 0x1c0000001c;
    *(uint128_t *)(((char *)((void *)a1)) + 9328) = 0;
    return a1;
}

struct s_145b5c1d0_0 *sub_145b5c1d0(struct s_145b5c1d0_0 *a1)
{
    a1->f0x0_64 = 0x469c400000000000;
    a1->f0x8_8 = 0;
    return a1;
}

struct s_145b5c1f0_0 *sub_145b5c1f0(struct s_145b5c1f0_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x1c_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x17_32 = 0;
    return a1;
}

struct s_145b5c210_0 *sub_145b5c210(struct s_145b5c210_0 *a1)
{
    a1->f0x0_64 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)a1)) + 8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)a1)) + 24)));
    a1->f0x28_32 = 0;
    a1->f0x2c_16 = 0;
    return a1;
}

struct s_145b5c250_0 *sub_145b5c250(struct s_145b5c250_0 *a1)
{
    sub_141ac4360(((struct s_1407ab840_0 *)(a1)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)a1)) + 16)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)a1)) + 32)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)a1)) + 48)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)a1)) + 64)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)a1)) + 80)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)a1)) + 96)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)a1)) + 112)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)a1)) + 128)));
    a1->f0x2090_32 = 0;
    memset(((char *)((void *)a1)) + 8352, 0, 484);
    a1->f0x2290_64 = 0x3e4ccccd;
    return a1;
}
