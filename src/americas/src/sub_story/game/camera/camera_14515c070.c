#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14515c070.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ee80.h"
#include "americas/src/sub_story/game/network/network_140289390.h"
#include "americas/src/sub_story/game/peds/peds_14044d330.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c3c80.h"
#include "americas/src/sub_story/game/physics/physics_1410291d0.h"
#include "americas/src/sub_story/game/camera/camera_14515c160.h"

void sub_14515c070(void)
{
    uint16_t v1;
    struct s_14515c070_32 *v2;
    int32_t v3, v6, v7;
    struct s_140651480_0 *v4;
    uint64_t v5, v8;
    struct s_14515c070_33 *v9;
    struct s_14515c070_34 *v10;
    uint32_t v11;
    void *v12;

    v1 = *(uint16_u *)&g_1492defa0;
    *(uint32_u *)&g_1492dd804 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1499ab1a0;
    v3 = v2->f0xc_32;
    if (v3 < 1) {
        return;
    }
    v4 = *(ptr_u *)&g_14ab56e30;
    v5 = 0;
    v6 = v3;
    v7 = v3 - v2->f0x10_32;
    v8 = 1;
    do {
        v9 = *(ptr_u *)(*(uint64_u *)&g_1492def98 + v5);
        if (v9 != NULL) {
            v10 = (struct s_14515c070_34 *)v9->f0xa0_64;
            if (v10 != NULL) {
                if ((uint8_t)sub_140289390(v10) != 0) {
                    v11 = *(uint32_u *)&g_1492dd804;
                    v12 = *(ptr_u *)&g_1492dd808;
                    v6 = v6 - 1;
                    *(uint32_u *)&g_1492dd804 = v11 + 1;
                    *(ptr_u *)(v12 + ((uint64_t)v11 << 3)) = v10;
                    if (v7 >= 1) {
                        if ((uint8_t)sub_14515c160(v10->f0x9c_32) == 0) {
                            sub_140651480(v4, v10, 0x20035, 2, 1, 5);
                            v7 = v7 - 1;
                        }
                    }
                }
            }
        }
        if (v8 >= *(uint16_u *)&g_1492defa0) {
            return;
        }
        v5 = v5 + 16;
        v8 = v8 + 1;
    } while (v6 > 0);
    return;
}
