#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14576a8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_1403acc10.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/scene/scene_1426a9210.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

void sub_14576a8e0(struct s_14576a8e0_0 *a1, struct s_14534beb0_0 *a2)
{
    uint64_t v1;
    struct s_14576a930_0 *v2;

    if (__builtin_expect(!!(a1 != NULL && a2 != NULL), 1)) {
        v1 = sub_14534beb0(a2);
        if (v1 != 0) {
            v2 = (struct s_14576a930_0 *)sub_1403acc10(a1->f0x9c_32);
            if (v2 != NULL) {
                sub_14576a930(v2, v1); return;
            }
        }
    }
    return;
}

void sub_14576a930(struct s_14576a930_0 *a1, uint64_t a2)
{
    a1->f0x350_64 = a2;
    *(uint32_u *)&g_1477b1090 = *(uint32_u *)&g_1477af07c + *(uint32_u *)&g_14abbef40;
    return;
}
