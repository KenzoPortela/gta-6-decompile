#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142025be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/peds/peds_14347f1f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_146417250::vf28()
{
    struct s_142025be0_32 *v1;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (this->f0x2c2_8 != 1) {
        sub_144ecf9b0();
        return 0;
    }
    v1 = (struct s_142025be0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v2 != 0) {
            sub_140ac7530(((struct s_140030170_0 *)(v2 + 8144)), ((uint64_t)(sub_14347f5e0)), this);
        }
    }
    this->f0x2c2_8 = 0;
    sub_144ecf9b0();
    return 0;
}
