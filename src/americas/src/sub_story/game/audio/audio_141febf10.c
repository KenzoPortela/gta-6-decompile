#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141febf10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_141febf10(struct s_141febf10_0 *a1)
{
    uint32_t v1, v2;
    struct s_141febf10_32 *v3;
    struct s_140f98240_0 *v4;

    v1 = a1->f0x5f4_32;
    v2 = a1->f0x5f0_32;
    if ((v1 | v2) != 0) {
        v3 = (struct s_141febf10_32 *)a1->f0x10_64;
        if (v3 != NULL) {
            v4 = (struct s_140f98240_0 *)sub_1450da490(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_140f98240(v4, v2);
                sub_140f98300(v4, v2);
                sub_140f98240(v4, v1);
                sub_140f98300(v4, v1);
            }
        }
    }
    a1->f0x5f0_64 = 0;
    return;
}
