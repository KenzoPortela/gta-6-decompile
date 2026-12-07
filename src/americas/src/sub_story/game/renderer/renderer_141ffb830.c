#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffb830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_141755e20.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_1450c10f0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141ffb830(void)
{
    uint64_t rsi;
    struct s_141755e20_0 *v1;
    int32_t v2;
    uint64_t v3, v10, v11, v13, v15;
    struct s_141ffb830_32 *v4;
    struct s_141ffb830_33 *v5;
    uint8_t v6;
    uint32_t v7, v8, v12;
    struct s_1401e3b80_0 *v9, *v14;
    uint8_t local_21e8[96];
    uint8_t local_2188[16];
    uint8_t local_2178[16];
    uint128_t local_2168;
    uint128_t local_2158;
    uint128_t local_2148;
    uint128_t local_2138;
    uint128_t local_2128;
    uint128_t local_2118;
    uint128_t local_2108;
    uint8_t local_20f8[116];
    uint8_t local_2078[8192];

    __chkstk();
    v1 = *(ptr_u *)&g_14a9ec940;
    local_2108 = u128(0xc3480000c3480000, 0xc3480000c3480000);
    v2 = (uint32_t)sub_141755e20(v1, &local_2108, local_2078, 1024);
    if (v2 <= 0) {
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_141ffb830_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_21e8 + (v3 << 3) + 368) - 1780));
        local_2168 = *(uint128_t *)((void *)v4 + 112);
        sub_144dc3790(&local_2168, local_2188);
        v5 = (struct s_141ffb830_33 *)sub_144eb3780(v4->f0x9c_32);
        if (v5 == NULL) {
            rsi = 0;
        } else {
            rsi = (rsi & 0xffffffffffffff00) | (uint8_t)(v5->f0x41_8 != 0);
        }
        if ((uint8_t)sub_1450c10f0(v4) == 0) {
            v6 = (uint8_t)rsi | (uint8_t)sub_1402fae00(v4->f0x9c_32);
            rsi = (rsi & 0xffffffffffffff00) | v6;
            if (v6 != 1) {
                v7 = (v4->f0xe8_32 >> 18) & 0xf;
                if (v7 - 1 < 5 || v7 == 8) goto L_b17;
                v8 = *(uint32_u *)&local_2188[12];
                *(uint64_u *)local_2178 = *(uint64_u *)local_2188;
                *(uint32_u *)&local_2178[8] = 0xc3480000;
                *(uint32_u *)&local_2178[12] = v8;
                VCALL(v4, 76)(v4, local_2178, 0.0, 0, 1, 0, 1, 0, 1, 1, 1);
                v9 = (struct s_1401e3b80_0 *)sub_144db7a10(v4->f0x9c_32);
                if (v9 == NULL) goto L_b17;
                local_2158 = 0;
                v10 = (uint64_t)&local_2158;
                sub_1401e3b80(v9, v10);
                goto L_b17;
            }
        }
        local_2118 = *(uint128_t *)local_2188;
        sub_14513b9d0(local_20f8, &local_2118, 100.0f);
        *(uint8_t *)&local_20f8[104] = 1;
        if ((uint8_t)(v4->f0xfa_8 - 9) < 3) {
            *(uint64_u *)&local_20f8[56] = 8;
        } else if ((uint8_t)sub_144dd09f0(v4->f0x9c_32) != 0) {
            *(uint64_u *)&local_20f8[56] = 8;
        }
        if ((uint8_t)sub_14513b900(local_20f8) == 0) {
            local_2138 = *(uint128_t *)local_2188;
            v11 = (uint64_t)&local_2138;
        } else {
            v12 = *(uint32_u *)&local_20f8[112];
            v13 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v12 << 3) + 3120) + (uint64_t)(v12 >> 16) * 52;
            local_2128 = v_shuffle32x4(*(uint128_u *)v13, insert128(0x40400000, as_u32(3.0f + *(float_u *)(v13 + 8)), 0, 32), 0, 1, 4, 3);
            v11 = (uint64_t)&local_2128;
        }
        VCALL(v4, 76)(v4, v11, 0.0, 0, 1, 0, 1, 0, 1, 1, 1);
        v14 = (struct s_1401e3b80_0 *)sub_144db7a10(v4->f0x9c_32);
        if (v14 != NULL) {
            local_2148 = 0;
            v15 = (uint64_t)&local_2148;
            sub_1401e3b80(v14, v15);
        }
    L_b17:
        v3 = v3 + 1;
        if ((uint32_t)v2 == v3) break;
    }
    return;
}
