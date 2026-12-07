#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420f4f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_1420f4f40(struct s_1420f4f40_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v8, v9;
    uint64_t v5;
    struct s_1420f4f40_32 *v6;
    struct s_1420f4f40_33 *v7;
    uint8_t local_18[16];

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    v4 = a1->f0xc_32;
    if ((v1 | v2 | v3) != 0 || v4 != 0) {
        v5 = ((uint64_t)v2 << 32) | v1;
        *(uint64_u *)local_18 = v5;
        *(uint32_u *)&local_18[8] = v3;
        *(uint32_u *)&local_18[12] = v4;
        if (v5 != 0) {
            v6 = (struct s_1420f4f40_32 *)sub_140350170(local_18);
            if (v6 != NULL) {
                v7 = (struct s_1420f4f40_33 *)sub_144ef6280(v6->f0x9c_32);
                if (v7 != NULL) {
                    v8 = a2 << 25;
                    v7->f0x2c_64 = ((uint128_t)v7->f0x2c_64 & 0xffffefff7fffffff) | insert128((uint128_t)(a2 << 31), (a2 & 4) << 10, 32, 32);
                    v7->f0x38_32 = (v7->f0x38_32 & 0xfff7ffff) | ((a2 & 2) << 18);
                    v9 = v7->f0x4c_32;
                    v7->f0x4c_32 = ((v8 ^ v9) & 0x20000000) ^ ((v9 & 0xefffffff) | (v8 & 0x10000000));
                }
            }
        }
    }
    return;
}
