#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14201b750.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

uint64_t class_1463fcbc0::vf30(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140482540_0 *v1;

    v1 = (struct s_140482540_0 *)this->f0x118_64;
    if (v1 != NULL) {
        sub_1454d6430(((char *)((void *)this)) + 280, 0);
        sub_140482540(v1);
        a4 = __clobbered_r9;
    }
    sub_140c3b120(((struct class_1465b4690 *)(((char *)((void *)this)) + 400)), __noarg, __noarg, a4);
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}
