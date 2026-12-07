#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1440edde0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/stats/stats_140f94830.h"
#include "americas/src/sub_story/game/task/ai_14415a7e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"

void sub_1440edde0(void *a1)
{
    uint32_t v1;
    struct s_1440edde0_32 *v2;
    uint64_t v3;
    struct s_14415a7e0_0 *v4;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    local_2c = v1;
    sub_140f94b40(local_28, &local_2c);
    v2 = (struct s_1440edde0_32 *)sub_145042180(local_28);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_144f92f40(v2->f0xc_32, v2->f0x10_64, v2->f0x1c_32);
    }
    sub_1450422a0(local_28);
    sub_145324580(local_28, v3);
    v4 = (struct s_14415a7e0_0 *)sub_145324560(local_28);
    if (v4 != NULL) {
        sub_14415a7e0(v4);
    }
    *(uint32_u *)a1 = 0x1ffff;
    sub_145324a90(local_28);
    return;
}
