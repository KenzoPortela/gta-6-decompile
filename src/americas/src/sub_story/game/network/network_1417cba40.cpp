#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417cba40.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"

int8_t class_146674170::vf132()
{
    struct s_1417cba40_32 *v1;
    struct s_1417cba40_33 *v2;

    v1 = (struct s_1417cba40_32 *)sub_140d90cb0(((struct class_1461f5dd0 *)(((char *)((void *)this)) + 816)));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (struct s_1417cba40_33 *)v1->f0x3f0_64;
        if (v2 != NULL) {
            if ((v2->f0x3b_8 & 1) != 0) {
                return (this->f0x130_8 & 0x10) == 0;
            }
        }
    }
    return 0;
}
