#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abe150.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a21a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f29fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f34860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f37910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145abe150(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149974c1c == 0) {
        v1 = *(uint64_u *)&g_1499aafb8;
        *(uint8_t *)&g_149974c1c = 1;
        if (v1 == 0) {
            sub_145abe200();
        }
        sub_145abe190();
        *(uint32_u *)&g_1499309fc = 0xefe93058;
    }
    return;
}

void sub_145abe190(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_149943f38 != 0) {
        return;
    }
    sub_145abe1e0(&local_18);
    *(uint128_u *)&g_149943f30 = local_18;
    sub_141a21a20(&g_1499339e8, &g_149943f30); return;
}

void sub_145abe1e0(struct s_145abe1e0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_149943bf8;
    a1->f0x8_64 = (uint64_t)sub_143f34860;
    return;
}

void sub_145abe200(void)
{
    struct s_145abe200_32 *v1;
    uint64_t v2, v4;
    struct s_145abe200_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xefe93058, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 88), 88);
    v3 = (struct s_145abe200_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 352);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499aafb8 = v3;
    sub_144fd9d80(v4);
    return;
}
