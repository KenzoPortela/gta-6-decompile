#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5d3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_141d5d470.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0b00.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_141d5d3e0(struct s_141d5d3e0_0 *a1)
{
    uint32_t v1;
    struct s_141d5d470_0 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if ((*(uint8_t *)(sub_144da0df0(v1) + 40) & 6) == 0) {
        return;
    }
    if ((uint8_t)sub_144dd0b00(a1) == 0) {
        v2 = (struct s_141d5d470_0 *)sub_145049640(v1);
        if (v2 != NULL) {
            sub_141d5d470(v2, 1);
        }
    }
    if ((uint8_t)class_1462e6510__vf107((struct class_1462e6510 *)a1) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 108))(a1)   != 0) {
            v3 = (void *)sub_1450bb780(a1->f0x9c_32);
            VCALL(v3, 59)(v3, 1, 2, 0); return;
        }
    }
    return;
}
