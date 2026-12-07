#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1459b8480.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4f70.h"
#include "americas/src/sub_story/game/stats/stats_141ca7610.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"

uint64_t sub_1459b8480(uint32_t a1)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6;
    uint32_t v7;
    uint8_t local_38[12];

    *(uint32_u *)&local_38[8] = *(uint32_u *)&g_148568778;
    v1 = *(ptr_u *)&g_14a922f98;
    v2 = v1 + 8;
    *(uint64_u *)local_38 = *(uint64_u *)&g_148568770;
    v3 = sub_140aa4f70(v2, local_38);
    v4 = *(uint64_u *)&g_148568780;
    *(uint32_u *)&local_38[8] = *(uint32_u *)&g_148568788;
    *(uint64_u *)local_38 = v4;
    v5 = sub_140aa4f70(v2, local_38);
    v6 = *(uint64_u *)&g_148568790;
    *(uint32_u *)&local_38[8] = *(uint32_u *)&g_148568798;
    *(uint64_u *)local_38 = v6;
    v7 = (uint32_t)sub_140aa4f70(v2, local_38);
    return sub_1459b8550(a1, 1, (v7 < 67 ? v7 : 67) + (((uint32_t)v5 < 336 ? (uint32_t)v5 : 336) + ((uint32_t)v3 < 225 ? (uint32_t)v3 : 225)), 628);
}

uint64_t sub_1459b8550(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint128_t xmm1;
    float v1;
    uint128_t v2;

    v1 = (float)(int32_t)a4;
    if (a3 >= a4) {
        v2 = 0x42c80000;
    } else {
        v2 = insert128(xmm1, as_u32((float)(int64_t)(uint64_t)a3 * 100.0f / v1), 0, 32);
    }
    if (a3 >= 100) {
        v2 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < v1), 0, 32), u128(0x42c7fae142c7fae1, 0x42c7fae142c7fae1), v2);
    }
    return sub_141ca7610(a1, a2, v2, 0);
}
