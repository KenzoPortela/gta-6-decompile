#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14173f740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/stats/stats_1413c9c50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14173f740(struct s_14173f740_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14173f740_32 *v2;
    void *v6;

    sub_140004b40(&g_147bc1488);
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return sub_144d9dab0(&g_147bc1488);
    }
    v2 = *(ptr_u *)&g_149eddc80;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_14173f7c0(v6 + v3 * v2->f0x8_32);
            }
        }
    }
    return sub_144d9dab0(&g_147bc1488);
}

void sub_14173f7c0(struct s_14173f7c0_0 *a1)
{
    void *v1, *v5;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    if ((uint8_t)sub_1413c9cd0(a1) == 0) {
        sub_144d9dab0(v1); return;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(ptr_u *)(a1->f0x8_64 + (v3 << 3));
        if (v5 != NULL) {
            sub_14173f820(v5);
            v4 = a1->f0x4_32;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    sub_144d9dab0(v1); return;
}

void sub_14173f820(void *a1)
{
    VCALL(a1, 4)(a1);
    VCALL(a1, 1)(a1); return;
}
