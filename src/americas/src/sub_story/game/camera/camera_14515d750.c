#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14515d750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d830.h"
#include "americas/src/sub_story/game/audio/audio_14515d890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"

float sub_14515d750(struct s_14515d750_0 *a1, struct s_14515d750_1 *a2)
{
    uint32_t v1;
    struct s_14515d750_32 *v2;
    float v3;
    struct s_1451b12d0_0 *v4;
    uint64_t v5;
    uint128_t v6;
    uint32_t local_50;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14515d750_32 *)sub_144db7a10(v1);
    if (v2 == NULL) {
        v3 = 1.0f;
    } else {
        v3 = f32_fma(as_f32((uint32_t)sub_14515d890(v2->f0x460_32, v2->f0x464_32)), 0.01f, 1.0f);
    }
    if (a2 == NULL) {
        v4 = (struct s_1451b12d0_0 *)sub_144fe37f0(v1);
        if (v4 != NULL) {
            a2 = (struct s_14515d750_1 *)sub_1451b12d0(v4);
            if (a2 != NULL) goto L_b3;
        }
        sub_144e72fd0(&local_50);
        if ((uint8_t)sub_145123910(a1->f0x20_64, &local_50) != 0) {
            return v3 * as_f32(local_50);
        }
        return 0.0f;
    }
L_b3:
    v5 = sub_14515d8c0(a1);
    v6 = sub_14515d830(a2->f0xc_32, a2->f0x10_32, (uint8_t)v5);
    return as_f32((uint32_t)v6) * v3;
}
