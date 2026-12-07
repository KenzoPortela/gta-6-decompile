#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcd9f0.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86de0.h"

void sub_141bcd9f0(void)
{
    struct s_144f86de0_0 *v1;
    uint64_t v2, v3;

    *(uint64_u *)&g_14aa283c0 = 0;
    memset(&g_14aa283d0, 0, 0x8a00);
    v1 = (struct s_144f86de0_0 *)&g_14aa287e8;
    v2 = 0x8a00;
    do {
        memset((void *)v1 - 1048, 0, 512);
        *(uint32_u *)((void *)v1 - 992) = 0xc2c80000;
        *(uint64_u *)((void *)v1 - 936) = 0;
        *(v256_u *)((void *)v1 - 968) = v256(0, 0, 0, 0);
        *(uint32_u *)((void *)v1 - 928) = 0xc2c80000;
        *(v256_u *)((void *)v1 - 904) = v256(0, 0, 0, 0);
        *(uint64_u *)((void *)v1 - 872) = 0;
        *(uint32_u *)((void *)v1 - 864) = 0xc2c80000;
        *(v256_u *)((void *)v1 - 840) = v256(0, 0, 0, 0);
        *(uint64_u *)((void *)v1 - 808) = 0;
        *(uint32_u *)((void *)v1 - 800) = 0xc2c80000;
        *(v256_u *)((void *)v1 - 776) = v256(0, 0, 0, 0);
        *(uint64_u *)((void *)v1 - 744) = 0;
        *(uint32_u *)((void *)v1 - 736) = 0xc2c80000;
        *(v256_u *)((void *)v1 - 712) = v256(0, 0, 0, 0);
        *(uint64_u *)((void *)v1 - 680) = 0;
        *(uint32_u *)((void *)v1 - 672) = 0xc2c80000;
        *(v256_u *)((void *)v1 - 648) = v256(0, 0, 0, 0);
        *(uint64_u *)((void *)v1 - 616) = 0;
        *(uint32_u *)((void *)v1 - 608) = 0xc2c80000;
        *(v256_u *)((void *)v1 - 584) = v256(0, 0, 0, 0);
        *(uint64_u *)((void *)v1 - 552) = 0;
        *(uint32_u *)((void *)v1 - 544) = 0xc2c80000;
        memset((void *)v1 - 536, 0, 536);
        sub_144f86dc0(v1);
        v1 = (void *)v1 + 1104;
        v2 = v2 - 1104;
    } while (v2 != 0);
    *(uint32_u *)&g_14aa30dd0 = 0;
    *(uint32_u *)&g_14aa311d8 = 0;
    v3 = 0;
    do {
        *(uint64_u *)(g_14aa311e0 + v3) = 0;
        *(uint32_u *)(g_14aa311e8 + v3) = 0;
        v3 = v3 + 16;
    } while (v3 != 2048);
    *(uint32_u *)&g_14aa319e0 = 0;
    *(v256_u *)&g_14aa319e8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14aa319f0 = 127;
    *(uint64_u *)&g_14aa319e8 = 0xffffffff00000000;
    *(uint32_u *)&g_14aa319f8 = 0;
    *(uint32_u *)&g_14aa31a04 = 1000;
    return;
}
