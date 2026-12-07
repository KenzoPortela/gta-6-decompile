#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd5c00.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145bd5c00(void)
{
    sub_145bd5c10(); return;
}

void sub_145bd5c10(void)
{
    struct s_145bd5c10_32 *v1;

    v1 = (struct s_145bd5c10_32 *)sub_144f97130(24);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->f0x0_32 = 0;
        v1->f0x4_16 = 0xffff;
        v1->f0x6_16 = 0;
        sub_145bd5c60(v1);
    }
    *(ptr_u *)&g_14a95dc20 = v1;
    return;
}

void sub_145bd5c60(struct s_145bd5c60_0 *a1)
{
    struct s_145bd5c60_32 *v1;

    v1 = (struct s_145bd5c60_32 *)sub_144d9c140(16, 0x13ec0);
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x10_64 = 0x66000000032;
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    a1->f0x6_16 = 50;
    v1->f0x0_16 = 1;
    v1->f0x660_16 = 2;
    v1->f0xcc0_16 = 3;
    v1->f0x1320_16 = 4;
    v1->f0x1980_16 = 5;
    v1->f0x1fe0_16 = 6;
    v1->f0x2640_16 = 7;
    v1->f0x2ca0_16 = 8;
    v1->f0x3300_16 = 9;
    v1->f0x3960_16 = 10;
    v1->f0x3fc0_16 = 11;
    v1->f0x4620_16 = 12;
    v1->f0x4c80_16 = 13;
    v1->f0x52e0_16 = 14;
    v1->f0x5940_16 = 15;
    v1->f0x5fa0_16 = 16;
    v1->f0x6600_16 = 17;
    v1->f0x6c60_16 = 18;
    v1->f0x72c0_16 = 19;
    v1->f0x7920_16 = 20;
    v1->f0x7f80_16 = 21;
    v1->f0x85e0_16 = 22;
    v1->f0x8c40_16 = 23;
    v1->f0x92a0_16 = 24;
    v1->f0x9900_16 = 25;
    v1->f0x9f60_16 = 26;
    v1->f0xa5c0_16 = 27;
    v1->f0xac20_16 = 28;
    v1->f0xb280_16 = 29;
    v1->f0xb8e0_16 = 30;
    v1->f0xbf40_16 = 31;
    v1->f0xc5a0_16 = 32;
    v1->f0xcc00_16 = 33;
    v1->f0xd260_16 = 34;
    v1->f0xd8c0_16 = 35;
    v1->f0xdf20_16 = 36;
    v1->f0xe580_16 = 37;
    v1->f0xebe0_16 = 38;
    v1->f0xf240_16 = 39;
    v1->f0xf8a0_16 = 40;
    v1->f0xff00_16 = 41;
    v1->f0x10560_16 = 42;
    v1->f0x10bc0_16 = 43;
    v1->f0x11220_16 = 44;
    v1->f0x11880_16 = 45;
    v1->f0x11ee0_16 = 46;
    v1->f0x12540_16 = 47;
    v1->f0x12ba0_16 = 48;
    v1->f0x13200_16 = 49;
    v1->f0x13860_16 = 0xffff;
    return;
}
