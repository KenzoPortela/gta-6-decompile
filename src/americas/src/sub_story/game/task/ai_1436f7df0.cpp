#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436f7df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1436f75c0.h"
#include "americas/src/sub_story/game/task/ai_1436f7eb0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1464c2eb0::vf78()
{
    struct s_1436f7df0_32 *v1;
    struct s_1436f7df0_33 *v2;
    struct s_1436f7df0_34 *v3;

    if (this->f0x984_32 == 51) {
        return 8;
    }
    if (this->f0x988_32 == 1) {
        return 1;
    }
    v1 = (struct s_1436f7df0_32 *)sub_1436f7eb0(this->f0x58_32);
    if (v1 != NULL) {
        v2 = (struct s_1436f7df0_33 *)sub_144fa4a90(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1436f7df0_34 *)v2->f0x18_64;
            if (v3 != NULL) {
                if ((v3->f0x61_8 & 1) == 0) {
                    return 14;
                }
            }
        }
    }
    return 1;
}
