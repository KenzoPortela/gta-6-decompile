#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1d950.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/streaming/streaming_141d54ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b24920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b1d950(uint32_t a1)
{
    struct s_145b1d990_0 *v1;

    if (a1 != 2) {
        return;
    }
    if (*(uint64_u *)&g_14a922f90 == 0) {
        v1 = (struct s_145b1d990_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
        if (v1 != NULL) {
            sub_145b1d990(v1);
        }
        *(ptr_u *)&g_14a922f90 = v1;
    }
    return;
}

struct s_145b1d990_0 *sub_145b1d990(struct s_145b1d990_0 *a1)
{
    sub_145b1da00(a1);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    a1->f0x88_64 = 127;
    a1->f0x80_64 = 0xffffffff00000000;
    a1->f0x90_32 = 0;
    a1->f0x9c_32 = 1000;
    sub_145b1da40();
    sub_145b1dac0();
    sub_141d54ce0(a1);
    return a1;
}

struct s_145b1da00_0 *sub_145b1da00(struct s_145b1da00_0 *a1)
{
    a1->f0x20_8 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x30_64 = 127;
    a1->f0x28_64 = 0xffffffff00000000;
    a1->f0x38_32 = 0;
    a1->f0x44_32 = 1000;
    a1->f0x48_8 = a1->f0x48_8 & 0xf0;
    return a1;
}

void sub_145b1da40(void)
{
    struct s_145b1da40_32 *v1;
    struct s_145b1da40_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b1da40_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xf83af4a4, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 1);
    }
    v4 = local_10;
    *(ptr_u *)&g_147bd5e38 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b1dac0(void)
{
    struct s_145b1dac0_32 *v1;
    struct s_145b1dac0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b1dac0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x97b3df12, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 8);
    }
    v4 = local_10;
    *(ptr_u *)&g_147bd5e40 = v1;
    sub_144fd9d80(v4);
    return;
}
