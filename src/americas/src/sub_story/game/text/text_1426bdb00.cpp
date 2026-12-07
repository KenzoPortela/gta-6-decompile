#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426bdb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98280.h"
#include "americas/src/sub_story/game/animation/animation_145002d10.h"

int32_t class_14628f0c0::vf22(struct s_140001440_32 *a2)
{
    if (a2 != NULL) {
        if (this->f0x134_8 != 0) {
            if ((uint8_t)sub_145002d10(a2->f0x9c_32) == 0) {
                return 0;
            }
        }
    }
    return sub_144f98280(((struct class_146209ce0 *)(this)));
}
