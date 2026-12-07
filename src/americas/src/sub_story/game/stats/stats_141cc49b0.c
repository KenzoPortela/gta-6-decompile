#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cc49b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_141a02b80.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_141cc49b0(struct class_1463bf710 *a1)
{
    uint32_t v1, v3, v4, v7, v8;
    uint64_t v2, v5;
    struct s_141cc49b0_32 *v6;
    void *v9;
    struct s_141cc49b0_33 *v10;

    v1 = a1->f0x158_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint32_u *)((void *)a1 + (v2 << 2) + 348);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b9;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b9;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b9;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b9;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b9;
        v10 = (struct s_141cc49b0_33 *)sub_1450bb780(*(uint32_u *)(v9 + (uint32_t)v5 * v6->f0x8_32 + 156));
        if (v10 != NULL) {
            sub_141a02b80(v10->f0x14c_32, v10->f0x150_64, 1, 0x69f6488f);
            v3 = a1->f0x158_32;
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
