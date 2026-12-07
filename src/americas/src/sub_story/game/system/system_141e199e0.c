#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e199e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/network/network_140289300.h"
#include "americas/src/sub_story/game/stats/stats_14034fbf0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6c5a0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/control/control_145714b60.h"
#include "americas/src/sub_story/game/renderer/renderer_145963400.h"
#include "americas/src/sub_story/game/system/system_14597f910.h"
#include "americas/src/sub_story/game/animation/animation_145b404b0.h"

void sub_141e199e0(uint32_t a1)
{
    struct s_141e199e0_32 *v1;
    uint32_t v2, v6;
    void *v3, *v7;
    uint64_t v4, v8, v10;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v9;
    struct s_1452dfd90_0 *v11;
    struct s_1452dfd90_0 *v12;
    struct s_1452dfd90_0 *v13;
    struct s_1452dfd90_0 *v14;

    if (a1 == 32) {
        v1 = *(ptr_u *)&g_14ab5d090;
        *(uint8_t *)&g_1480129e1 = 0;
        if ((uint8_t)sub_1432344d0(v1->f0x4_32, v1->f0x8_64) == 0) {
            *(uint8_t *)&g_1480129e1 = 1;
        } else {
            sub_145714b60();
            v1 = *(ptr_u *)&g_14ab5d090;
        }
        sub_145b40500(v1, 32);
        sub_14597f930();
        v2 = *(uint32_u *)&g_1498c14f4;
        if (v2 != 0) {
            v3 = (void *)&g_1498c14f8;
            v4 = (uint64_t)v2 << 4;
            do {
                v5 = *(ptr_u *)v3;
                if (v5 != NULL) {
                    sub_1450cb0e0(v5, v3);
                }
                *(uint64_u *)v3 = 0;
                v3 = v3 + 16;
                v4 = v4 - 16;
            } while (v4 != 0);
        }
        v6 = *(uint32_u *)&g_1498c15b4;
        *(uint64_u *)&g_1498c14f0 = 8;
        if (v6 != 0) {
            v7 = (void *)&g_1498c15b8;
            v8 = (uint64_t)v6 << 4;
            do {
                v9 = *(ptr_u *)v7;
                if (v9 != NULL) {
                    sub_1450cb0e0(v9, v7);
                }
                *(uint64_u *)v7 = 0;
                v7 = v7 + 16;
                v8 = v8 - 16;
            } while (v8 != 0);
        }
        v10 = *(uint64_u *)&g_1498c14e8;
        *(uint64_u *)&g_1498c15b0 = 16;
        if (v10 != 0) {
            sub_140004b40(&g_14abbf350);
            v11 = *(ptr_u *)&g_1498c14e8;
            if (v11 != NULL) {
                sub_1452dfd90(v11, &g_1498c14e8);
            }
            *(uint64_u *)&g_1498c14e8 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        if (*(uint64_u *)&g_1498c1578 != 0) {
            sub_140004b40(&g_14abbf350);
            v12 = *(ptr_u *)&g_1498c1578;
            if (v12 != NULL) {
                sub_1452dfd90(v12, &g_1498c1578);
            }
            *(uint64_u *)&g_1498c1578 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        if (*(uint64_u *)&g_1498c1580 != 0) {
            sub_140004b40(&g_14abbf350);
            v13 = *(ptr_u *)&g_1498c1580;
            if (v13 != NULL) {
                sub_1452dfd90(v13, &g_1498c1580);
            }
            *(uint64_u *)&g_1498c1580 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        if (*(uint64_u *)&g_1498c1588 != 0) {
            sub_140004b40(&g_14abbf350);
            v14 = *(ptr_u *)&g_1498c1588;
            if (v14 != NULL) {
                sub_1452dfd90(v14, &g_1498c1588);
            }
            *(uint64_u *)&g_1498c1588 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        *(uint32_u *)&g_148012950 = 0;
        *(uint32_u *)&g_1498c1590 = 0;
    } else if (a1 == 16) {
        sub_145b40500(*(uint64_u *)&g_14ab5d090, 16);
        sub_1459634c0(47);
        sub_14073c950(*(uint64_u *)&g_14ab5d090); return;
    }
    return;
}
