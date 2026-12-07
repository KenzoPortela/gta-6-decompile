#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c5e030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_143c5e030(struct s_143c5e030_0 *a1)
{
    struct s_143c5e030_32 *v1;
    struct s_143c5e030_33 *v2;

    a1->f0xbb0_8 = a1->f0xbb0_8 & 0xfe;
    v1 = (struct s_143c5e030_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_143c5e030_33 *)sub_144e63d10(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x23a_8 = v2->f0x23a_8 & 0xf7;
        }
    }
    return;
}
