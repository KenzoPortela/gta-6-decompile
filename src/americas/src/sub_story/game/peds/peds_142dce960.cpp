#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dce960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"

int8_t class_146380190::vf4()
{
    struct s_142dce960_32 *v1;

    v1 = (struct s_142dce960_32 *)this->f0x18_64;
    if (v1 != NULL) {
        if (v1->f0x4_32 != 0) {
            return 1;
        }
    }
    return 0;
}
