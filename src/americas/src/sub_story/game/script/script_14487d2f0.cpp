#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487d2f0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/task/ai_141cf7840.h"

struct s_140064f50_34 *class_146688fa0::vf3()
{
    struct s_14487d2f0_16 *v1;

    this->sub_141cf7840(1);
    this->f0x158_8 = 0;
    v1 = (struct s_14487d2f0_16 *)this->f0x150_64;
    if (v1 != NULL) {
        v1->f0x6c_32 = v1->f0x6c_32 & 0xfffdfdff;
    }
    return v1;
}
