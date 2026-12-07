#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_140d80100.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"

void sub_140d80100(struct s_14047eb00_1 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v7, v8, v10, v11;
    uint8_t v3, v9;
    int32_t v6, v12;
    uint8_t local_50[16];
    uint8_t local_40[16];

    sub_1401bd1f0(local_40, 0, 0);
    sub_1401bd1f0(local_50, 0, 0);
    sub_1428d7f20(a1, local_40, local_50, &g_146788c36);
    v1 = *(uint64_u *)local_40;
    v2 = *(int8_t *)&local_40[15] < 0 ? (uint64_t)local_40 : (v1 == 0 ? (uint64_t)&g_14678d1bb : v1);
    v3 = *(uint8_t *)v2;
    if (v3 != 48 || ((uint32_t)*(uint8_t *)(v2 + 1) | 0x20) != 120) {
        v4 = _strtoui64(v2 + (v3 == 45), 0, 10);
        v5 = v3 != 45 ? v4 : -v4;
    } else {
        v5 = _strtoui64(v2 + 2, 0, 16);
    }
    v6 = (int32_t)v5 < 23 ? (uint32_t)v5 : 23;
    *(uint8_t *)a2 = ~(v6 >> 31) & v6;
    v7 = *(uint64_u *)local_50;
    v8 = *(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v7 != 0 ? v7 : (uint64_t)&g_14678d1bb);
    v9 = *(uint8_t *)v8;
    if (v9 != 48 || ((uint32_t)*(uint8_t *)(v8 + 1) | 0x20) != 120) {
        v10 = _strtoui64(v8 + (v9 == 45), 0, 10);
        v11 = v9 != 45 ? v10 : -v10;
    } else {
        v11 = _strtoui64(v8 + 2, 0, 16);
    }
    v12 = (int32_t)v11 < 59 ? (uint32_t)v11 : 59;
    *(uint8_t *)a3 = ~(v12 >> 31) & v12;
    sub_1403c9020(local_50);
    sub_1403c9020(local_40);
    return;
}
