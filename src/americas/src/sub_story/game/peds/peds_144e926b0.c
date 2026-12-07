#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e926b0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/peds/peds_1409ae680.h"
#include "americas/src/sub_story/game/camera/camera_140a556d0.h"
#include "americas/src/sub_story/game/camera/camera_141231740.h"
#include "americas/src/sub_story/game/system/system_141ffa6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e92910.h"
#include "americas/src/sub_story/game/audio/audio_144e92a30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144e926b0(void)
{
    uint32_t v1, v3, v5, v7;
    uint64_t v2, v4, v6, v8, v9, v10;
    uint8_t local_1c80[16];
    uint8_t local_1c70[2400];
    uint8_t local_1310[16];
    uint8_t local_1300[2400];
    uint8_t local_9a0[16];
    uint8_t local_990[2400];

    __chkstk();
    *(uint32_u *)&g_14a1eb9fc = 0;
    *(uint32_u *)&g_14a1ec36c = 0;
    *(uint32_u *)&g_14a1eccdc = 0;
    *(uint32_u *)&g_14a1ed64c = 0;
    *(uint32_u *)&g_14a1e8abc = 0;
    *(uint64_u *)&g_14a1e8aac = 0;
    *(ptr_u *)&local_9a0[8] = local_990;
    *(uint32_u *)&g_14a1e8ab4 = 0;
    *(uint64_u *)local_9a0 = 300;
    sub_1452578f0(local_9a0, &g_14a1e8ac8);
    sub_144e92910(local_9a0);
    v1 = *(uint32_u *)&local_9a0[4];
    *(uint32_u *)&g_14a1e8ab8 = v1;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(*(uint64_u *)&local_9a0[8] + (v2 << 3));
            if ((uint8_t)sub_144f16110(v3) == 0) {
                if ((uint8_t)sub_144e92a30(v3) != 0) {
                    *(uint32_u *)&g_14a1e8abc = *(uint32_u *)&g_14a1e8abc + 1;
                }
            } else {
                *(uint32_u *)&g_14a1e8ab0 = *(uint32_u *)&g_14a1e8ab0 + 1;
                sub_140058f30(&g_14a1eb9f8, v3);
                sub_140058f30(&g_14a1eccd8, v3);
            }
            v2 = v2 + 1;
        } while (v2 < *(uint32_u *)&local_9a0[4]);
    }
    *(ptr_u *)&local_1310[8] = local_1300;
    *(uint64_u *)local_1310 = 300;
    sub_1452578f0(local_1310, &g_14a1e9438);
    sub_144e92910(local_1310);
    if (*(uint32_u *)&local_1310[4] != 0) {
        v4 = 0;
        do {
            v5 = *(uint32_u *)(*(uint64_u *)&local_1310[8] + (v4 << 3));
            if ((uint8_t)sub_144f16110(v5) != 0) {
                *(uint32_u *)&g_14a1e8aac = *(uint32_u *)&g_14a1e8aac + 1;
                sub_140058f30(&g_14a1ec368, v5);
                sub_140058f30(&g_14a1eccd8, v5);
            }
            v4 = v4 + 1;
        } while (v4 < *(uint32_u *)&local_1310[4]);
    }
    *(ptr_u *)&local_1c80[8] = local_1c70;
    *(uint64_u *)local_1c80 = 300;
    sub_1452578f0(local_1c80, &g_14a1ea718);
    sub_144e92910(local_1c80);
    if (*(uint32_u *)&local_1c80[4] != 0) {
        v6 = 0;
        do {
            v7 = *(uint32_u *)(*(uint64_u *)&local_1c80[8] + (v6 << 3));
            if ((uint8_t)sub_144f16110(v7) != 0) {
                *(uint32_u *)&g_14a1e8ab4 = *(uint32_u *)&g_14a1e8ab4 + 1;
                sub_140058f30(&g_14a1ed648, v7);
            }
            v6 = v6 + 1;
        } while (v6 < *(uint32_u *)&local_1c80[4]);
    }
    *(uint32_u *)&local_1c80[4] = 0;
    v8 = *(uint64_u *)&local_1c80[8];
    if ((uint64_t)local_1c70 != v8 && v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_1310[4] = 0;
    v9 = *(uint64_u *)&local_1310[8];
    if ((uint64_t)local_1300 != v9 && v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&local_9a0[4] = 0;
    v10 = *(uint64_u *)&local_9a0[8];
    if ((uint64_t)local_990 != v10 && v10 != 0) {
        sub_144d9c130(v10);
    }
    return;
}
