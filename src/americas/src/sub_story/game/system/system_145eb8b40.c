#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb8b40.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"

int8_t sub_145eb8b40(struct s_145eb8b40_0 *a1, uint64_t a2)
{
    int32_t v1;
    int16_t v2;
    struct s_145eb8b40_32 *v3;
    uint64_t v4, v6;
    struct s_145eb8b40_33 *v5, *v8, *v10;
    struct s_145eb8b40_34 *v7, *v9;

    v1 = a1->f0x1c4_32;
    if (v1 > (int32_t)a2) {
        v2 = *(uint16_u *)(a1->f0x1c8_64 + (uint64_t)(uint32_t)a2 * 6 + 2);
        if (v2 == -1) {
            v3 = (struct s_145eb8b40_32 *)(uint64_t)v2;
            return 1;
        }
        v4 = (uint32_t)v2;
        return *(uint16_u *)(a1->f0x180_64 + (v4 << 1)) == 0xffff;
    }
    v5 = (struct s_145eb8b40_33 *)a1->f0x100_64;
    v6 = v5->f0x1a0_64;
    if (v6 == 0) {
        v7 = (struct s_145eb8b40_34 *)a1->f0x468_64;
        if (v7 == NULL) {
            v7 = (struct s_145eb8b40_34 *)a1->f0x4a0_64;
        }
        v8 = (struct s_145eb8b40_33 *)v7->f0x100_64;
    } else {
        v8 = v5;
    }
    v3 = (struct s_145eb8b40_32 *)v8->f0x178_64;
    if ((int32_t)v3->f0x1d4_32 <= (int32_t)a2) {
        return 1;
    }
    v9 = (struct s_145eb8b40_34 *)a1->f0x468_64;
    if (v9 == NULL) {
        v9 = (struct s_145eb8b40_34 *)a1->f0x4a0_64;
    }
    do {
        if (v6 != 0) {
            v10 = v5;
        } else {
            v10 = (struct s_145eb8b40_33 *)v9->f0x100_64;
        }
        v3 = (struct s_145eb8b40_32 *)sub_144e2c200(v10->f0x178_64, a2);
        if ((uint32_t)(uint64_t)v3 == -1) {
            return 1;
        }
        a2 = (uint32_t)(uint64_t)v3;
    } while ((int32_t)(uint64_t)v3 >= v1);
    v2 = *(uint16_u *)(a1->f0x1c8_64 + (uint64_t)(uint32_t)a2 * 6 + 2);
    if (v2 == -1) {
        v3 = (struct s_145eb8b40_32 *)(uint64_t)v2;
        return 1;
    }
    v4 = (uint32_t)v2;
    return *(uint16_u *)(a1->f0x180_64 + (v4 << 1)) == 0xffff;
}
