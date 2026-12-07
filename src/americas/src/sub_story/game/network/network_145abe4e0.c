#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abe4e0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a21a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f29120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f37010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f37910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145abe4e0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149974ae8 == 0) {
        v1 = *(uint64_u *)&g_149974930;
        *(uint8_t *)&g_149974ae8 = 1;
        if (v1 == 0) {
            sub_145abe590();
        }
        sub_145abe520();
        *(uint32_u *)&g_1499308c8 = 0xae385a25;
    }
    return;
}

void sub_145abe520(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499366a8 != 0) {
        return;
    }
    sub_145abe570(&local_18);
    *(uint128_u *)&g_1499366a0 = local_18;
    sub_141a21a20(&g_149934a50, &g_1499366a0); return;
}

void sub_145abe570(struct s_145abe570_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_149936368;
    a1->f0x8_64 = (uint64_t)sub_143f37010;
    return;
}

void sub_145abe590(void)
{
    struct s_145abe590_32 *v1;
    uint64_t v2, v4;
    struct s_145abe590_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xae385a25, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 37), 37);
    v3 = (struct s_145abe590_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 24);
    }
    v4 = local_18;
    *(ptr_u *)&g_149974930 = v3;
    sub_144fd9d80(v4);
    return;
}
