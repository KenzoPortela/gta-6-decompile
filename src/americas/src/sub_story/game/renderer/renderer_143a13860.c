#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13860.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/text/text_141be7d80.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"

void sub_143a13860(void)
{
    struct s_143a13860_32 *v1, *v2, *v3, *v4, *v5;
    struct s_141be7d80_0 *v6;
    uint64_t v7, v8, v10;
    uint32_t v9;

    v1 = *(ptr_u *)&g_149165820;
    v2 = (struct s_143a13860_32 *)v1->f0x0_64;
    for (; v2 != v1; v1 = *(uint64_u *)&g_149165820) {
        sub_144faf600(v2->f0x98_64);
        v3 = (struct s_143a13860_32 *)v2->f0x10_64;
        if (v3->f0x19_8 == 0) {
            for (;;) {
                v4 = (struct s_143a13860_32 *)v3->f0x0_64;
                if (v4->f0x19_8 == 0) {
                    v3 = v4;
                } else {
                    v2 = v3;
                    break;
                }
            }
        } else {
            for (;;) {
                v5 = (struct s_143a13860_32 *)v2->f0x8_64;
                if (v5->f0x19_8 != 0) {
                    v2 = v5;
                    break;
                }
                if ((uint64_t)v2 != v5->f0x10_64) {
                    v2 = v5;
                    break;
                }
                v2 = v5;
            }
        }
    }
    sub_1439cd7e0(v1->f0x8_64);
    v1->f0x8_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)v1;
    v1->f0x10_64 = (uint64_t)v1;
    *(uint64_u *)&g_149165828 = 0;
    if (*(uint32_u *)&g_14916585c == 0) {
        v6 = *(ptr_u *)&g_149165860;
    } else {
        v7 = 112;
        v8 = 0;
        do {
            sub_144faf600(*(uint64_u *)(*(uint64_u *)&g_149165860 + v7));
            v9 = *(uint32_u *)&g_14916585c;
            v8 = v8 + 1;
            v7 = v7 + 120;
        } while (v8 < v9);
        v6 = *(ptr_u *)&g_149165860;
        if (v9 != 0) {
            v10 = (uint64_t)v9 * 120;
            do {
                sub_141be7d80(v6);
                v6 = (void *)v6 + 120;
                v10 = v10 - 120;
            } while (v10 != 0);
            v6 = *(ptr_u *)&g_149165860;
        }
    }
    *(uint32_u *)&g_14916585c = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_149165860 = 0;
    *(uint32_u *)&g_149165858 = 0;
    return;
}
