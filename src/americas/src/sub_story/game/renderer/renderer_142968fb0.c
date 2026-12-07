#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142968fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14053c220.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4af0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142968fb0(struct s_142968fb0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v9;
    struct s_142968fb0_34 *v4;
    struct s_142968fb0_35 *v5;
    uint32_t v6, v8;
    struct s_140863ea0_1 *v7;
    uint32_t local_264;
    uint8_t local_260[17];
    uint8_t local_248[104];

    v1 = a1->f0x8_64;
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = *(uint128_t *)a2;
    *(uint64_u *)&local_248[48] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab7716c;
    v3 = v1 & 0xfffffffffffffff0;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[72] = 0;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[68] = 0x2000000;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_260[8] = 0;
    *(uint8_t *)&local_260[16] = 1;
    *(ptr_u *)local_260 = (void *)&g_14655d240;
    *(uint64_u *)&local_248[96] = v2;
    sub_145024b40(local_248, local_260);
    sub_145302dc0((void *)a1 + 800, *(uint64_u *)&local_260[8]);
    v4 = (struct s_142968fb0_34 *)a1->f0x320_64;
    if (v4 != NULL) {
        v5 = (struct s_142968fb0_35 *)sub_144f93d60(v4->f0x24_32, v4->f0x28_64, 89);
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v3 + 156);
            if ((uint8_t)sub_144e72530(v6) == 0) {
                v7 = (struct s_140863ea0_1 *)sub_142b0a860(v5->f0x10_64);
            } else {
                v7 = (struct s_140863ea0_1 *)sub_142b0a860(v5->f0x28_64);
            }
            if ((uint8_t)sub_144e72530(v6) == 0) {
                sub_140019da0(v5->f0x18_32, &local_264);
                goto L_b11;
            }
            sub_140019da0(v5->f0x30_32, &local_264);
            goto L_b11;
        }
    }
    v7 = (struct s_140863ea0_1 *)sub_1435c4af0();
    local_264 = 0;
L_b11:
    if ((~*(uint32_u *)(v3 + 164) & 0x7ffe) != 0) {
        v8 = *(uint32_u *)(v3 + 160);
        v9 = (uint32_t)sub_144d9d7a0((uint16_t)v8, v8 >> 16);
    } else {
        v9 = 0;
    }
    sub_140863ea0(a1, v7, local_264, v9);
    return;
}
