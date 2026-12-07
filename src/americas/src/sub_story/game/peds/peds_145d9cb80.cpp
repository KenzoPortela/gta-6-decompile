#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d9cb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1417b7e70.h"
#include "americas/src/sub_story/game/peds/peds_143a48c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"

void class_146522ee0::vf31()
{
    struct s_145d9cb80_32 *v1;
    uint32_t v2, v4;
    struct s_145d9cb80_33 *v3;
    struct s_145d9cb80_34 *v5;
    uint64_t v6;
    struct s_1452d2330_0 *v7;

    v1 = (struct s_145d9cb80_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_145d9cb80_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_145d9cb80_34 *)v3->f0x898_64;
        if (v5 == NULL || (uint8_t)(v5->f0xfa_8 - 5) > 1) {
            v4 = v2;
        } else if ((v3->f0x10_8 & 0x20) != 0) {
            v4 = v2;
        } else if ((uint8_t)sub_144dd11b0(v2) != 0) {
            if (((uint64_t)(sub_144de6230(v2))) != (uint64_t)v5) {
                v4 = v2;
            } else {
                sub_143a48c90(v1);
                v4 = v1->f0x9c_32;
            }
        } else {
            v4 = v2;
        }
    }
    v6 = sub_144fa1860(v4) + 3681;
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xf7;
    v7 = (struct s_1452d2330_0 *)this->f0x130_64;
    if (v7 != NULL) {
        sub_1452d2330(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
        this->f0x130_64 = 0;
    }
    return;
}
