#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14415bc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14043b460.h"
#include "americas/src/sub_story/game/audio/audio_14043b510.h"

uint64_t sub_14415bc90(struct s_14043b460_1 *a1, struct s_14415bc90_1 *a2)
{
    uint32_t v1, v7, v8, v10;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_14415bc90_32 *v5;
    struct s_14415bc90_33 *v9;

    v1 = a2->f0x4_32;
    if (!((v1 >> 12) & 1)) {
        return v1;
    }
    v2 = (void *)a2 + 8;
    v3 = (v1 >> 5) & 0x3f;
    v4 = v1 & 0x1f;
    v5 = v2 + (v4 << 2) + (v3 << 2);
    for (;;) {
        if (v5->f0x0_32 != 0x772ebd7e) goto continue_14415bcc9;
        v6 = sub_14043b460(v5, a1, 3, 4);
        v7 = a2->f0x4_32;
        if ((v7 >> 12) & 1) {
            v4 = v7 & 0x1f;
            v3 = (v7 >> 5) & 0x3f;
            break;
        }
        return v6;
    continue_14415bcc9:
        v8 = v5->f0x4_32;
        if (v8 <= 8191) break;
        v5 = (void *)v5 + ((uint64_t)(v8 >> 13) << 2) + 8;
    }
    v9 = v2 + (v4 << 2) + (v3 << 2);
    while (v9->f0x0_32 != 0x5ae1d944) {
        v10 = v9->f0x4_32;
        if (v10 <= 8191) {
            return v10;
        }
        v9 = (void *)v9 + ((uint64_t)(v10 >> 13) << 2) + 8;
    }
    return sub_14043b460(v9, (void *)a1 + 16, 3, 4);
}
