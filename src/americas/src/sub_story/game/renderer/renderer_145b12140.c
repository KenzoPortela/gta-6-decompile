#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12140.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/streaming/streaming_142551420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b12140(void)
{
    uint64_t v1;

    v1 = sub_144f97130(1);
    if (v1 != 0) {
        sub_145b12170();
    }
    *(uint64_u *)&g_1476472b0 = v1;
    return;
}

void sub_145b12170(void)
{
    struct s_145b12170_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x3a2bc128, 1);
    sub_145b121a0((uint32_t)v2); return;
}

void sub_145b121a0(uint32_t a1)
{
    struct s_145b121a0_32 *v1;
    uint64_t v2, v4;
    struct s_145b121a0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x3a2bc128, a1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 40), 40);
    v3 = (struct s_145b121a0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 4560);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbe940 = v3;
    sub_144fd9d80(v4);
    return;
}
