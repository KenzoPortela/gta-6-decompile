#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_140100720(void *a1, struct s_140100720_1 *a2)
{
    struct s_140100720_32 *v1;
    uint32_t v2, v3, v5;
    struct s_140100720_33 *v4;

    v1 = (struct s_140100720_32 *)sub_144fa4e80(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x300_32;
        if (v2 != 0) {
            v3 = v2;
            *(uint32_u *)a1 = v3;
            return v3;
        }
    }
    v4 = (struct s_140100720_33 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a2, 0);
    if (v4 != NULL) {
        v5 = v4->f0x3c_32;
        if (v5 != 0) {
            v3 = v5;
            *(uint32_u *)a1 = v3;
            return v3;
        }
    }
    v3 = 0;
    *(uint32_u *)a1 = v3;
    return v3;
}
