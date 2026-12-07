#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d64d30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"

int8_t sub_141d64d30(struct class_1466e56c0 *a1, struct s_141d64d30_1 *a2)
{
    struct s_141d64d30_32 *v1;

    if ((uint8_t)sub_144d9d7a0(a2->f0x0_16, a2->f0x2_16) != 0) {
        v1 = (struct s_141d64d30_32 *)sub_144f57870(a2->f0x0_32);
        if (v1 != NULL) {
            sub_142466640(a1, v1->f0xf0_32);
            return 1;
        }
    }
    return 0;
}
