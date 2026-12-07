#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1431626a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/network/network_1412219a0.h"
#include "americas/src/sub_story/game/network/network_141221a60.h"
#include "americas/src/sub_story/game/task/ai_141678f00.h"
#include "americas/src/sub_story/game/physics/physics_1431622b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6d40.h"

void class_1463cdf00::vf1()
{
    struct s_144e258f0_0 *v1;
    struct s_1431626a0_32 *v2;
    struct s_1431626a0_33 *v3;
    uint64_t v4, v6;
    struct s_144e25940_0 *v5;
    struct s_141678f00_0 *v7;

    v1 = (struct s_144e258f0_0 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1431626a0_32 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1431626a0_33 *)sub_141221a60(v2);
    if ((((void *)v3 == v2) | (v3 == NULL)) == 0) {
        v4 = v2->f0x1a0_64;
        if (v4 != 0) {
            v5 = (struct s_144e25940_0 *)v3->f0x170_64;
            v6 = v3->f0x1a0_64;
            if (sub_144e25940(v5, v6) != 0) {
                v7 = (struct s_141678f00_0 *)sub_1451e6d40(((struct s_140007c20_0 *)(v2->f0x170_64)), v4);
                sub_141678f00(v7, ((struct class_146699e40 *)(sub_144e25940(v5, v6)))); return;
            }
        }
    }
    return;
}
