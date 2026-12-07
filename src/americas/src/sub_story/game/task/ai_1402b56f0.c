#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402b56f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd7b0.h"

int32_t sub_1402b56f0(void *a1, struct s_1402b56f0_1 *a2)
{
    return sub_1402b5710((uint64_t)a2->f0x20_32 * 784 + *(uint64_u *)(*(uint64_u *)a1 + 408));
}

int32_t sub_1402b5710(struct s_1402b5710_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5;
    struct s_1451cd7b0_0 *v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = 16;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a1->f0x8_64 + v2;
        v6 = *(ptr_u *)(v5 - 8);
        if (v6 != NULL) {
            sub_1451cd7b0(v6, *(uint8_t *)v5);
            v4 = a1->f0x4_32;
        }
        v3 = v3 + 1;
        v2 = v2 + 24;
    } while (v3 < v4);
    return v4;
}
