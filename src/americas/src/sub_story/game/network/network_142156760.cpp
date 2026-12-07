#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142156760.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_141b55210.h"

void class_1467474a0::vf11(uint32_t a2, struct s_140aa0d40_1 *a3)
{
    void *v1, *v2;
    uint8_t local_1e;
    uint8_t local_1d;
    uint8_t local_1c;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19[1];

    this->f0x40_64 = 0x3ff0000000000000;
    v1 = ((char *)((void *)this)) + 72;
    *(uint128_u *)v1 = 0;
    this->f0x58_64 = 0x3ff0000000000000;
    v2 = ((char *)((void *)this)) + 96;
    *(uint128_u *)v2 = 0;
    if (a2 == 0) {
        return;
    }
    sub_140d3f3e0(a3, &local_1a, ((char *)((void *)this)) + 64);
    if (a2 == 1) {
        return;
    }
    if (local_1a == 0) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 32)), &local_1b, v1);
    if (a2 < 3 || local_1b == 0) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 64)), &local_1c, ((char *)((void *)this)) + 80);
    if (a2 < 4 || local_1c == 0) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 96)), &local_1d, ((char *)((void *)this)) + 88);
    if (a2 >= 5 && local_1d != 0) {
        sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 128)), &local_1e, v2);
        if (a2 >= 6 && local_1e != 0) {
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 160)), local_19, ((char *)((void *)this)) + 104);
        }
    }
    return;
}
