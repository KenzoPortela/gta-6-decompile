#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f03220.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/script/script_14021e9f0.h"
#include "americas/src/sub_story/game/task/ai_144f03250.h"

int8_t class_146676580::vf2()
{
    struct class_146675ab0 *v1;

    v1 = (struct class_146675ab0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_144f03250(this->f0x28_64, v1, 0xffffffff);
    }
    this->f0x8_8 = this->f0x8_8 | 0x10;
    return 1;
}
