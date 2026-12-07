#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9a8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/control/control_14060bff0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"

int32_t class_146274e10::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3;
    struct s_141f9a8e0_32 *v2;

    if (*(uint8_t *)&g_1492c740a != 0) {
        v1 = 340;
    } else {
        v2 = (struct s_141f9a8e0_32 *)sub_1408866d0(this);
        if (v2 != NULL) {
            if ((uint8_t)sub_145264770(v2->f0x9c_32, 6) != 0) {
                return 172;
            }
        }
        v3 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        v1 = v3 > 7 ? v3 : 1;
    }
    return v1;
}
