#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b93cd0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_140051a80.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/scene/scene_141da7f50.h"
#include "americas/src/sub_story/game/scene/scene_141da7fd0.h"
#include "americas/src/sub_story/game/scene/scene_142e7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b93cd0(void)
{
    struct s_141da7f50_0 *v1;

    sub_145b93d20();
    if (*(uint64_u *)&g_147ed0450 == 0) {
        v1 = (struct s_141da7f50_0 *)sub_144f97130(6664);
        sub_141da7f50(v1);
        *(ptr_u *)&g_147ed0450 = v1;
        sub_141da7fd0(v1);
    }
    *(uint8_t *)&g_14abc3b78 = (uint8_t)sub_1409d3e70(0x310194b6, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    return;
}

void sub_145b93d20(void)
{
    struct s_145b93d20_32 *v1;
    uint64_t v2, v4;
    struct s_145b93d20_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x4a35d452, 300);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 82), 82);
    v3 = (struct s_145b93d20_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 1680);
    }
    v4 = local_18;
    *(ptr_u *)&g_147ed0458 = v3;
    sub_144fd9d80(v4);
    return;
}
