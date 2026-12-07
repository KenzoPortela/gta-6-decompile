#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e7d00.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/stats/stats_1405e6f70.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/task/ai_14532b190.h"

uint64_t sub_1405e7d00(struct s_1405e7d00_0 *a1, struct s_1405e7d00_1 *a2)
{
    struct s_1405e7d00_33 *v1;
    struct s_1405e7d00_34 *v2;
    uint32_t v3, v4;
    struct s_144db9200_0 *v5;
    uint64_t v6;
    struct s_1405e7d00_32 *v7;

    v1 = *(ptr_u *)(a2->f0x0_64 + 16);
    v2 = (struct s_1405e7d00_34 *)sub_1405e63c0(v1->f0x8_32, v1->f0x10_64, a1->f0x20_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = 0;
    v5 = (struct s_144db9200_0 *)v2->f0x8_64;
    v6 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
    do {
        a2->f0x8_32 = v4;
        v2 = (struct s_1405e7d00_34 *)VCALL(a1, 21)(a1, a2, v5);
        if ((uint8_t)(uint64_t)v2 != 0) goto continue_b6;
        v7 = (struct s_1405e7d00_32 *)a2->f0x0_64;
        v2 = (struct s_1405e7d00_34 *)sub_14532b9f0(v7->f0x18_32, v7->f0x20_64, v5);
        if (v2 != NULL) {
            v2 = (struct s_1405e7d00_34 *)VCALL(a1, 22)(a1, a2, v2);
        }
    continue_b6:
        v4 = v4 + 1;
        v5 = (void *)v5 + 48;
        v6 = v6 - 48;
    } while (v6 != 0);
    return (uint64_t)v2;
}
