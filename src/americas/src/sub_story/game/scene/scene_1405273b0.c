#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405273b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a790.h"
#include "americas/src/sub_story/game/camera/camera_1400c0f00.h"
#include "americas/src/sub_story/game/network/network_140527450.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_1405273b0(struct s_1405273b0_0 *a1, uint32_t a2, struct s_1405273b0_2 *a3, uint8_t a4)
{
    struct s_1400c0f00_0 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (struct s_1400c0f00_0 *)a1->f0x2988_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140527450(v1, a3);
    v3 = a3->f0x9c_32;
    v4 = sub_144dc4220(v3);
    if ((uint8_t)v2 == 0 || v4 == 0) {
        return 0;
    }
    if (a4 != 0) {
        v4 = sub_144dc4120((void *)a1 + 0x2874, v3, 1);
        if ((uint8_t)v4 != 0) {
            return 0;
        }
    } else if ((a1->f0x1f4_8 & 0x20) != 0) {
        v4 = sub_144dc4120((void *)a1 + 0x2874, v3, 8);
        if ((uint8_t)v4 == 0) {
            if (v3 != a2) {
                return 0;
            }
        }
    }
    return 1;
}
