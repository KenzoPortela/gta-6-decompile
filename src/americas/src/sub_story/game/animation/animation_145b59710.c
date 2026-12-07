#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b59710.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b59710(void)
{
    if (*(uint64_u *)&g_14ab83d70 == 0) {
        sub_145b59720(); return;
    }
    return;
}

struct s_144fd9d80_16 *sub_145b59720(void)
{
    struct s_145b59720_32 *v1;
    uint64_t v2, v4;
    struct s_145b59720_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xb0ad3bd0, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 208), 208);
    v3 = (struct s_145b59720_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 632);
    }
    v4 = local_18;
    *(ptr_u *)&g_14ab83d70 = v3;
    return (struct s_144fd9d80_16 *)sub_144fd9d80(v4);
}
