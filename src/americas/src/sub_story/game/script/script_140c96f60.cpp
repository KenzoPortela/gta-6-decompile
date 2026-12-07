#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c96f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/script/script_140c96fa0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"

int32_t class_14626b050::vf54(struct s_1400016d0_33 *a2)
{
    if (this->f0x158_8 == 1) {
        if ((uint8_t)sub_144ed25d0(a2->f0x9c_32) != 0) {
            return 0;
        }
    }
    return sub_140c96fa0(__noarg, a2);
}
