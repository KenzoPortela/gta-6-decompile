#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142dda0f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14470.h"

float sub_142dda0f0(struct s_142dda0f0_0 *a1, uint32_t a2)
{
    float v1;
    struct s_142dda0f0_32 *v2;

    if (a1 != NULL) {
        v1 = a1->f0x10_f32;
        if (v1 >= 0.0f) {
            return v1;
        }
    }
    v2 = (struct s_142dda0f0_32 *)sub_140698610(a2);
    if (v2 == NULL) {
        return -1.0f;
    }
    return as_f32(v2->f0x10_32);
}
