#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5fda0.h"
#include "americas/src/sub_story/game/audio/audio_14007a340.h"
#include "americas/src/sub_story/game/peds/peds_14038da30.h"
#include "americas/src/sub_story/game/audio/audio_140930040.h"
#include "americas/src/sub_story/game/camera/camera_140a0e7e0.h"
#include "americas/src/sub_story/game/audio/audio_140ae6d40.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/animation/animation_141da57e0.h"
#include "americas/src/sub_story/game/audio/audio_142b96fe0.h"
#include "americas/src/sub_story/game/audio/audio_142b97230.h"
#include "americas/src/sub_story/game/animation/animation_142bb0f10.h"
#include "americas/src/sub_story/game/physics/physics_142bc2aa0.h"

void sub_145a5fda0(void)
{
    sub_145a5fe90(&g_14983bd10);
    sub_145a5fe90(&g_14983bdf8);
    sub_145a5fe90(&g_14983bee0);
    sub_145a5fe90(&g_14983bfc8);
    *(uint128_u *)&g_14983c0b0 = 0;
    *(uint128_u *)&g_14983c0c8 = 0;
    sub_145a5ff00();
    sub_140ae6f00(&g_149a62e00);
    *(uint32_u *)&g_14983bd50 = 0;
    *(uint32_u *)&g_14983be38 = 1;
    *(uint64_u *)&g_14983be44 = 0x101010102010101;
    *(uint64_u *)&g_14983be3c = 0x643f800000;
    *(uint64_u *)&g_14983bf20 = 0x4060000000000002;
    *(uint8_t *)&g_14983bf2c = 1;
    *(uint8_t *)&g_14983bf30 = 1;
    *(uint16_u *)&g_14983bf32 = 513;
    *(uint64_u *)&g_14983c008 = 0x3f80000000000003;
    *(uint8_t *)&g_14983c014 = 1;
    *(uint8_t *)&g_14983c018 = 1;
    *(uint16_u *)&g_14983c01a = 769;
    return;
}

struct s_145a5fe90_0 *sub_145a5fe90(struct s_145a5fe90_0 *a1)
{
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 48) = 0xffffffff;
    *(uint64_u *)((void *)a1 + 56) = 0;
    a1->f0x40_32 = 4;
    a1->f0x58_64 = 8;
    a1->f0xa0_64 = 8;
    sub_145a5fee0((void *)a1 + 68);
    return a1;
}

void sub_145a5fee0(struct s_145a5fee0_0 *a1)
{
    a1->f0x0_64 = 0x3f800000;
    a1->f0x7_32 = 0;
    a1->f0xb_8 = 255;
    a1->f0xc_32 = 0;
    return;
}

void sub_145a5ff00(void)
{
    v256_t v1;

    *(v256_t *)&g_149251b80 = *(v256_t *)&g_1461662c0;
    *(v256_t *)&g_149251c20 = *(v256_t *)&g_1461662e0;
    v1 = *(v256_t *)&g_146166300;
    *(v256_t *)&g_149251be0 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_t *)&g_149251ba0 = v1;
    *(v256_t *)&g_149251bc0 = *(v256_t *)&g_146166320;
    *(v256_t *)&g_149251c00 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_t *)&g_149251c40 = *(v256_t *)&g_146166340;
    *(uint64_u *)&g_149251c60 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_149251c60 + 8) = 0x3f8000003f955555;
    *(uint32_u *)&g_149251c70 = 0x40000000;
    *(uint64_u *)&g_149251c74 = 0x404000003fc00000;
    *(uint32_u *)&g_149251c7c = 0x40b00000;
    *(uint64_u *)&g_149251c80 = 0x4120000041200000;
    *(uint64_u *)((void *)&g_149251c80 + 8) = 0x412000003e800000;
    *(v256_u *)&g_149251c90 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_149251c9c = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint16_u *)&g_149251cc0 = 0;
    *(uint64_u *)&g_149251cc4 = 0x3e0000003e800000;
    *(uint8_t *)&g_149251ccc = 0;
    *(uint32_u *)&g_149251cd0 = 0;
    *(uint64_u *)&g_149251cd4 = 0x42c8000042c80000;
    *(uint64_u *)((void *)&g_149251cd4 + 8) = 0x3ecccccd3f428f5c;
    *(uint64_u *)&g_149251ce4 = 0x40a000003ca3d70a;
    *(uint64_u *)&g_149251cec = 0x41200000;
    return;
}
