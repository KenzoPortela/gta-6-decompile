#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7fd10.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b7fd10(void)
{
    struct s_145b7fd10_32 *v1, *v2;
    struct s_145b7fd10_33 *v3;

    if (*(uint32_u *)&g_1478b22a4 != 0 && *(uint32_u *)&g_1478b22a8 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e24f60;
    if (v1 != NULL) {
        *(uint32_u *)&g_1478b22a4 = v1->f0xc_32;
    } else {
        sub_145b7fd80();
        v2 = *(ptr_u *)&g_149e24f60;
        if (v2 != NULL) {
            *(uint32_u *)&g_1478b22a4 = v2->f0xc_32;
        }
    }
    v3 = *(ptr_u *)&g_149e24f58;
    if (v3 == NULL) {
        sub_145b7fe00();
        v3 = *(ptr_u *)&g_149e24f58;
        if (v3 == NULL) {
            return;
        }
    }
    *(uint32_u *)&g_1478b22a8 = v3->f0xc_32;
    return;
}

void sub_145b7fd80(void)
{
    struct s_145b7fd80_32 *v1;
    uint64_t v2, v4;
    struct s_145b7fd80_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x810379d2, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 210), 210);
    v3 = (struct s_145b7fd80_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 11);
    }
    v4 = local_18;
    *(ptr_u *)&g_149e24f60 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b7fe00(void)
{
    struct s_145b7fe00_32 *v1;
    uint64_t v2, v4;
    struct s_145b7fe00_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xcd3db47e, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 126), 126);
    v3 = (struct s_145b7fe00_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 48);
    }
    v4 = local_18;
    *(ptr_u *)&g_149e24f58 = v3;
    sub_144fd9d80(v4);
    return;
}
