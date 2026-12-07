#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426e51f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t class_14620b770__vf86(uint64_t a1, struct s_1426e51f0_1 *a2)
{
    uint32_t v1, v3;
    struct s_1426e51f0_32 *v2;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1426e51f0_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64) != 0) {
            return 21;
        }
    }
    if ((uint8_t)sub_144db7b40(v1) != 0) {
        return 9;
    }
    v3 = sub_144e58980(v1) == 0 ? (uint32_t)1 : 23;
    return v3;
}
