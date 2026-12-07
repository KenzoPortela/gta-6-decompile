#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421453e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

float sub_1421453e0(struct s_1421453e0_0 *a1)
{
    uint32_t v1;
    struct s_1421453e0_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1421453e0_32 *)sub_144fdf400(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x5f14_32;
        }
    }
    return as_f32(v1);
}
