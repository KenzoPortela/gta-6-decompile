#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142238b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/task/ai_1438ceb90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

void class_1464ebac0__vf10(uint64_t a1, struct s_1438ceb90_0 *a2)
{
    struct s_142238b10_32 *v1;
    struct s_142238b10_33 *v2;

    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_142238b10_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            if (sub_144eb7510(v2->f0x650_64, 16) != 0) {
                sub_1438ceb90(a2); return;
            }
        }
    }
    return;
}
