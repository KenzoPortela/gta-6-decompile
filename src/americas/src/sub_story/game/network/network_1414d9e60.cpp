#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d9e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_146273850::vf3()
{
    struct s_1414d9e60_32 *v1;

    v1 = (struct s_1414d9e60_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
            return 260;
        }
    }
    return 256;
}
