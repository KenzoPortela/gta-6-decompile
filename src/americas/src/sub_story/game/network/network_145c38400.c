#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145c38400.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/network/network_141cf8b80.h"
#include "americas/src/sub_story/game/system/system_141e21840.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/network/network_14597ce70.h"

void sub_145c38400(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    int64_t v2;
    uint8_t local_170[16];
    uint8_t local_160[20];
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint8_t local_140[16];
    uint64_t local_130;
    uint8_t local_128[256];

    local_130 = (uint64_t)a1;
    sub_144dac8f0(&g_1498f9c50, &local_130, 256);
    if ((a2 & 0x3000) == 0) {
        return;
    }
    if (a1 == NULL) {
        v1 = (uint64_t)local_160;
        a1 = NULL;
        v2 = 0;
    } else {
        v2 = (uint32_t)strlen(a1);
        v1 = (uint64_t)local_160;
    }
    sub_1401bd1f0(v1, a1, v2);
    if ((int32_t)sub_141cf8b80(local_160, 46) < 0) {
        sub_1403c9020(local_160);
        return;
    }
    sub_1401bd1f0(local_170, 0, 0);
    sub_1401bd1f0(local_140, 0, 0);
    sub_141e21840(local_160, local_170, local_140, 46);
    if ((a2 >> 13) & 1) {
        sub_144e4cc20(local_128, "_%x", (uint8_t)sub_145844fd0() != 0 ? (uint32_t)0x2f64eb8b : 0xa8c898f7);
        sub_141a66930(local_170, local_128, (uint32_t)strlen(local_128));
    }
    if ((a2 >> 12) & 1) {
        local_144 = 0;
        local_148 = 0;
        local_14c = 0;
        sub_1412da520(&g_146c32222, "%d.%d.%d", &local_144, &local_148, &local_14c);
        sub_144e4cc20(local_128, "_%d_%d_%d", local_144, local_148, local_14c);
        sub_141a66930(local_170, local_128, (uint32_t)strlen(local_128));
    }
    v3 = *(uint64_u *)local_140;
    v4 = *(uint64_u *)local_170;
    sub_144e4cc20(&g_1498f9c50, "%s.%s", *(int8_t *)&local_170[15] < 0 ? (uint64_t)local_170 : (v4 == 0 ? (uint64_t)&g_14678d1bb : v4), *(int8_t *)&local_140[15] < 0 ? (uint64_t)local_140 : (v3 == 0 ? (uint64_t)&g_14678d1bb : v3));
    sub_1403c9020(local_140);
    sub_1403c9020(local_170);
    sub_1403c9020(local_160);
    return;
}
