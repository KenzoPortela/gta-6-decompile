#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141feee00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t sub_141feee00(struct s_141feee00_0 *a1, struct s_141feee00_1 *a2)
{
    struct s_141feee00_32 *v1;
    struct s_141feee00_33 *v2;
    struct s_141feee00_34 *v3;

    v1 = (struct s_141feee00_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL || (v1->f0x10_8 & 0x40) == 0) {
        v2 = (struct s_141feee00_33 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a2, 0);
        if (v2 != NULL) {
            if ((v2->f0xa1_8 & 0x10) != 0) {
                return 0;
            }
            if ((v2->f0x70_32 & 0xfffffffd) != 0) {
                return 1;
            }
        } else if (a2->f0x30_8 == 2) {
            return 1;
        }
        v3 = (struct s_141feee00_34 *)sub_144fc0590(a1->f0x9c_32);
        if (v3 == NULL || (v3->f0x204_8 & 4) == 0) {
            return 1;
        }
    }
    return 0;
}
