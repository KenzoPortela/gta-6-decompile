#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dc8190.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_142dc5f90.h"
#include "americas/src/sub_story/game/peds/peds_142dc67f0.h"

int8_t sub_142dc8190(struct s_142dc8190_0 *a1)
{
    struct s_142dc8190_32 *v1;
    float v2, v3;

    v1 = (struct s_142dc8190_32 *)a1->f0x1638_64;
    if (v1 != NULL) {
        v2 = v1->f0x4_f32;
        if (v2 > 0.0f) {
            v3 = v2 - *(float_u *)&g_14abbef4c;
            v1->f0x4_f32 = v3;
            if (!(0.0f >= v3)) {
                return 1;
            }
            sub_142dc5f90(a1);
        }
    }
    return 0;
}
