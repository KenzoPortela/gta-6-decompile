#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fed1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14154b500.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"

float sub_141fed1c0(struct s_144fa4cb0_1 *a1, struct s_141fed1c0_1 *a2)
{
    uint32_t v1;
    struct s_141fed1c0_32 *v2;
    uint128_t v3;

    if ((uint8_t)sub_14530eff0(a1, 53) != 0) {
        v1 = 0x3f800000;
    } else {
        v2 = (struct s_141fed1c0_32 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 0);
        if (v2 == NULL) {
            v1 = 0x3f800000;
        } else {
            v1 = v2->f0x9c_32;
        }
        if (a2 != NULL && a2->f0x30_8 == 3) {
            v3 = sub_14154b500(a2);
            v1 = as_u32(as_f32((uint32_t)v3) * as_f32(v1));
        }
    }
    return as_f32(v1);
}
