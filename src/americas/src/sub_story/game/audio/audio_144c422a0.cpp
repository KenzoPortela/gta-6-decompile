#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c422a0.h"
#include "americas/src/sub_story/game/peds/peds_144c41f50.h"
#include "americas/src/sub_story/game/audio/audio_145103520.h"

int32_t class_146715580::vf10()
{
    uint8_t local_1;

    local_1 = 0;
    if ((uint8_t)sub_145103520(((struct s_140188290_0 *)(((char *)((void *)this)) + 40)), &local_1, 0) == 0) {
        if (local_1 != 0) {
            return 5;
        }
    }
    return 2;
}
