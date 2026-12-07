#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcdf0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa56b0.h"
#include "americas/src/sub_story/game/task/ai_140d880e0.h"
#include "americas/src/sub_story/game/task/ai_140d88200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147a70.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"

int32_t class_14652bb90::vf11(struct s_140d880e0_1 *a2, struct s_1400016d0_33 *a3, uint32_t a4)
{
    uint64_t v1;

    v1 = class_14652b870__vf11(((uint64_t)((struct class_14652b870 *)__noarg)), a2, a3, a4);
    if ((uint8_t)v1 != 0) {
        VCALL(a2, 19)(a2, 5);
        sub_141147890(a3);
    }
    return v1;
}

void sub_141147890(struct s_141147890_0 *a1)
{
    uint32_t v1, v3;
    struct s_141147890_32 *v2;
    struct s_141147a70_0 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141147890_32 *)sub_144e591d0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else if ((uint8_t)sub_144eacc20(v1) != 0 && (v2->f0x44_8 & 8) != 0) {
        v3 = v1;
    } else {
        sub_140aa59a0(((struct class_14653f2c0 *)(v2)), 0, 1);
        v3 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_144ed28b0(v3) != 0) {
        v4 = (struct s_141147a70_0 *)sub_144e371c0(v3);
        if (v4 != NULL) {
            sub_141147a70(v4, 1); return;
        }
    }
    return;
}
