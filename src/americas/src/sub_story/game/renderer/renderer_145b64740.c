#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b64740.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/scene/scene_142e7ee40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"

void sub_145b64740(void)
{
    struct s_145b64740_32 *v1;

    sub_145b64780();
    sub_145b64800();
    v1 = *(ptr_u *)&g_149e40e40;
    if (v1 == NULL || *(uint32_u *)&g_147ed083c != 0) {
        return;
    }
    sub_145520620(&g_147ed0830, v1->f0xc_32); return;
}

void sub_145b64780(void)
{
    struct s_145b64780_32 *v1;
    struct s_145b64780_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b64780_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x7e653152, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 0x3860);
    }
    v4 = local_10;
    *(ptr_u *)&g_149e40e40 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b64800(void)
{
    struct s_145b64800_32 *v1;
    struct s_145b64800_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b64800_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x33818544, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 4656);
    }
    v4 = local_10;
    *(ptr_u *)&g_149e40588 = v1;
    sub_144fd9d80(v4);
    return;
}
