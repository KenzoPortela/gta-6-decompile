#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419cef00.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c140.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"

void sub_1419cef00(struct s_1419cef00_0 *a1)
{
    void *v1;

    if ((uint8_t)sub_144da28f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
        return;
    }
    sub_1409c75a0((void *)a1 + 7536, 0);
    v1 = (void *)a1 + 8144;
    sub_1419cefe0(v1);
    sub_1419cef60((void *)a1 + 960, v1); return;
}

void sub_1419cef60(struct s_1419cef60_0 *a1, struct s_1419cef60_1 *a2)
{
    uint64_t v1;

    a1->f0x18_64 = 0;
    a1->f0x24_32 = 0;
    if (a2->f0xbf0_64 == 0xe9390b120219809d) {
        if (a2->f0xbe8_32 != 0) {
            a2->f0xbe8_32 = 0;
            a2->f0xbf0_64 = 0;
        }
    }
    v1 = sub_144e6ea40(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v1 == 0) {
        return;
    }
    sub_1402191e0(sub_144e6e9f0(v1), 0x97778e8a); return;
}

void sub_1419cefe0(struct s_1419cefe0_0 *a1)
{
    int32_t v1, v4;
    struct s_1409c4330_0 *v2;
    uint64_t v3, v6;
    struct s_1409c4330_0 *v5;

    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
        return;
    }
    sub_144ea5550((void *)a1 + 392);
    sub_144ea5550((void *)a1 + 368);
    sub_144ea5550((void *)a1 + 0x4338);
    sub_140998010((void *)a1 + 1704);
    sub_140998010((void *)a1 + 2032);
    sub_140998010((void *)a1 + 9288);
    sub_140998240(a1);
    sub_144ea5550((void *)a1 + 816);
    sub_144ea5550((void *)a1 + 864);
    sub_144ea5550((void *)a1 + 840);
    sub_144ea5550((void *)a1 + 888);
    v1 = a1->f0x2a70_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 9760;
        v3 = (int64_t)v1 * 184;
        do {
            sub_1409c4330(v2);
            v2 = (void *)v2 + 184;
            v3 = v3 - 184;
        } while (v3 != 0);
    }
    v4 = a1->f0x2ff0_32;
    if (v4 != 0) {
        v5 = (void *)a1 + 0x2ba0;
        v6 = (int64_t)v4 * 184;
        do {
            sub_1409c4330(v5);
            v5 = (void *)v5 + 184;
            v6 = v6 - 184;
        } while (v6 != 0);
    }
    sub_140a1c140((void *)a1 + 6688); return;
}
