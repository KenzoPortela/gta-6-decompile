#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abd900.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/control/control_14006e820.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a21a20.h"
#include "americas/src/sub_story/game/physics/physics_143f0de30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f21c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f318c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f37910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145abd900(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149974df8 == 0) {
        v1 = *(uint64_u *)&g_1499ab2f0;
        *(uint8_t *)&g_149974df8 = 1;
        if (v1 == 0) {
            sub_145abd9b0();
        }
        sub_145abd940();
        *(uint32_u *)&g_149930bc4 = 0x4d571335;
    }
    return;
}

void sub_145abd940(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_14995b548 != 0) {
        return;
    }
    sub_145abd990(&local_18);
    *(uint128_u *)&g_14995b540 = local_18;
    sub_141a21a20(&g_14993d768, &g_14995b540); return;
}

void sub_145abd990(struct s_145abd990_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14995b208;
    a1->f0x8_64 = (uint64_t)sub_143f318c0;
    return;
}

void sub_145abd9b0(void)
{
    struct s_145abd9b0_32 *v1;
    uint64_t v2, v4;
    struct s_145abd9b0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x4d571335, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 53), 53);
    v3 = (struct s_145abd9b0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 1328);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499ab2f0 = v3;
    sub_144fd9d80(v4);
    return;
}
