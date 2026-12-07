#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d7a660.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d7a590.h"

void class_1467394a0::vf11(uint32_t a2, struct s_140d5fa90_0 *a3)
{
    uint8_t local_1a[1];
    uint8_t local_19[1];

    this->f0x48_32 = 0;
    this->f0x40_64 = 0x3ff0000000000000;
    if (a2 != 0) {
        sub_140d5fa90(a3, local_19, ((char *)((void *)this)) + 72);
        if (a2 != 1) {
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 32)), local_1a, ((char *)((void *)this)) + 64);
        }
    }
    return;
}
