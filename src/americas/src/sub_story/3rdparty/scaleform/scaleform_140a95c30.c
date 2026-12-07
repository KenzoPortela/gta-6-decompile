#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95c30.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140a95c30(struct s_140006b10_0 *a1)
{
    int64_t v1;
    uint64_t v2, v5;
    uint32_t v3;
    uint16_t v4;
    uint8_t local_1028[4112];

    __chkstk();
    memset(local_1028, 0, 4096);
    v1 = sub_140688f60(local_1028, 256, 1);
    v2 = sub_140a95d00();
    v3 = *(uint32_u *)&g_148d41d58;
    *(uint32_u *)&local_1028[4096] = (uint16_t)v1 | ((uint32_t)(uint8_t)v2 << 17) | ((uint32_t)(*(uint32_u *)&g_148d41d5c != 0) << 16);
    *(uint64_u *)&local_1028[4100] = *(uint64_u *)&g_148d41d50;
    *(uint32_u *)&local_1028[4108] = v3;
    v4 = *(uint16_u *)&g_148d421b0;
    if (v4 != 0) {
        v5 = (uint32_t)v4 >> 2;
        sub_144da8e20(a1, v4, sub_144e3d460(a1, v4, local_1028, 4112));
        *(uint16_u *)((void *)a1 + (v5 << 1) + 0x70c0) = 0;
    }
    return;
}

int8_t sub_140a95d00(void)
{
    return *(uint8_t *)(g_148506d20 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x20d60);
}
