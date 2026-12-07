#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815720.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/script/script_141b45c40.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143c3ff30.h"

void class_146712de0::vf16()
{
    sub_140629c60(((struct s_140188290_0 *)(((char *)((void *)this)) + 272)));
    ((struct class_1466feb10 *)((struct class_1466feb10 *)this))->vf16(); return;
}

void class_1466feb10::vf16()
{
    this->sub_145815760(); return;
}

void class_1466feb10::sub_145815760()
{
    uint64_t v1;

    v1 = this->f0xf8_64;
    if (v1 != 0) {
        if (*(uint64_u *)(this->f0x8_64 + 280) != 0) {
            sub_143c3ff30(((struct s_143c3ff30_0 *)(*(uint64_u *)&g_14ab5cdb8)), v1);
            this->f0xf8_64 = 0;
        }
    }
    return;
}
