#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427179e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t sub_1427179e0(uint32_t a1, struct s_1427179e0_1 *a2, void *a3)
{
    struct s_1427179e0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    if (a3 == a2) {
        return 0;
    }
    v1 = (struct s_1427179e0_32 *)sub_1450da490(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144e52850(a2->f0x9c_32) != 0) {
            v2 = v1->f0xa24_32;
            if (v2 != 0) {
                v3 = sub_144dc06c0(v2);
                return (uint32_t)v3 < 5001;
            }
        }
    }
    return 0;
}
