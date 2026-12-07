#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/task/ai_1435317a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int8_t sub_140ca8610(void)
{
    sub_140ca8620();
    return 1;
}

void sub_140ca8620(void)
{
    uint8_t v1;
    struct s_140ca8620_32 *v2;
    int32_t v3, v4, v6;
    uint64_t v5;
    void *v7, *v9;
    uint32_t v8;

    v1 = *(uint8_t *)&g_14abbe2e0;
    *(uint32_u *)&g_148766384 = *(uint32_u *)&g_14abbef40 + 67;
    if (v1 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    sub_140004b40(&g_148766360);
    v2 = *(ptr_u *)&g_14a943ce0;
    v3 = v2->f0xc_32;
    v4 = v2->f0x10_32;
    if (((v4 > 0) & (v3 > 0)) != 1) {
        sub_144d9dab0(&g_148766360); return;
    }
    v5 = 1;
    v6 = 0;
    do {
        v7 = (void *)v2->f0x0_64;
        v8 = (uint32_t)(v5 - 1) & 0x1ffff;
        if (((v7 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v8 << 2)) & v2->f0x30_32) != 0)) == 0) {
            v6 = v6 + 1;
            v9 = v7 + v8 * v2->f0x8_32;
            sub_140d64c60(v9);
            if ((uint8_t)sub_1435317a0(v9) != 0 && *(uint64_u *)(v9 + 8) == 0) {
                VCALL(v9, 0)(v9, 1);
            }
        }
        if ((int32_t)v5 >= v3) break;
        v5 = (uint32_t)v5 + 1;
    } while (v6 < v4);
    sub_144d9dab0(&g_148766360); return;
}
