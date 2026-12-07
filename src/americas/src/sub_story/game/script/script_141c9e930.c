#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141c9e930.h"
#include "americas/src/sub_story/game/network/network_141876430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141c9e930(struct s_141c9e930_0 *a1)
{
    struct s_141c9e930_32 *v1;
    uint64_t v2;
    void *v3;

    a1->f0x28_64 = 0x1800000000;
    v1 = (struct s_141c9e930_32 *)sub_144f97130(1920);
    if (v1 != NULL) {
        v2 = 64;
        do {
            v3 = (void *)v1 + v2;
            *(uint32_u *)(v3 - 64) = 0x1ffff;
            *(uint128_t *)(v3 - 48) = 0;
            *(uint32_u *)(v3 - 32) = 0;
            *(uint64_u *)(v3 - 28) = 0x3f8000003f800000;
            *(uint32_u *)(v3 - 20) = 0;
            *(uint8_t *)(v3 - 16) = 0;
            *(uint64_u *)v3 = 0;
            v2 = v2 + 80;
        } while (v2 != 1984);
    }
    a1->f0x18_64 = (uint64_t)v1;
    a1->f0x20_64 = (uint64_t)v1;
    v1->f0x720_64 = (uint64_t)v1 + 1840;
    v1->f0x6d0_64 = (uint64_t)v1 + 1760;
    v1->f0x680_64 = (uint64_t)v1 + 1680;
    v1->f0x630_64 = (uint64_t)v1 + 1600;
    v1->f0x5e0_64 = (uint64_t)v1 + 1520;
    v1->f0x590_64 = (uint64_t)v1 + 1440;
    v1->f0x540_64 = (uint64_t)v1 + 1360;
    v1->f0x4f0_64 = (uint64_t)v1 + 1280;
    v1->f0x4a0_64 = (uint64_t)v1 + 1200;
    v1->f0x450_64 = (uint64_t)v1 + 1120;
    v1->f0x400_64 = (uint64_t)v1 + 1040;
    v1->f0x3b0_64 = (uint64_t)v1 + 960;
    v1->f0x360_64 = (uint64_t)v1 + 880;
    v1->f0x310_64 = (uint64_t)v1 + 800;
    v1->f0x2c0_64 = (uint64_t)v1 + 720;
    v1->f0x270_64 = (uint64_t)v1 + 640;
    v1->f0x220_64 = (uint64_t)v1 + 560;
    v1->f0x1d0_64 = (uint64_t)v1 + 480;
    v1->f0x180_64 = (uint64_t)v1 + 400;
    v1->f0x130_64 = (uint64_t)v1 + 320;
    v1->f0xe0_64 = (uint64_t)v1 + 240;
    v1->f0x90_64 = (uint64_t)v1 + 160;
    v1->f0x40_64 = (uint64_t)v1 + 80;
    return;
}
