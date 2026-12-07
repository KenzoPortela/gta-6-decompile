#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142e8f910.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int32_t sub_142e8f910(struct s_142e8f910_0 *a1, struct s_142e8f910_1 *a2)
{
    struct s_142e8f910_32 *v1;
    uint16_t v2;
    void *v3, *v6, *v7;
    uint64_t v4, v5;

    v1 = (struct s_142e8f910_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 38);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint32_t)v2 << 4;
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (*(uint32_u *)v6 != a1->f0x8_32) goto continue_b6;
        v7 = *(ptr_u *)(v6 + 8);
        if (v7 != NULL) {
            VCALL(v7, 1)(v7, a1->f0x0_64);
        }
    continue_b6:
        v5 = v5 + 16;
    } while (v4 != v5);
    return 0;
}
