#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b0a410.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/peds/peds_143f1ad70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f34100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b0a410(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab0a8 == 0) {
        sub_145b0a470();
    }
    if (*(uint64_u *)&g_149947d90 == 0) {
        sub_145b0a450(&local_18);
        *(uint128_u *)&g_149947d88 = local_18;
    }
    return;
}

void sub_145b0a450(struct s_145b0a450_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_149947a50;
    a1->f0x8_64 = (uint64_t)sub_143f34100;
    return;
}

void sub_145b0a470(void)
{
    struct s_145b0a470_32 *v1;
    uint64_t v2, v4;
    struct s_145b0a470_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xe83e1908, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 8), 8);
    v3 = (struct s_145b0a470_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 0x4350);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499ab0a8 = v3;
    sub_144fd9d80(v4);
    return;
}
