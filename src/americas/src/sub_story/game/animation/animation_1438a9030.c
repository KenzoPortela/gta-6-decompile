#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1438a9030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/animation/animation_1418da340.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/audio/audio_1440b2630.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"

void sub_1438a9030(struct s_1438a9030_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_1438a9030_33 *v2;
    struct s_1438a9030_32 *v3;
    struct s_1438a9030_34 *v7;
    void *v10, *v11;
    struct s_1440b2760_0 *v12;
    struct s_1438a9030_35 *v13;
    uint16_t v14;
    struct s_1418da340_0 *v15;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1438a9030_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = *(ptr_u *)&g_14abbe8c8;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (((v10 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v11 = v10 + v8 * v7->f0x8_32;
    if ((uint8_t)sub_144ff8f50(v11) != 0) {
        return;
    }
    v12 = (struct s_1440b2760_0 *)sub_141967a40(v2->f0x9c_32);
    if (v12 != NULL) {
        sub_1440b2760(v12, v11, 0, 1);
    }
    v13 = (struct s_1438a9030_35 *)sub_144eb34d0(*(uint32_u *)(v11 + 156));
    if (v13 == NULL) {
        return;
    }
    v14 = v13->f0x104_16;
    if (v14 != 0xffff && v14 < *(uint16_u *)&g_14a951d10) {
        v15 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v14 << 3));
        if (v15 != NULL) {
            sub_1418da340(v15, v11, 0); return;
        }
    }
    return;
}
