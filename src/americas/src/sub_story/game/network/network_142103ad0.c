#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142103ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_14501bbb0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t class_14664da10__vf4(void)
{
    struct s_142103ad0_32 *v1;
    struct s_142103ad0_33 *v2;
    struct s_14501bbb0_0 *v3;

    v1 = (struct s_142103ad0_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = (struct s_142103ad0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14501bbb0_0 *)v2->f0x10e8_64;
            if (v3 != NULL) {
                return sub_14501bbb0(v3, 1, 1);
            }
        }
    }
    return 0;
}
