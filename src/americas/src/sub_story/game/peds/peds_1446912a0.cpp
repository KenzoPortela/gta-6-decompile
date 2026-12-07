#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446912a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30a10.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14665a4f0 *class_14665a4f0::ctor_2(struct s_1400016d0_33 *a2, void *a3)
{
    struct class_14665a4f0 *self = this;
    void *v1, *v3, *v4, *v5;
    uint32_t v2;
    uint128_t v6;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    self->vt = ((struct class_14665a4f0_vtbl *)((void *)&g_14665a4f0));
    *(ptr_u *)v1 = (void *)&g_14665a910;
    self->f0x120_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 304) = 0;
    self->f0x140_32 = 0;
    v2 = *(uint32_u *)&g_14abbef40;
    *(v256_u *)(((char *)((void *)self)) + 340) = v_shuffle32x8(zext256_32(v2), zext256_32(v2), 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 376) = v256(0x2200000022, 0x2200000022, 0x2200000022, 0x2200000022);
    self->f0x174_32 = v2;
    self->f0x198_32 = 34;
    *(uint128_u *)(((char *)((void *)self)) + 324) = 0;
    self->f0x1a8_64 = 0;
    self->f0x1b0_32 = 0;
    self->f0x1c8_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 440) = 0;
    self->f0x1d4_16 = 0;
    self->f0x1cc_64 = 0;
    sub_14013d820(((struct class_1464029b0 *)(((char *)((void *)self)) + 480)), a2, 0);
    sub_14087ac50(((struct class_1464029b0 *)(((char *)((void *)self)) + 592)));
    v3 = ((char *)((void *)self)) + 720;
    *(uint128_t *)(((char *)((void *)self)) + 704) = 0;
    sub_14087ac50(((struct class_1464029b0 *)(v3)));
    sub_1411f2c10(((struct class_1464029b0 *)(v3)));
    *(v256_u *)(((char *)((void *)self)) + 832) = v256(0, 0, 0, 0);
    ((struct class_146506730 *)((struct class_146506730 *)&self->f0x360_64))->ctor();
    v4 = ((char *)((void *)self)) + 912;
    self->f0x360_64 = (uint64_t)&g_146661630;
    *(uint128_t *)v4 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 928) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 936) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 944) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 960) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 968) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 976) = 0;
    self->f0x3e0_32 = 0x1ffff;
    self->f0x3e4_64 = 0;
    self->f0x3ec_16 = 255;
    self->f0x3ee_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1008) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 1016) = 0x1ffff;
    self->f0x400_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1032) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 1040) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v4)));
    self->f0x448_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1064) = v256(0, 0, 0, 0);
    self->f0x420_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)self)) + 1104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1120) = v256(0, 0, 0, 0);
    self->f0x480_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 1156) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1168) = 0;
    self->f0x4a0_32 = 0xffffff;
    self->f0x52c_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1192) = 0;
    self->f0x4b8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1216) = 0;
    self->f0x4d0_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1240) = 0;
    self->f0x4e8_8 = 0;
    self->f0x500_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1264) = 0;
    self->f0x520_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1296) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)self)) + 1056)));
    self->f0x540_32 = 0;
    self->f0x544_8 = 0;
    ((struct class_146506730 *)((struct class_146506730 *)&self->f0x550_64))->ctor();
    v5 = ((char *)((void *)self)) + 1408;
    self->f0x550_64 = (uint64_t)&g_146661630;
    *(uint128_t *)v5 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1424) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1432) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 1440) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1456) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1464) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1472) = 0;
    self->f0x5d0_32 = 0x1ffff;
    self->f0x5d4_64 = 0;
    self->f0x5dc_16 = 255;
    self->f0x5de_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1504) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 1512) = 0x1ffff;
    self->f0x5f0_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1528) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 1536) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v5)));
    self->f0x638_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1560) = v256(0, 0, 0, 0);
    self->f0x610_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)self)) + 1600) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1616) = v256(0, 0, 0, 0);
    self->f0x670_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 1652) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1664) = 0;
    self->f0x690_32 = 0xffffff;
    self->f0x71c_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1688) = 0;
    self->f0x6a8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1712) = 0;
    self->f0x6c0_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1736) = 0;
    self->f0x6d8_8 = 0;
    self->f0x6f0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1760) = 0;
    self->f0x710_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1792) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)self)) + 1552)));
    self->f0x730_32 = 0;
    self->f0x734_8 = 0;
    self->f0x740_64 = 0;
    self->f0x748_32 = 0x1ffff;
    self->f0x758_64 = 0;
    self->f0x760_32 = 0;
    self->f0x768_64 = 0;
    self->f0x750_64 = (uint64_t)&g_1466dff70;
    *(uint128_t *)(((char *)((void *)self)) + 1904) = 0;
    self->f0x780_32 = 0xffffffff;
    self->f0x798_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1924) = 0;
    self->f0x79c_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)self)) + 1952) = 0;
    self->f0x7b0_64 = 0xffffffff00000000;
    self->f0x7cc_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1976) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2000) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 2008) = 0;
    sub_140438820(((char *)((void *)self)) + 2016);
    self->f0x7f4_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2160) = 0;
    self->f0x880_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2184) = 0;
    self->f0x898_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2208) = 0;
    self->f0x8b0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2232) = 0;
    self->f0x8c8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2256) = 0;
    self->f0x8e0_32 = 0;
    self->f0x94c_32 = 0xffffffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 2384)))->ctor_5((uint64_t)(&v6));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v6);
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x9f4_32 = 0;
    }
    self->f0x9f4_32 = *(uint32_u *)a3;
    self->f0x9f8_64 = 0;
    self->f0xa00_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2584) = v_eq32x4(v6, v6);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)self)) + 2632)), 0);
    self->f0xa58_32 = 0x1ffff;
    sub_141a30a10(self);
    self->f0xc5_8 = self->f0xc5_8 | 2;
    return self;
}
