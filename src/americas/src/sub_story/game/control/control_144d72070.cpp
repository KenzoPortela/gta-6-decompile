#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d72070.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_144d71fb0.h"

void class_14673cb10::vf11(uint32_t a2, struct s_140aa0d40_1 *a3)
{
    int32_t v1;
    uint8_t local_1c[1];
    uint8_t local_1b[1];
    uint8_t local_1a[1];
    uint8_t local_19[1];

    v1 = a2 - 4;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        if (a2 < 4) {
            ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf11(a2, a3); return;
        }
        sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 192)), local_19, ((char *)((void *)this)) + 112);
    } else {
        switch ((uint64_t)v1) {
        case 0:
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 96)), local_1c, ((char *)((void *)this)) + 120);
            ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf11(a2, a3); return;
        case 1:
            goto L_b5;
        case 2:
            break;
        case 3:
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 192)), local_19, ((char *)((void *)this)) + 112);
            break;
        default:
            __unreachable();
        }
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 160)), local_1a, ((char *)((void *)this)) + 104);
L_b5:
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 128)), local_1b, ((char *)((void *)this)) + 96);
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 96)), local_1c, ((char *)((void *)this)) + 120);
    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf11(a2, a3); return;
}
