#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fefec0.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"

int32_t sub_141fefec0(uint32_t a1, uint8_t a2)
{
    struct s_141fefec0_32 *v1;

    if (a2 == 0) {
        if (sub_144e58940(a1) == 0) {
            if ((uint8_t)sub_144e23920(a1) != 0) {
                return 20;
            }
            if ((uint8_t)sub_144db7b40(a1) != 0) {
                return 20;
            }
        }
    }
    if ((uint8_t)sub_144eb1320(a1) != 0) {
        if (sub_144e58940(a1) == 0) {
            return 28;
        }
    }
    v1 = (struct s_141fefec0_32 *)sub_144da6540(a1);
    if (v1 != NULL && (v1->f0x1008_8 & 0x10) == 0) {
        return 124;
    }
    return 1;
}
