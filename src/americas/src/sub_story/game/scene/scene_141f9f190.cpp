#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f9f190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/audio/audio_14096a5d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t class_146209ce0::vf68(struct s_140001440_32 *a2)
{
    uint64_t v1;

    v1 = sub_144ef6280(a2->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 147) & 8) != 0 || (*(uint8_t *)(v1 + 287) & 8) != 0) {
            return 0;
        }
    }
    return sub_14096a5d0(((struct class_14620ae90 *)(this)), a2);
}
