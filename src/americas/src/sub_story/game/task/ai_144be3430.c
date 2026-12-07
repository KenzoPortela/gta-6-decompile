#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be3430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61240.h"

void sub_144be3430(struct s_141b61240_0 *a1, float a2)
{
    struct s_144be3430_32 *v1;

    if (a1 == NULL) {
        return;
    }
    if (a2 >= 0.0f) {
        if (1.0f >= a2) {
            v1 = (struct s_144be3430_32 *)sub_141b61240(a1);
            if (v1 != NULL) {
                v1->f0xb10_f32 = a2;
            }
        }
    }
    return;
}
