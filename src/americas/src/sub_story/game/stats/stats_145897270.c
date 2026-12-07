#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145897270.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/script/script_140865fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145897270(void)
{
    sub_145897290();
    sub_145897310(); return;
}

void sub_145897290(void)
{
    struct s_145897290_32 *v1;
    uint64_t v2, v4;
    struct s_145897290_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x8c7de64b, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 75), 75);
    v3 = (struct s_145897290_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 96);
    }
    v4 = local_18;
    *(ptr_u *)&g_147bd2700 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145897310(void)
{
    struct s_145897310_32 *v1;
    uint64_t v2, v4;
    struct s_145897310_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x9779f37d, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 125), 125);
    v3 = (struct s_145897310_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 176);
    }
    v4 = local_18;
    *(ptr_u *)&g_147bd2708 = v3;
    sub_144fd9d80(v4);
    return;
}
