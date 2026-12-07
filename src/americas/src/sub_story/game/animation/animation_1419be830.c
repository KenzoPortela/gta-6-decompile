#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419be830.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"

int8_t sub_1419be830(uint32_t a1, uint32_t a2)
{
    struct s_1419be830_32 *v1;
    struct s_1419be830_33 *v2;
    uint64_t v3;
    struct s_1419be830_34 *v4;

    if (((a1 != 10) | (uint8_t)sub_144da28f0(a2)) != 0) {
        return 0;
    }
    v1 = (struct s_1419be830_32 *)sub_144e23bb0(a2);
    if (v1 != NULL) {
        if ((v1->f0x10_8 & 1) != 0) {
            v2 = *(ptr_u *)&g_14ab83d78;
            v3 = sub_144feb630(v1, 0);
            v4 = (struct s_1419be830_34 *)sub_144f1ba00(v2->f0xc_32, v2->f0x10_64, (uint16_t)v3);
            if (v4 != NULL) {
                if ((v4->f0x2c_8 & 2) == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
