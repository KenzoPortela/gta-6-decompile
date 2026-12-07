#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145563de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206b00.h"

int32_t sub_145563de0(struct s_145563de0_0 *a1, void *a2)
{
    struct s_145563de0_32 *v1;
    uint16_t v2;
    struct s_140470ed0_0 *v3;
    uint128_t v4;
    uint32_t v5, v7;
    int64_t v6;
    int32_t v8;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = (struct s_145563de0_32 *)sub_144eb34d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x104_16;
    if (v2 == 0xffff || v2 >= *(uint16_u *)&g_14a951d10) {
        return 0;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v2 << 3));
    if (v3 != NULL) {
        v4 = *(uint128_t *)a2;
        v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        local_48 = v4;
        if ((uint8_t)sub_145206b00(v3, &local_48, 1) != 0) {
            local_58 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_58, local_38);
            v6 = sub_140470ed0(v3, *(uint32_u *)&local_38[8]);
            v7 = (uint32_t)sub_140470ed0(v3, v_shuffle64x2(v4, v4, 1, 2));
            v8 = v7 - (uint32_t)v6;
            if ((v8 < 0 ? (uint32_t)v6 - v7 : (uint32_t)v8) >= 2) {
                return v5;
            }
        }
    }
    return 0;
}
