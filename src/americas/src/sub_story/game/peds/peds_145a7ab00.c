#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a7ab00.h"
#include "americas/src/sub_story/game/scene/scene_14097a890.h"
#include "americas/src/sub_story/game/frontend/frontend_14104efe0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

void sub_145a7ab00(void)
{
    sub_145a7ac40(&g_14a9f4a10);
    sub_145a7ac40(&g_14a9f4ab0);
    sub_145a7ac40(&g_14a9f4b50);
    sub_145a7ac40(&g_14a9f4bf0);
    sub_145a7ac40(&g_14a9f4c90);
    sub_145a7ac40(&g_14a9f4d30);
    sub_145a7ac40(&g_14a9f4dd0);
    sub_145a7ac40(&g_14a9f4e70);
    memset(&g_14a9f4f10, (__clobbered_rdx & 0xffffffffffffff00) | 255, 2048);
    *(uint64_u *)&g_14a9f5710 = 512;
    *(uint64_u *)&g_14a9f5f18 = 512;
    sub_144f86dc0(&g_14a9f6720);
    sub_144f86dc0(&g_14a9f6758);
    sub_144f86dc0(&g_14a9f6790);
    sub_144f86dc0(&g_14a9f67c8);
    sub_144f86dc0(&g_14a9f6800);
    sub_1450c1870(&g_14a9f6838);
    *(v256_u *)&g_14a9f6850 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a9f6860 = v256(0, 0, 0, 0);
    sub_14097abc0(&g_14a9f6880);
    *(uint32_u *)&g_14a9f68e0 = 0;
    sub_14097abc0(&g_14a9f68f0);
    *(uint32_u *)&g_14a9f6950 = 0;
    *(uint128_t *)&g_14a9f6960 = 0;
    *(uint128_u *)&g_14a9f6974 = 0;
    *(uint32_u *)&g_14a9f6984 = 0;
    return;
}

struct s_145a7ac40_0 *sub_145a7ac40(struct s_145a7ac40_0 *a1)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)a1 + 72;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x40_64 = 0xffffffffffffffff;
    sub_1450c1870(v1);
    a1->f0x58_32 = 0;
    a1->f0x5c_16 = a1->f0x5c_16 | 0x7ff;
    v2 = (a1->f0x66_8 & 0xe0) | 0xf;
    a1->f0x5e_8 = (a1->f0x5e_8 & 0xe0) | 0xf;
    a1->f0x60_32 = 0;
    a1->f0x64_16 = a1->f0x64_16 | 0x7ff;
    a1->f0x66_8 = v2;
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 123) = v256(0, 0, 0, 0);
    sub_1453758b0(v1, 0.01f, 1);
    return a1;
}
