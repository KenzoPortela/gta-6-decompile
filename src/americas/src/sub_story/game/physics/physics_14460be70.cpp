#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14460be70.h"
#include "americas/src/sub_story/game/text/text_1418949d0.h"
#include "americas/src/sub_story/game/physics/physics_14460bdc0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

int8_t class_14664ced0::vf4()
{
    struct s_14460be70_32 *v1;

    if ((this->f0x10_8 & 1) != 0) {
        v1 = (struct s_14460be70_32 *)sub_144e761d0();
        if ((v1->f0x3ec_8 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}
