#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eb6e0.h"
#include "americas/src/sub_story/game/physics/physics_140051a70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140660110.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"

int8_t sub_1413eb6e0(uint32_t a1)
{
    struct s_1413eb6e0_32 *v1;
    struct s_1413eb6e0_33 *v2;

    if ((uint8_t)sub_144eb1320(a1) != 0) {
        v1 = (struct s_1413eb6e0_32 *)sub_144da10f0(a1);
        if (v1 != NULL) {
            v2 = (struct s_1413eb6e0_33 *)sub_140051a70(v1->f0x650_64);
            if (v2 != NULL) {
                return (v2->f0x2f8_8 & 8) >> 3;
            }
        }
    }
    return 0;
}
