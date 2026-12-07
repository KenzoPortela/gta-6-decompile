#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142d57890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"

void sub_142d57890(struct s_141774370_0 *a1, struct s_142d57890_1 *a2)
{
    uint8_t v1;
    struct s_142d57890_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_141bd5c10() == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32030) == 0) {
        return;
    }
    sub_1407d1e30(local_1e8);
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_1e8[17] = 1;
    *(uint8_t *)&local_1e8[23] = 1;
    *(uint8_t *)&local_1e8[25] = 1;
    *(uint32_u *)&local_c8[16] = 0xd310bab;
    if ((uint8_t)sub_141774370(a1, local_1e8, 0) != 0) {
        sub_141774140(&g_147c32030, *(uint32_u *)&g_14a94b22c, *(uint32_u *)&g_14a94af50);
    }
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v4 = *(uint64_u *)&local_1e8[216];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return;
}
