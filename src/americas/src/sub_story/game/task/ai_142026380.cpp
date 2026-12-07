#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142026380.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

int32_t class_14640fce0::vf28()
{
    struct s_142026380_33 *v1;

    if ((int8_t)this->f0x1d4_8 >= 0) {
        v1 = (struct s_142026380_33 *)sub_144dd79f0(*(uint32_u *)(this->f0x10_64 + 156));
        if (v1 != NULL) {
            v1->f0x14_8 = v1->f0x14_8 | 1;
        }
    }
    return 0;
}
