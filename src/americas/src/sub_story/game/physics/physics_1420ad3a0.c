#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ad3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"

float sub_1420ad3a0(struct s_1420ad3a0_0 *a1)
{
    float v1, v3;
    struct s_140d0cb10_0 *v2;

    v1 = a1->f0x38_f32;
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        v3 = 1.0f;
    } else if ((uint8_t)sub_140d0cb10(v2, 0, 0) != 0) {
        v3 = as_f32(a1->f0x3c_32);
    } else {
        v3 = 1.0f;
    }
    return v3 * v1;
}
