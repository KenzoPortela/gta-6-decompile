#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421568f0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"

void class_1467471d0::vf11(uint32_t a2, struct s_140aa0d40_1 *a3)
{
    uint8_t local_20;
    uint8_t local_1f;
    uint8_t local_1e;
    uint8_t local_1d;
    uint8_t local_1c;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19[1];

    if (a2 == 0) {
        return;
    }
    sub_140d3f3e0(a3, &local_1a, ((char *)((void *)this)) + 112);
    if (a2 == 1) {
        return;
    }
    if (local_1a == 0) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 32)), &local_1b, ((char *)((void *)this)) + 96);
    if (a2 < 3 || local_1b == 0) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 64)), &local_1c, ((char *)((void *)this)) + 80);
    if (a2 < 4 || local_1c == 0) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 96)), &local_1d, ((char *)((void *)this)) + 64);
    if (a2 < 5 || local_1d == 0) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 128)), &local_1e, ((char *)((void *)this)) + 120);
    if (a2 < 6 || local_1e == 0) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 160)), &local_1f, ((char *)((void *)this)) + 104);
    if (a2 >= 7 && local_1f != 0) {
        sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 192)), &local_20, ((char *)((void *)this)) + 88);
        if (a2 >= 8 && local_20 != 0) {
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 224)), local_19, ((char *)((void *)this)) + 72);
        }
    }
    return;
}
