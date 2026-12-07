#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420c2ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"

void class_1465c8350::vf6()
{
    struct s_1420c2ec0_32 *v1;
    struct s_1420c2ec0_33 *v2;

    v1 = (struct s_1420c2ec0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_1420c2ec0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x870_64 = 0;
            if ((uint8_t)sub_14501bf10(((struct s_1402ee3f0_37 *)(v2))) != 0) {
                sub_140567d60(v1->f0x9c_32, this->f0x38_64); return;
            }
        }
    }
    return;
}
