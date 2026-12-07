#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f44a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/peds/peds_140c3b3d0.h"
#include "americas/src/sub_story/game/task/ai_140f44ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

uint64_t class_1463fba30::vf30()
{
    struct s_140482540_0 *v1;

    sub_140f44aa0(this);
    v1 = (struct s_140482540_0 *)this->f0x118_64;
    if (v1 != NULL) {
        sub_1454d6430(((char *)((void *)this)) + 280, 0);
        sub_140482540(v1);
    }
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}

void sub_140f44aa0(struct class_1463fba30 *a1)
{
    struct s_140f44aa0_32 *v1;

    v1 = (struct s_140f44aa0_32 *)a1->f0x118_64;
    if (v1 != NULL) {
        if ((v1->f0xd0_32 & 0x7ff) == 114) {
            sub_140c3b3d0(((struct s_140c3b3d0_0 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        }
    }
    sub_140f44ae0(a1); return;
}
