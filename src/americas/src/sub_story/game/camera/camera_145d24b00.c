#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145d24b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_145d24b00(struct s_14003d080_1 *a1, struct s_140fd6b60_0 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144fa4c80(a1, 5);
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (a2 != NULL) {
        if ((uint8_t)sub_144fa4c80(a1, 51) != 0) {
            if ((uint8_t)sub_140fd6b60(a2, 0, 1) != 0) {
                return v2;
            }
        }
    }
    if (a3 == 1) {
        if ((uint8_t)sub_14003d050(a1, 20) != 0) {
            return v2;
        }
    }
    return 0;
}
