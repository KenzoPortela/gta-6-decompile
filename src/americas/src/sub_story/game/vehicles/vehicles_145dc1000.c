#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc1000.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4b840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/animation/animation_145b55a90.h"

void sub_145dc1000(void)
{
    struct s_145dc1000_32 *v1;
    uint64_t v2, v4;
    struct s_145dc1000_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xfd0c01ef, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 239), 239);
    v3 = (struct s_145dc1000_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_32 = 0;
        sub_145b55a90(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_1498d26a0 = v3;
    sub_144fd9d80(v4);
    return;
}
