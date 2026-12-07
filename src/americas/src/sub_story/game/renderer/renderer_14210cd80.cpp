#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210cd80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int8_t class_146669e00::vf21()
{
    struct s_144ed04c0_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144ed04c0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_144ed04c0(v1, this->f0xd0_32, 1);
    }
    sub_144ecf9b0();
    return 1;
}
