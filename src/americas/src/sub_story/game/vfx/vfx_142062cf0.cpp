#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142062cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175a890.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

uint64_t class_146517ad0::vf30()
{
    struct s_140482540_0 *v1;

    v1 = (struct s_140482540_0 *)this->f0x138_64;
    if (v1 != NULL) {
        sub_14175aa00(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_14006a130_0 *)(v1)));
        sub_1454d6430(((char *)((void *)this)) + 312, 0);
        sub_140482540(v1);
    }
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}
