#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1439d0f40(int32_t a1)
{
    void *v1, *v7;
    struct s_1439d0f40_35 *v2;
    struct s_1439d0f40_39 *v3;
    struct s_1439d0f40_40 *v4;
    struct s_1439d0f40_41 *v5;
    uint64_t v6, v8;
    uint32_t v9;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)(*(uint64_u *)v1 + 4568);
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4568);
    }
    v3 = *(ptr_u *)(*(uint64_u *)(v2->f0x10_64 + 16) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4616) + 32) + ((int64_t)a1 << 1)) << 3));
    v4 = (struct s_1439d0f40_40 *)v3->f0x0_64;
    v5 = (struct s_1439d0f40_41 *)v4->f0x0_64;
    v6 = sub_144f29860(v5, 0x80c30539, 3);
    if ((uint8_t)v6 == 0) {
        v6 = sub_144f29860(v5, 0x80c30539, 0);
        if ((uint8_t)v6 == 0) {
            v6 = sub_144f29860(v5, 0x80c30539, 1);
            if ((uint8_t)v6 == 0) {
                return 0;
            }
        }
    }
    v7 = (void *)v4->f0xc88_64;
    v8 = v5->f0x50_64 + ((uint32_t)(uint8_t)v6 << 4);
    v9 = f32_to_i64_trunc(*(float_u *)(*(uint64_u *)(v3->f0x8_64 + ((uint64_t)*(uint16_u *)(v8 - 8) << 3)) + *(uint16_u *)(v7 + (uint64_t)*(uint16_u *)v7 * 24 + (uint64_t)*(uint16_u *)(v8 - 6) * 24 + 12)));
    return v9 == 17;
}
