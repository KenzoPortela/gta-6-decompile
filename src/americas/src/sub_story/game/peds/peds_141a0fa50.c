#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a0fa50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1414727a0.h"
#include "americas/src/sub_story/game/peds/peds_141a0fab0.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"

void sub_141a0fa50(struct s_141a0fa50_0 *a1)
{
    uint8_t v1;
    struct s_14522cf70_0 *v2;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1414727a0(a1) == 0) {
        return;
    }
    v1 = a1->f0x30_8;
    if (v1 == 4) {
        sub_141a0fab0(a1->f0x9c_32); return;
    }
    if (v1 == 3) {
        v2 = (struct s_14522cf70_0 *)sub_144e726b0(a1->f0x9c_32);
        if (v2 != NULL) {
            sub_14522cf70(v2); return;
        }
    }
    return;
}
