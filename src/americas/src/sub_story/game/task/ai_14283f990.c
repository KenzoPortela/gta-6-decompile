#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283f990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"

int8_t sub_14283f990(void)
{
    struct s_14283f990_32 *v1;
    struct s_14283f990_33 *v2;
    uint64_t v3, v5;
    struct s_14283f990_34 *v4;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14283f990_33 *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x10_8 & 1) != 0) {
        v3 = sub_144feb630(v2, 1);
        v4 = (struct s_14283f990_34 *)sub_144f1b9b0((uint16_t)v3);
        if (v4 != NULL) {
            v5 = VCALL(v4, 1)(v4, 0xa8d9022d);
            if ((uint8_t)v5 != 0) {
                if (v4->f0xd8_32 != 1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
