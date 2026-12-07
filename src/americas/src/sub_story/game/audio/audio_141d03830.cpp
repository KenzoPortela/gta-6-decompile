#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d03830.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402094f0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de20.h"
#include "americas/src/sub_story/game/script/script_1404be110.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/script/script_1408907d0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/network/network_141472500.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/peds/peds_145a7aa30.h"
#include "americas/src/sub_story/game/peds/peds_145a7aab0.h"
#include "americas/src/sub_story/game/peds/peds_145a7ab00.h"
#include "americas/src/sub_story/game/peds/peds_145a7acd0.h"
#include "americas/src/sub_story/game/peds/peds_145a7aee0.h"

struct s_141d03830_0 *sub_141d03830(struct s_141d03830_0 *a1)
{
    uint8_t v1;

    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x1000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x1000000000000;
    a1->f0x50_64 = 0xfffcfffffffcffff;
    a1->f0x78_32 = 0;
    a1->f0x80_32 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_32 = 0;
    a1->f0x98_32 = 0;
    a1->f0xa0_32 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xd0_32 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xe0_32 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xf0_32 = 0;
    a1->f0xf8_32 = 0;
    a1->f0x100_32 = 0;
    a1->f0x108_32 = 0;
    a1->f0x110_32 = 0;
    a1->f0x118_32 = 0;
    a1->f0x120_32 = 0;
    a1->f0x128_32 = 0;
    a1->f0x130_32 = 0;
    a1->f0x138_32 = 0;
    a1->f0x140_32 = 0;
    a1->f0x148_32 = 0;
    a1->f0x150_32 = 0;
    a1->f0x158_32 = 0;
    a1->f0x160_32 = 0;
    a1->f0x168_32 = 0;
    a1->f0x170_32 = 0;
    a1->f0x178_64 = 0;
    a1->f0x184_32 = 0;
    a1->f0x18c_32 = 0;
    a1->f0x194_32 = 0;
    a1->f0x19c_32 = 0;
    a1->f0x1a4_32 = 0;
    a1->f0x1ac_32 = 0;
    a1->f0x1b4_32 = 0;
    a1->f0x1bc_32 = 0;
    a1->f0x1c4_32 = 0;
    a1->f0x1cc_32 = 0;
    a1->f0x1d4_32 = 0;
    a1->f0x1dc_32 = 0;
    a1->f0x1e4_32 = 0;
    a1->f0x1ec_32 = 0;
    a1->f0x1f4_32 = 0;
    a1->f0x1fc_32 = 0;
    a1->f0x204_32 = 0;
    a1->f0x20c_32 = 0;
    a1->f0x214_32 = 0;
    a1->f0x21c_32 = 0;
    a1->f0x224_32 = 0;
    a1->f0x22c_32 = 0;
    a1->f0x234_32 = 0;
    a1->f0x23c_32 = 0;
    a1->f0x244_32 = 0;
    a1->f0x24c_32 = 0;
    a1->f0x254_32 = 0;
    a1->f0x25c_32 = 0;
    a1->f0x264_32 = 0;
    a1->f0x26c_32 = 0;
    a1->f0x274_32 = 0;
    a1->f0x27c_32 = 0;
    a1->f0x290_32 = 0;
    a1->f0x294_16 = a1->f0x294_16 | 0x7ff;
    v1 = (a1->f0x29e_8 & 0xe0) | 0xf;
    a1->f0x296_8 = (a1->f0x296_8 & 0xe0) | 0xf;
    a1->f0x298_32 = 0;
    a1->f0x29c_16 = a1->f0x29c_16 | 0x7ff;
    a1->f0x29e_8 = v1;
    a1->f0x2b0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 672) = 0;
    a1->f0x2d0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 704) = 0;
    ((int32_t (*)(FD_ANYARGS))sub_1403e1c70)(a1, __noarg, __noarg, __noarg);
    return a1;
}

void sub_141d03a60(void)
{
    uint64_t v1;
    uint128_t local_48;

    ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_14a9ecd60))->ctor();
    *(ptr_u *)&g_14a9ecd60 = (void *)&g_146683730;
    *(uint32_u *)&g_14a9ece70 = 0;
    *(uint32_u *)&g_14a9ecef0 = 0;
    *(uint64_u *)&g_14a9ecef8 = 127;
    *(uint64_u *)&g_14a9ecf00 = 127;
    *(uint64_u *)&g_14a9ecf10 = 64;
    *(uint128_t *)&g_14a9ed720 = 0;
    *(uint32_u *)&g_14a9ed730 = 0;
    *(uint128_u *)&g_14a9ed738 = 0;
    *(uint64_u *)&g_14a9ed748 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_14a9ed7f8)));
    sub_145a7acd0();
    v1 = 0;
    do {
        *(uint128_t *)(g_14a9ee800 + v1) = 0;
        *(uint64_u *)(g_14a9ee810 + v1) = 0;
        sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)&g_14a9ee818)) + v1)));
        *(uint64_u *)(g_14a9ee850 + v1) = 0xffffffff00000000;
        *(uint32_u *)(g_14a9ee858 + v1) = 0xffffffff;
        *(uint64_u *)(g_14a9ee864 + v1) = 0xffffffff;
        *(uint8_t *)(g_14a9ee86c + v1) = 0;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)&g_14a9ee870)) + v1)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)&g_14a9ee880)) + v1)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)&g_14a9ee890)) + v1)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)&g_14a9ee8a0)) + v1)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)&g_14a9ee8b0)) + v1)));
        v1 = v1 + 192;
    } while (v1 != 5760);
    *(uint32_u *)&g_14a9efe80 = 0;
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9efe90)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9efed0)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9eff10)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9eff50)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9eff90)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9effd0)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9f0010)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9f0050)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9f0090)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9f00d0)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9f0110)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9f0150)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9f0190)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9f01d0)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9f0210)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9f0250)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9f0290)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9f02d0)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9f0310)));
    sub_141d045a0(((struct s_141d045a0_0 *)(&g_14a9f0350)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14a9f0390)));
    sub_145a7aee0();
    *(uint64_u *)&g_14a9f3c90 = 0;
    *(uint32_u *)&g_14a9f3c98 = 0;
    *(uint32_u *)&g_14a9f3ca0 = 0;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14a9f3ca8)));
    sub_140891d40(((struct s_140223560_0 *)(&g_14a9f3cb8)));
    sub_140891d40(((struct s_140223560_0 *)(&g_14a9f3ccc)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14a9f3ce0)));
    *(uint64_u *)&g_14a9f3d18 = 0xaaaaaaaaffffffff;
    *(uint64_u *)&g_14a9f3d20 = 0xbf800000bf800000;
    *(uint64_u *)&g_14a9f3d28 = 0xffffffff3f800000;
    *(uint32_u *)&g_14a9f3d30 = 0xffffffff;
    *(uint64_u *)&g_14a9f3d34 = 0x42960000437a0000;
    *(uint32_u *)&g_14a9f3d3c = 0xc2c80000;
    *(uint8_t *)&g_14a9f3d40 = 0;
    *(uint64_u *)&g_14a9f3d44 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)&g_14a9f3d44)) + 8) = 0xffffffff00000000;
    *(uint32_u *)&g_14a9f3d54 = 0xffffffff;
    *(uint64_u *)&g_14a9f3d58 = 0x3f8000003f800000;
    *(uint64_u *)&g_14a9f3d60 = 0xffffffffffffffff;
    *(uint64_u *)&g_14a9f3d68 = 0x3f8000003f800000;
    *(uint16_u *)&g_14a9f3d70 = 0;
    *(uint8_t *)&g_14a9f3d72 = 0;
    *(uint64_u *)&g_14a9f3d74 = 0xbf800000bf800000;
    local_48 = u128(0xc700000047000000, 0x47000000c7000000);
    sub_14041de20(((struct s_14041de20_0 *)(&g_14a9f3d80)), &local_48, 7);
    memset(&g_14a9f3da8, 0, 516);
    *(uint16_u *)&g_14a9f3fac = *(uint16_u *)&g_14a9f3fac | 0x7ff;
    *(uint8_t *)&g_14a9f3fae = (*(uint8_t *)&g_14a9f3fae & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f3fb0 = 0;
    *(uint16_u *)&g_14a9f3fb4 = *(uint16_u *)&g_14a9f3fb4 | 0x7ff;
    *(uint8_t *)&g_14a9f3fb6 = (*(uint8_t *)&g_14a9f3fb6 & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f3fb8 = 0;
    *(uint16_u *)&g_14a9f3fbc = *(uint16_u *)&g_14a9f3fbc | 0x7ff;
    *(uint8_t *)&g_14a9f3fbe = (*(uint8_t *)&g_14a9f3fbe & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f3fc0 = 0;
    *(uint16_u *)&g_14a9f3fc4 = *(uint16_u *)&g_14a9f3fc4 | 0x7ff;
    *(uint8_t *)&g_14a9f3fc6 = (*(uint8_t *)&g_14a9f3fc6 & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f3fc8 = 0;
    *(uint16_u *)&g_14a9f3fcc = *(uint16_u *)&g_14a9f3fcc | 0x7ff;
    *(uint8_t *)&g_14a9f3fce = (*(uint8_t *)&g_14a9f3fce & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f3fd0 = 0;
    *(uint16_u *)&g_14a9f3fd4 = *(uint16_u *)&g_14a9f3fd4 | 0x7ff;
    *(uint8_t *)&g_14a9f3fd6 = (*(uint8_t *)&g_14a9f3fd6 & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f3fd8 = 0;
    *(uint16_u *)&g_14a9f3fdc = *(uint16_u *)&g_14a9f3fdc | 0x7ff;
    *(uint8_t *)&g_14a9f3fde = (*(uint8_t *)&g_14a9f3fde & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f3fe0 = 0;
    *(uint16_u *)&g_14a9f3fe4 = *(uint16_u *)&g_14a9f3fe4 | 0x7ff;
    *(uint8_t *)&g_14a9f3fe6 = (*(uint8_t *)&g_14a9f3fe6 & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f3fe8 = 0;
    *(uint16_u *)&g_14a9f3fec = *(uint16_u *)&g_14a9f3fec | 0x7ff;
    *(uint8_t *)&g_14a9f3fee = (*(uint8_t *)&g_14a9f3fee & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f3ff0 = 0;
    *(uint16_u *)&g_14a9f3ff4 = *(uint16_u *)&g_14a9f3ff4 | 0x7ff;
    *(uint8_t *)&g_14a9f3ff6 = (*(uint8_t *)&g_14a9f3ff6 & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f3ff8 = 0;
    *(uint16_u *)&g_14a9f3ffc = *(uint16_u *)&g_14a9f3ffc | 0x7ff;
    *(uint8_t *)&g_14a9f3ffe = (*(uint8_t *)&g_14a9f3ffe & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f4000 = 0;
    *(uint16_u *)&g_14a9f4004 = *(uint16_u *)&g_14a9f4004 | 0x7ff;
    *(uint8_t *)&g_14a9f4006 = (*(uint8_t *)&g_14a9f4006 & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f4008 = 0;
    *(uint16_u *)&g_14a9f400c = *(uint16_u *)&g_14a9f400c | 0x7ff;
    *(uint8_t *)&g_14a9f400e = (*(uint8_t *)&g_14a9f400e & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f4010 = 0;
    *(uint16_u *)&g_14a9f4014 = *(uint16_u *)&g_14a9f4014 | 0x7ff;
    *(uint8_t *)&g_14a9f4016 = (*(uint8_t *)&g_14a9f4016 & 0xe0) | 0xf;
    *(uint64_u *)&g_14a9f4018 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f4020 = 0xffffffff;
    *(uint8_t *)&g_14a9f402a = *(uint8_t *)&g_14a9f402a & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f4024)), 0);
    *(uint64_u *)&g_14a9f402c = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f4034 = 0xffffffff;
    *(uint8_t *)&g_14a9f403e = *(uint8_t *)&g_14a9f403e & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f4038)), 0);
    *(uint64_u *)&g_14a9f4040 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f4048 = 0xffffffff;
    *(uint8_t *)&g_14a9f4052 = *(uint8_t *)&g_14a9f4052 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f404c)), 0);
    *(uint64_u *)&g_14a9f4054 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f405c = 0xffffffff;
    *(uint8_t *)&g_14a9f4066 = *(uint8_t *)&g_14a9f4066 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f4060)), 0);
    *(uint64_u *)&g_14a9f4068 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f4070 = 0xffffffff;
    *(uint8_t *)&g_14a9f407a = *(uint8_t *)&g_14a9f407a & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f4074)), 0);
    *(uint64_u *)&g_14a9f407c = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f4084 = 0xffffffff;
    *(uint8_t *)&g_14a9f408e = *(uint8_t *)&g_14a9f408e & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f4088)), 0);
    *(uint64_u *)&g_14a9f4090 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f4098 = 0xffffffff;
    *(uint8_t *)&g_14a9f40a2 = *(uint8_t *)&g_14a9f40a2 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f409c)), 0);
    *(uint64_u *)&g_14a9f40a4 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f40ac = 0xffffffff;
    *(uint8_t *)&g_14a9f40b6 = *(uint8_t *)&g_14a9f40b6 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f40b0)), 0);
    *(uint64_u *)&g_14a9f40b8 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f40c0 = 0xffffffff;
    *(uint8_t *)&g_14a9f40ca = *(uint8_t *)&g_14a9f40ca & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f40c4)), 0);
    *(uint64_u *)&g_14a9f40cc = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f40d4 = 0xffffffff;
    *(uint8_t *)&g_14a9f40de = *(uint8_t *)&g_14a9f40de & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f40d8)), 0);
    *(uint64_u *)&g_14a9f40e0 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f40e8 = 0xffffffff;
    *(uint8_t *)&g_14a9f40f2 = *(uint8_t *)&g_14a9f40f2 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f40ec)), 0);
    *(uint64_u *)&g_14a9f40f4 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f40fc = 0xffffffff;
    *(uint8_t *)&g_14a9f4106 = *(uint8_t *)&g_14a9f4106 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f4100)), 0);
    *(uint64_u *)&g_14a9f4108 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f4110 = 0xffffffff;
    *(uint8_t *)&g_14a9f411a = *(uint8_t *)&g_14a9f411a & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f4114)), 0);
    *(uint64_u *)&g_14a9f411c = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f4124 = 0xffffffff;
    *(uint8_t *)&g_14a9f412e = *(uint8_t *)&g_14a9f412e & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f4128)), 0);
    *(uint64_u *)&g_14a9f4130 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f4138 = 0xffffffff;
    *(uint8_t *)&g_14a9f4142 = *(uint8_t *)&g_14a9f4142 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f413c)), 0);
    *(uint64_u *)&g_14a9f4144 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f414c = 0xffffffff;
    *(uint8_t *)&g_14a9f4156 = *(uint8_t *)&g_14a9f4156 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f4150)), 0);
    *(uint64_u *)&g_14a9f4158 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f4160 = 0xffffffff;
    *(uint8_t *)&g_14a9f416a = *(uint8_t *)&g_14a9f416a & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f4164)), 0);
    *(uint64_u *)&g_14a9f416c = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f4174 = 0xffffffff;
    *(uint8_t *)&g_14a9f417e = *(uint8_t *)&g_14a9f417e & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f4178)), 0);
    *(uint64_u *)&g_14a9f4180 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f4188 = 0xffffffff;
    *(uint8_t *)&g_14a9f4192 = *(uint8_t *)&g_14a9f4192 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f418c)), 0);
    *(uint64_u *)&g_14a9f4194 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f419c = 0xffffffff;
    *(uint8_t *)&g_14a9f41a6 = *(uint8_t *)&g_14a9f41a6 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f41a0)), 0);
    *(uint64_u *)&g_14a9f41a8 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f41b0 = 0xffffffff;
    *(uint8_t *)&g_14a9f41ba = *(uint8_t *)&g_14a9f41ba & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f41b4)), 0);
    *(uint64_u *)&g_14a9f41bc = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f41c4 = 0xffffffff;
    *(uint8_t *)&g_14a9f41ce = *(uint8_t *)&g_14a9f41ce & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f41c8)), 0);
    *(uint64_u *)&g_14a9f41d0 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f41d8 = 0xffffffff;
    *(uint8_t *)&g_14a9f41e2 = *(uint8_t *)&g_14a9f41e2 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f41dc)), 0);
    *(uint64_u *)&g_14a9f41e4 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f41ec = 0xffffffff;
    *(uint8_t *)&g_14a9f41f6 = *(uint8_t *)&g_14a9f41f6 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f41f0)), 0);
    *(uint64_u *)&g_14a9f41f8 = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f4200 = 0xffffffff;
    *(uint8_t *)&g_14a9f420a = *(uint8_t *)&g_14a9f420a & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f4204)), 0);
    *(uint64_u *)&g_14a9f420c = 0xfffcffff00000006;
    *(uint32_u *)&g_14a9f4214 = 0xffffffff;
    *(uint8_t *)&g_14a9f421e = *(uint8_t *)&g_14a9f421e & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f4218)), 0);
    *(uint32_u *)&g_14a9f4220 = 0;
    *(uint16_u *)&g_14a9f4224 = *(uint16_u *)&g_14a9f4224 | 0x7ff;
    *(uint8_t *)&g_14a9f4226 = (*(uint8_t *)&g_14a9f4226 & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f4228 = 0;
    *(uint16_u *)&g_14a9f422c = *(uint16_u *)&g_14a9f422c | 0x7ff;
    *(uint8_t *)&g_14a9f422e = (*(uint8_t *)&g_14a9f422e & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f4230 = 0;
    *(uint16_u *)&g_14a9f4234 = *(uint16_u *)&g_14a9f4234 | 0x7ff;
    *(uint8_t *)&g_14a9f4236 = (*(uint8_t *)&g_14a9f4236 & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f4238 = 0;
    *(uint16_u *)&g_14a9f423c = *(uint16_u *)&g_14a9f423c | 0x7ff;
    *(uint8_t *)&g_14a9f423e = (*(uint8_t *)&g_14a9f423e & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f4240 = 0;
    *(uint16_u *)&g_14a9f4244 = *(uint16_u *)&g_14a9f4244 | 0x7ff;
    *(uint8_t *)&g_14a9f4246 = (*(uint8_t *)&g_14a9f4246 & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f4248 = 0;
    *(uint16_u *)&g_14a9f424c = *(uint16_u *)&g_14a9f424c | 0x7ff;
    *(uint8_t *)&g_14a9f424e = (*(uint8_t *)&g_14a9f424e & 0xe0) | 0xf;
    sub_145a7aa30(((struct s_145a7aa30_0 *)(&g_14a9f4250)));
    sub_145a7aa30(((struct s_145a7aa30_0 *)(&g_14a9f42f8)));
    sub_145a7aa30(((struct s_145a7aa30_0 *)(&g_14a9f43a0)));
    sub_145a7aa30(((struct s_145a7aa30_0 *)(&g_14a9f4448)));
    sub_145a7aa30(((struct s_145a7aa30_0 *)(&g_14a9f44f0)));
    sub_145a7aa30(((struct s_145a7aa30_0 *)(&g_14a9f4598)));
    sub_145a7aa30(((struct s_145a7aa30_0 *)(&g_14a9f4640)));
    sub_145a7aa30(((struct s_145a7aa30_0 *)(&g_14a9f46e8)));
    sub_145a7aa30(((struct s_145a7aa30_0 *)(&g_14a9f4790)));
    sub_145a7aa30(((struct s_145a7aa30_0 *)(&g_14a9f4838)));
    *(uint32_u *)&g_14a9f4908 = 0;
    *(uint128_t *)&g_14a9f48e0 = 0;
    *(uint16_u *)&g_14a9f490c = *(uint16_u *)&g_14a9f490c | 0x7ff;
    *(uint8_t *)&g_14a9f490e = (*(uint8_t *)&g_14a9f490e & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9f4918 = 0;
    *(uint32_u *)&g_14a9f4980 = 0xfffcffff;
    *(v256_u *)&g_14a9f4920 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a9f4984 = 0xffffffff;
    *(uint32_u *)&g_14a9f49d0 = 0xffffffff;
    sub_145a7ab00();
    sub_145a7aab0();
    if (*(uint32_u *)&g_14a9f3e98 <= 191) {
        sub_140fdaec0(((struct s_14065f9a0_0 *)(&g_14a9f3e98)), 192);
    }
    if (*(uint32_u *)&g_14a9f3ea8 <= 191) {
        sub_140fdaec0(((struct s_14065f9a0_0 *)(&g_14a9f3ea8)), 192);
    }
    *(v256_u *)&g_14a9f4220 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a9f3fe8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a9f3fa8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a9f3fc8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a9f3ff8 = v256(0, 0, 0, 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f4240)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f4248)), 0);
    *(uint32_u *)&g_14a9f4130 = 4;
    *(uint32_u *)&g_14a9f4144 = 4;
    *(uint32_u *)&g_14a9f4158 = 4;
    *(uint32_u *)&g_14a9f416c = 4;
    *(uint32_u *)&g_14a9f4180 = 4;
    *(uint32_u *)&g_14a9f4194 = 4;
    *(uint32_u *)&g_14a9f41a8 = 4;
    *(uint32_u *)&g_14a9f41bc = 4;
    *(uint32_u *)&g_14a9f41d0 = 4;
    *(uint32_u *)&g_14a9f41e4 = 4;
    *(uint32_u *)&g_14a9f41f8 = 4;
    *(uint32_u *)&g_14a9f420c = 4;
    *(uint32_u *)&g_14a9f4018 = 6;
    *(uint32_u *)&g_14a9f402c = 6;
    *(uint32_u *)&g_14a9f4040 = 6;
    *(uint32_u *)&g_14a9f4054 = 6;
    *(uint32_u *)&g_14a9f4068 = 6;
    *(uint32_u *)&g_14a9f407c = 6;
    *(uint32_u *)&g_14a9f4090 = 6;
    *(uint32_u *)&g_14a9f40a4 = 6;
    *(uint32_u *)&g_14a9f40b8 = 6;
    *(uint32_u *)&g_14a9f40cc = 6;
    *(uint32_u *)&g_14a9f40e0 = 6;
    *(uint32_u *)&g_14a9f40f4 = 6;
    *(uint32_u *)&g_14a9f4108 = 5;
    *(uint32_u *)&g_14a9f411c = 5;
    return;
}

struct s_141d045a0_0 *sub_141d045a0(struct s_141d045a0_0 *a1)
{
    a1->f0x8_16 = a1->f0x8_16 | 0x7ff;
    a1->f0xa_8 = (a1->f0xa_8 & 0xe0) | 0xf;
    a1->f0xc_64 = 0xffffffffffffffff;
    a1->f0x14_32 = 0x1ffff;
    a1->f0x0_64 = 0x3f800000;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 4)), 0);
    a1->f0x30_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0xc_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 20) = 0x1ffff;
    return a1;
}
