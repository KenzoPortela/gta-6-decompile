#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b81e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/audio/audio_1407ed240.h"
#include "americas/src/sub_story/game/camera/camera_1407ed780.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/task/ai_1407edfd0.h"
#include "americas/src/sub_story/game/task/ai_1407ee3c0.h"
#include "americas/src/sub_story/game/audio/audio_1407ee900.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fbae0.h"
#include "americas/src/sub_story/game/peds/peds_141a10c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f270.h"
#include "americas/src/sub_story/game/weapons/weapons_141d94720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142924fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142925190.h"
#include "americas/src/sub_story/game/physics/physics_1453e4520.h"
#include "americas/src/sub_story/game/renderer/renderer_1455625d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18510.h"

void sub_145b81e00(void)
{
    uint16_t v1, v2;

    *(ptr_u *)&g_1476b4a00 = (void *)&g_146202f60;
    *(uint32_u *)&g_1476b4a30 = 0;
    *(uint32_u *)&g_1476b4a48 = 0;
    *(uint32_u *)&g_1476b4b58 = 0;
    *(uint32_u *)&g_1476b4be0 = 0;
    *(uint64_u *)&g_1476b4c08 = 0;
    *(uint32_u *)&g_1476b4c10 = 0;
    *(uint64_u *)&g_1476b4c18 = 0;
    *(uint32_u *)&g_1476b4c20 = 0;
    *(uint128_u *)&g_1476b4be8 = 0;
    *(uint128_u *)&g_1476b4bf4 = 0;
    *(uint64_u *)&g_1476b4c50 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_1476b4c50 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1476b4c60 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_1476b4c60 + 8) = 0xff7fffffff7fffff;
    v1 = (*(uint32_u *)&g_1476b4c80 & 0xffff8000) + 1;
    *(uint16_u *)&g_1476b4c80 = v1;
    *(v256_u *)&g_1476b4c88 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1476b4ca8 = 0xff7fffff;
    *(uint64_u *)&g_1476b4c78 = 0;
    *(uint8_t *)&g_1476b4c70 = 0;
    *(uint64_u *)&g_1476b4cc0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_1476b4cc0 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1476b4cd0 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_1476b4cd0 + 8) = 0xff7fffffff7fffff;
    *(uint16_u *)&g_1476b4cf0 = (*(uint32_u *)&g_1476b4cf0 & 0xffff8000) + 1;
    *(v256_u *)&g_1476b4cf8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1476b4d18 = 0xff7fffff;
    *(uint64_u *)&g_1476b4ce8 = 0;
    *(uint8_t *)&g_1476b4ce0 = 0;
    *(uint64_u *)&g_1476b4d30 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_1476b4d30 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1476b4d40 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_1476b4d40 + 8) = 0xff7fffffff7fffff;
    *(uint16_u *)&g_1476b4d60 = (*(uint32_u *)&g_1476b4d60 & 0xffff8000) + 1;
    *(v256_u *)&g_1476b4d68 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1476b4d88 = 0xff7fffff;
    *(uint64_u *)&g_1476b4d58 = 0;
    *(uint8_t *)&g_1476b4d50 = 0;
    *(uint64_u *)&g_1476b4da0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_1476b4da0 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1476b4db0 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_1476b4db0 + 8) = 0xff7fffffff7fffff;
    v2 = (*(uint32_u *)&g_1476b4dd0 & 0xffff8000) + 1;
    *(uint16_u *)&g_1476b4dd0 = v2;
    *(v256_u *)&g_1476b4dd8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1476b4df8 = 0xff7fffff;
    *(uint64_u *)&g_1476b4dc8 = 0;
    *(uint8_t *)&g_1476b4dc0 = 0;
    *(uint32_u *)&g_1476b4e00 = 0;
    *(uint32_u *)&g_1476b4e30 = 0;
    *(v256_u *)&g_1476b4e10 = v256(0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_145b82010)((uint8_t)v1, (uint8_t)v2);
    sub_145b82110();
    sub_145b81fb0(); return;
}

void sub_145b81fb0(void)
{
    *(uint32_u *)&g_1476b8728 = 0;
    *(uint64_u *)&g_1476b8730 = 127;
    *(uint64_u *)&g_1476b8738 = 127;
    *(v256_u *)&g_1476b8740 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_1476b8760 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_1476b8780 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_1476b87a0 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(uint32_u *)&g_1476b87c0 = 0;
    *(uint32_u *)&g_1476b8720 = 0x42480000;
    return;
}

void sub_145b82010(void)
{
    uint16_t v1, v2;
    uint8_t v3;

    v1 = *(uint16_u *)&g_149c3d7e8;
    v2 = *(uint16_u *)&g_149c3d7e6;
    v3 = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)&g_1476b4e5c = 0;
    *(uint128_u *)&g_1476b4e4c = 0;
    *(v256_u *)&g_1476b4e68 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b4e74 = v256(0, 0, 0, 0);
    *(uint128_u *)&g_1476b4e9c = 0;
    *(v256_u *)&g_1476b4eb0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b4ebc = v256(0, 0, 0, 0);
    *(uint128_u *)&g_1476b4ee4 = 0;
    *(v256_u *)&g_1476b4ef8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b4f04 = v256(0, 0, 0, 0);
    *(uint128_u *)&g_1476b4f2c = 0;
    *(v256_u *)&g_1476b4f40 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b4f4c = v256(0, 0, 0, 0);
    *(uint16_u *)&g_1476b4fa0 = v1;
    *(uint16_u *)&g_1476b4fa2 = v2;
    *(uint8_t *)&g_1476b4fa4 = v3;
    *(uint8_t *)&g_1476b4fa5 = 0;
    *(uint16_u *)&g_1476b4fa6 = v1;
    *(uint16_u *)&g_1476b4fa8 = v2;
    *(uint8_t *)&g_1476b4faa = v3;
    *(uint8_t *)&g_1476b4fab = 0;
    *(uint64_u *)&g_1476b4e38 = 0;
    *(uint64_u *)((void *)&g_1476b4e38 + 8) = 0x100000001;
    *(uint128_t *)&g_1476b4f80 = 0;
    *(uint32_u *)&g_1476b4f7c = 1;
    *(uint16_u *)&g_1476b4f90 = 0;
    *(uint64_u *)&g_1476b4f98 = 0;
    return;
}

void sub_145b82110(void)
{
    v256_t v1, v2, v3, v4;

    v1 = *(v256_t *)&g_146164500;
    *(ptr_u *)&g_1476b4fb0 = (void *)&g_146300980;
    *(v256_u *)&g_1476b4fbc = v1;
    *(uint128_u *)&g_1476b4fdc = trunc128_256(*(v256_t *)&g_146164520);
    *(uint32_u *)&g_1476b4fec = 0;
    sub_141d94720(&g_1476b4ff0);
    sub_141d94720(&g_1476b5d30);
    sub_141d94720(&g_1476b6a70);
    sub_141d94720(&g_1476b77b0);
    v2 = *(v256_t *)&g_146164500;
    v3 = *(v256_t *)&g_146164520;
    v4 = *(v256_t *)&g_146164540;
    *(uint32_u *)&g_1476b84f0 = 0;
    *(v256_u *)&g_1476b8500 = v2;
    *(v256_u *)&g_1476b8520 = v3;
    *(v256_u *)&g_1476b8540 = v4;
    *(v256_u *)&g_1476b8560 = v2;
    *(v256_u *)&g_1476b8580 = v3;
    *(v256_u *)&g_1476b85a0 = v4;
    *(v256_u *)&g_1476b85c0 = v2;
    *(v256_u *)&g_1476b85e0 = v3;
    *(v256_u *)&g_1476b8600 = v4;
    *(v256_u *)&g_1476b8620 = v2;
    *(v256_u *)&g_1476b8640 = v3;
    *(v256_u *)&g_1476b8660 = v4;
    *(uint32_u *)&g_1476b8680 = 0;
    *(uint32_u *)&g_1476b8704 = 0;
    sub_145b82250();
    sub_145b82230();
    sub_145b82310();
    *(uint8_t *)&g_147b9a7c8 = 0;
    *(uint32_u *)&g_1476b4fb8 = 0;
    return;
}

void sub_145b82230(void)
{
    *(uint64_u *)&g_1476b8708 = 0x3fe000003f4ccccd;
    *(uint32_u *)&g_1476b8710 = 0x3dcccccd;
    return;
}

void sub_145b82250(void)
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_146164500;
    v2 = *(v256_t *)&g_146164520;
    v3 = *(v256_t *)&g_146164540;
    *(v256_u *)&g_1476b8500 = v1;
    *(v256_u *)&g_1476b8520 = v2;
    *(v256_u *)&g_1476b8680 = v256(0, 0, 0, 0x20);
    *(v256_u *)&g_1476b8540 = v3;
    *(v256_u *)&g_1476b8560 = v1;
    *(v256_u *)&g_1476b8580 = v2;
    *(v256_u *)&g_1476b86a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b85a0 = v3;
    *(v256_u *)&g_1476b85c0 = v1;
    *(v256_u *)&g_1476b85e0 = v2;
    *(v256_u *)&g_1476b86c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b8600 = v3;
    *(v256_u *)&g_1476b8620 = v1;
    *(v256_u *)&g_1476b8640 = v2;
    *(v256_u *)&g_1476b86e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b8660 = v3;
    *(uint64_u *)&g_1476b8700 = 0x2000000000;
    return;
}

void sub_145b82310(void)
{
    *(uint32_u *)&g_1476b4fec = 4;
    *(uint32_u *)&g_1476b84f0 = 4;
    *(uint64_u *)&g_1476b4fbc = 0x1ffff;
    *(uint32_u *)&g_1476b4fc4 = 0;
    *(uint8_t *)&g_1476b4ff0 = 0;
    *(uint32_u *)&g_1476b4ff4 = 0x7f7fffff;
    *(uint128_u *)&g_1476b4ff8 = 0;
    *(uint32_u *)&g_1476b5050 = 0x7fffffff;
    *(uint32_u *)&g_1476b5160 = 0;
    *(uint32_u *)&g_1476b5464 = 0;
    *(uint64_u *)&g_1476b5470 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_1476b5470 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1476b5480 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_1476b5480 + 8) = 0xff7fffffff7fffff;
    *(uint32_u *)&g_1476b54a0 = 0;
    *(uint64_u *)&g_1476b4fc8 = 0x1ffff;
    *(uint32_u *)&g_1476b4fd0 = 0;
    *(uint8_t *)&g_1476b5d30 = 0;
    *(uint32_u *)&g_1476b5d34 = 0x7f7fffff;
    *(uint128_u *)&g_1476b5d38 = 0;
    *(uint32_u *)&g_1476b5d90 = 0x7fffffff;
    *(uint32_u *)&g_1476b5ea0 = 0;
    *(uint32_u *)&g_1476b61a4 = 0;
    *(uint64_u *)&g_1476b61b0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_1476b61b0 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1476b61c0 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_1476b61c0 + 8) = 0xff7fffffff7fffff;
    *(uint32_u *)&g_1476b61e0 = 0;
    *(uint64_u *)&g_1476b4fd4 = 0x1ffff;
    *(uint32_u *)&g_1476b4fdc = 0;
    *(uint8_t *)&g_1476b6a70 = 0;
    *(uint32_u *)&g_1476b6a74 = 0x7f7fffff;
    *(uint128_u *)&g_1476b6a78 = 0;
    *(uint32_u *)&g_1476b6ad0 = 0x7fffffff;
    *(uint32_u *)&g_1476b6be0 = 0;
    *(uint32_u *)&g_1476b6ee4 = 0;
    *(uint64_u *)&g_1476b6ef0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_1476b6ef0 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1476b6f00 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_1476b6f00 + 8) = 0xff7fffffff7fffff;
    *(uint32_u *)&g_1476b6f20 = 0;
    *(uint64_u *)&g_1476b4fe0 = 0x1ffff;
    *(uint32_u *)&g_1476b4fe8 = 0;
    *(uint8_t *)&g_1476b77b0 = 0;
    *(uint32_u *)&g_1476b77b4 = 0x7f7fffff;
    *(uint128_u *)&g_1476b77b8 = 0;
    *(uint32_u *)&g_1476b7810 = 0x7fffffff;
    *(uint32_u *)&g_1476b7920 = 0;
    *(uint32_u *)&g_1476b7c24 = 0;
    *(uint64_u *)&g_1476b7c30 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_1476b7c30 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1476b7c40 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_1476b7c40 + 8) = 0xff7fffffff7fffff;
    *(uint32_u *)&g_1476b7c60 = 0;
    return;
}
