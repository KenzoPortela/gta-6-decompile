#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e6ab90.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/audio/audio_14197f9d0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"

int32_t sub_145e6ab90(struct s_145e6ab90_0 *a1, struct s_145e6ab90_1 *a2, struct s_144ef66b0_0 *a3, uint32_t a4)
{
    int32_t v1;
    uint32_t v2;
    struct s_145e6ab90_32 *v3;

    if ((uint8_t)sub_145068190(a3, a4) != 0) {
        return 12;
    }
    if ((a1 != NULL && (a1->f0xbb_8 & 0x40) != 0) || (a2 != NULL && (a2->f0x3d_8 & 4) != 0)) {
        return 12;
    }
    v1 = a1->f0x7c_32;
    if (v1 < 0) {
        v2 = 35;
    } else if ((a1->f0x7b_8 & 2) != 0) {
        v3 = (struct s_145e6ab90_32 *)sub_144eda700(a4);
        if (v3 != NULL) {
            if ((v3->f0x10da8_8 & 0x20) != 0) {
                return 26;
            }
        }
        v2 = 21;
    } else if ((a1->f0x80_8 & 4) != 0) {
        v2 = 91;
    } else {
        v2 = ((uint32_t)v1 >> 22) & 1 ? (uint32_t)93 : 26;
    }
    return v2;
}
