#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ed8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_1464b1d60__vf17(void)
{
    struct s_1436ed8a0_32 *v1;
    uint8_t v2;
    struct s_1436ed8a0_33 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1436ed8a0_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v3 == NULL) {
            v2 = 1;
        } else {
            v4 = sub_1409cca30(v3->f0x1e0_64, v3->f0x3f0_64);
            v2 = (uint8_t)v4 ^ 1;
        }
    }
    return v2;
}
