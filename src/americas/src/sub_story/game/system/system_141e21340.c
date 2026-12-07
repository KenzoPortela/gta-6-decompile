#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e21340.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e810.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69280.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/audio/audio_1411bdf50.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/system/system_144ec64f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14582fa80.h"

void sub_141e21340(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v7;
    uint64_t v2, v4, v5, v8, v9;
    uint8_t v6;
    uint8_t local_188[4];
    uint8_t local_184[316];
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    if (*(uint64_u *)&g_149ab39a0 != 0) {
        return;
    }
    local_44 = (uint32_t)(uint8_t)sub_141add160(5) << 7;
    *(uint64_u *)&g_149ab39a8 = sub_140b5afd0(&local_44, 1, 0, 0);
    sub_144ec64f0(local_184);
    sub_141add060(local_184, 5);
    sub_141420f10(local_184, 7, 0);
    v1 = *(uint32_u *)&local_184[312];
    if (((uint8_t)v1 & 1) != 0) {
        v2 = sub_140f83f70(local_184, 7);
    } else {
        v2 = ((v1 >> 2) & 0xff) * 7;
    }
    v3 = *(uint32_u *)local_184;
    v4 = ((uint64_t)((uint32_t)v2 + v3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_188 - v4;
    if (v3 != 0) {
        sub_140b69280(local_184, v5);
    }
    v6 = *(uint8_t *)&local_184[260];
    v7 = (rbx & 0xffffffffffffff00) | v6;
    local_40 = 0x3f8000003f800000;
    if (v6 != 0) {
        v8 = v5 + v3;
        sub_1411bdf50(&local_40, v8, v7, 0);
        v9 = *(uint8_t *)&local_184[208];
        local_40 = 0x3f800000;
        sub_1411bdf50(&local_40, v8 + v9, v7, 0);
        local_40 = 0x3f80000000000000;
        sub_1411bdf50(&local_40, v8 + (v9 << 1), v7, 0);
        local_40 = 0;
        sub_1411bdf50(&local_40, v8 + v9 * 3, v7, 0);
        local_40 = 0x4000000000000000;
        sub_1411bdf50(&local_40, v8 + (v9 << 2), v7, 0);
        local_40 = 0x40000000;
        sub_1411bdf50(&local_40, v9 * 5 + v8, v7, 0);
        local_40 = 0xbf800000bf800000;
        sub_1411bdf50(&local_40, v8 + v9 * 6, v7, 0);
    }
    *(uint64_u *)&g_149ab39a0 = sub_14582fa80(7, local_184, v5);
    return;
}
