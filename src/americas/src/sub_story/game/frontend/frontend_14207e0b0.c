#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14207e0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"

int8_t sub_14207e0b0(struct s_14207e0b0_0 *a1, struct s_14207e0b0_1 *a2)
{
    struct s_14207e0b0_32 *v1;
    void *v2;

    if (a2 == NULL || a2->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_14207e0b0_32 *)VCALL(a1, 15)(a1, a1->f0x18_32);
    if (v1 == NULL || (v1->f0x24_8 & 2) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x18_64;
    if (__builtin_expect(!!(v2 != a2 || a1->f0x1c_32 <= *(uint32_u *)&g_14abbef40), 1)) {
        return v2 == NULL;
    }
    return 1;
}
