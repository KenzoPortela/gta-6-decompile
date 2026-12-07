#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430fe760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/network/network_14054efb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"

void sub_1430fe760(uint64_t a1)
{
    struct s_1430fe760_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (uint32_t)((a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = *(uint32_u *)&g_14a4a0c5c;
    v5 = (uint64_t)v4 << 2;
    v6 = v5 + (uint64_t)g_14a4a0c60;
    if (v4 == 0) {
        v7 = (uint64_t)g_14a4a0c60;
    } else {
        v7 = (uint64_t)g_14a4a0c60;
        while (*(uint32_u *)v7 != v3) {
            if (v5 == 4) {
                v7 = v6;
                break;
            }
            v7 = v7 + 4;
            v5 = v5 - 4;
        }
    }
    if (v7 == v6 && v4 != *(uint32_u *)&g_14a4a0c58) {
        *(uint32_u *)&g_14a4a0c5c = v4 + 1;
        *(uint32_u *)v6 = v3;
    }
    return;
}
