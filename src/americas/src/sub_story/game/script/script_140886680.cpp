#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140886680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t class_1462748a0::vf3()
{
    struct s_140886680_32 *v1;
    struct s_140886680_33 *v2;

    v1 = (struct s_140886680_32 *)sub_1408866d0(this);
    if (v1 == NULL) {
        return 332;
    }
    v2 = (struct s_140886680_33 *)sub_144fab120(v1->f0x9c_32);
    if (v2 != NULL) {
        if (v2->f0xec_32 == 1) {
            return 326;
        }
    }
    return 332;
}
