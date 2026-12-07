#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14061c920.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/control/control_14061ca10.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_14061c920(struct s_14061c920_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x1e8_32;
    v2 = *(uint32_u *)((void *)a1 + (int64_t)(int32_t)a1->f0x2e0_32 * 52 + 608);
    if (v1 != 0) {
        v3 = (uint8_t)sub_14061ca10(a1, 0) != 0 ? v1 : v2;
    } else {
        v3 = v2;
    }
    sub_14061c970(a1, v3); return;
}

void sub_14061c970(struct s_14061c970_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v6;
    uint64_t v4, v5;
    uint8_t local_38[16];

    if (a1->f0x1e4_32 == a2) {
        return;
    }
    a1->f0x1e4_32 = a2;
    sub_140073530(local_38, a1->f0x58_32, a1->f0x5c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) != 0) {
        v1 = a1->f0x1e4_32;
        v2 = *(uint32_u *)&g_147bb8884;
        v3 = v1 != 0 ? v1 : 0xc4b055a3;
        if (v2 != 0) {
            v4 = (uint64_t)v2 << 2;
            v5 = 0;
            do {
                v6 = *(uint32_u *)(g_147bb8888 + v5);
                sub_140e26410(local_38, v6, v6 != v3);
                v5 = v5 + 4;
            } while (v4 != v5);
        }
    }
    return;
}
