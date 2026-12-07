#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1412cc0e0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc300.h"
#include "americas/src/sub_story/game/task/ai_144dd4a00.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4770.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"

void sub_1412cc0e0(struct s_1412cc0e0_0 *a1, struct s_1412cc0e0_1 *a2)
{
    struct s_1412cc300_0 *v1;
    struct s_144fb4770_0 *v2;
    void *v3;
    uint64_t v4;
    struct s_1412cc0e0_32 *v5;

    if (a2->f0x0_64 == 0 || a2->f0x18_64 == 0) {
        return;
    }
    v1 = (struct s_1412cc300_0 *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144fb4770_0 *)sub_1451053d0(v1);
    v3 = (void *)a2->f0x28_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)*(uint64_u *)v3;
    }
    v5 = (struct s_1412cc0e0_32 *)sub_144fb4770(v2, a1, v4);
    if (v5 != NULL) {
        sub_145105bc0(v5, (void *)a1 + 20);
        v5->f0x8_8 = v5->f0x8_8 | 1;
        if (a1->f0x10_8 == 1) {
            sub_1412cc300(a2->f0x20_64);
        }
        sub_1451053e0(a2->f0x20_64); return;
    }
    return;
}
