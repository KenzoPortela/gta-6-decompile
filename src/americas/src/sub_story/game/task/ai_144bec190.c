#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bec190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

float sub_144bec190(struct s_144bec190_0 *a1)
{
    uint32_t v1;
    struct s_144bec190_32 *v2;

    if (a1 == NULL) {
        v1 = 0x3f800000;
    } else {
        v2 = (struct s_144bec190_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0x3f800000;
        } else {
            v1 = v2->f0x1570_32;
        }
    }
    return as_f32(v1);
}
