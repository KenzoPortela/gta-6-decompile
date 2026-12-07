#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142156700.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141869ff0.h"

void class_1467481e0::vf11(uint32_t a2, struct s_140aa0d40_1 *a3)
{
    uint8_t local_1a;
    uint8_t local_19[1];

    if (a2 != 0) {
        sub_140d3f3e0(a3, &local_1a, ((char *)((void *)this)) + 64);
        if (a2 != 1 && local_1a != 0) {
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 32)), local_19, ((char *)((void *)this)) + 72);
        }
    }
    return;
}
