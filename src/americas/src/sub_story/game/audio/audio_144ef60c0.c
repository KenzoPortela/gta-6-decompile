#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"

int8_t sub_144ef60c0(struct s_144ef60c0_0 *a1)
{
    uint64_t v1;
    struct s_144ef60c0_32 *v2;

    if ((uint8_t)sub_144ef6160(a1) == 0) {
        v1 = sub_144ef6110(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_144ef60c0_32 *)sub_144ef6100(v1);
            return (v2->f0x11_8 & 0x40) >> 6;
        }
    }
    return 0;
}
