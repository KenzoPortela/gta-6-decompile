#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ee7b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/peds/peds_140c3b3d0.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"

uint64_t class_1463fc780::vf30()
{
    struct s_140482540_0 *v1;

    sub_140ee7be0(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_1400016d0_33 *)(this->f0x130_64)));
    v1 = (struct s_140482540_0 *)this->f0x130_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)((uint64_t)this + 280)))->vf1(0);
        sub_140482540(v1);
    }
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}

void sub_140ee7be0(struct s_140c3b3d0_1 *a1, struct s_140ee7be0_1 *a2)
{
    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) == 0), 0)) {
        if ((a2->f0xd0_32 & 0x7ff) == 114) {
            sub_140c3b3d0(((struct s_140c3b3d0_0 *)(a2)), a1); return;
        }
    }
    return;
}
