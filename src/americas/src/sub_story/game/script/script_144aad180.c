#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aad180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_14173ee40.h"
#include "americas/src/sub_story/game/audio/audio_144aad3a0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144aad180(struct s_1402a6520_1 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v5, v6, v8, v9;
    uint128_t v2;
    struct s_14173ee40_0 *v3;
    uint32_t v4, v7, v10, v12, v13, v14;
    struct s_144aad3a0_0 *v11;
    struct s_144aad3a0_0 *v15;
    uint8_t local_20c8[52];
    uint32_t local_2094;
    uint32_t local_2090;
    uint32_t local_208c;
    uint8_t local_2088[32];
    uint8_t local_2068[8192];

    __chkstk();
    v1 = a6;
    local_2094 = 0x3fffff;
    *(uint128_u *)a1 = 0;
    if (v1 != 0) {
        sub_1400bf810(v1, &local_2094, 0);
        if ((~local_2094 & 0x3fffff) == 0) {
            return;
        }
    }
    v2 = a5;
    v3 = *(ptr_u *)&g_14a9ec940;
    local_2090 = 0;
    local_208c = 128;
    *(uint128_t *)local_2088 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), 0xc61c4000, 0, 1, 4, 3), a2, 0, 1, 2, 4);
    *(uint128_t *)&local_2088[16] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a4, v2, 0, 4, 2, 3), 0x461c4000, 0, 1, 4, 3), a4, 0, 1, 2, 4);
    v4 = (uint32_t)sub_14173ee40(v3, local_2088, local_2068, 1024, &local_208c, &local_2090);
    if ((int32_t)v4 < 1) {
        return;
    }
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    v7 = ((uint32_t)v6 & 0x7fff) % v4;
    v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    if (((uint8_t)v8 & 0x10) != 0) {
        v9 = 0;
        v10 = v4;
        for (;;) {
            v11 = (struct s_144aad3a0_0 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_20c8 + ((uint64_t)((uint32_t)(v9 + v7) % v4) << 3) + 96) - 1780));
            if ((uint8_t)sub_144aad3a0(v11, local_2094, 260) != 0) {
                sub_1402a6520(v11, a1, 2);
            }
            if (v10 == 1) {
                return;
            }
            v9 = (uint32_t)v9 + 1;
            v10 = v10 - 1;
        }
    }
    v12 = v7 + v4;
    v13 = 0;
    v14 = v4;
    do {
        v15 = (struct s_144aad3a0_0 *)((void * (*)(FD_ANYARGS))sub_145310cd0)(*(uint64_u *)(*(uint64_u *)(local_20c8 + ((int64_t)((int32_t)(v12 - v13) % (int32_t)v4) << 3) + 96) - 1780), __noarg);
        if ((uint8_t)sub_144aad3a0(v15, local_2094, 260) != 0) {
            sub_1402a6520(v15, a1, 2);
        }
        v13 = v13 + 1;
        v14 = v14 - 1;
    } while (v14 != 0);
    return;
}
