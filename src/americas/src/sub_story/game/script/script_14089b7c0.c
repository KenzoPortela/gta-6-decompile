#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14089b7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0870.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_145180cd0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/peds/peds_145406bf0.h"
#include "americas/src/sub_story/game/peds/peds_145406c30.h"

int8_t sub_14089b7c0(void)
{
    sub_14089b7f0(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1128));
    sub_14089b800();
    return 1;
}

void sub_14089b7f0(struct s_145180ce0_0 *a1)
{
    sub_145180cd0(a1, 4, 0, 0); return;
}

void sub_14089b800(void)
{
    sub_145406c30();
    sub_14089b820(); return;
}

void sub_14089b820(void)
{
    sub_14089b830(); return;
}

void sub_14089b830(void)
{
    sub_14089b840(); return;
}

void sub_14089b840(void)
{
    uint64_t v1;
    uint8_t v2, v4, v6, v7, v8;
    int8_t v3;
    struct s_14089b840_32 *v5;
    uint32_t v9;

    if ((uint8_t)sub_14073f9f0(*(uint8_t *)&g_14ab83cf8) != 0) {
        sub_145406bf0();
        v1 = sub_144eb0870();
        v2 = *(uint8_t *)(v1 + 341);
        v3 = *(uint8_t *)(v1 + 340);
        v4 = (v2 >> 3) & 1;
        v5 = (struct s_14089b840_32 *)sub_145073c10();
        v6 = *(uint8_t *)(v1 + 342);
        v7 = (v6 >> 1) & v5->f0xbef_8;
        v8 = (uint8_t)sub_1451ed070();
        v9 = v8 ^ 1;
        *(uint8_t *)&g_14ab83d32 = v3 < 0 ? v9 : (v8 != 0 ? v9 : ((v2 & 1) == 0 ? (uint32_t)v4 : 1));
        *(uint8_t *)&g_14ab83d33 = v4;
        *(uint8_t *)&g_14ab83d34 = (v7 | v6) & 1;
    }
    return;
}
