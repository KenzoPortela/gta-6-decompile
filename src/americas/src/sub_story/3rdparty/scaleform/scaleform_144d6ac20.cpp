#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d6ac20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d6aad0.h"

void class_146740740::vf11(uint32_t a2, struct s_140aa0d40_1 *a3)
{
    uint8_t local_1a[1];
    uint8_t local_19[1];

    if (a2 != 4) {
        if (a2 != 5 && a2 < 4) {
            ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf11(a2, a3); return;
        }
        sub_141126550(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 128)), local_19, ((char *)((void *)this)) + 104);
    }
    sub_141126550(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 96)), local_1a, ((char *)((void *)this)) + 96);
    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf11(a2, a3); return;
}
