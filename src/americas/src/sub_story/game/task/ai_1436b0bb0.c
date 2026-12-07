#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436b0bb0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_1436b0bb0(uint32_t a1)
{
    struct s_1436b0bb0_32 *v1;
    uint32_t v2;
    struct s_1436b0bb0_33 *v3;

    v1 = (struct s_1436b0bb0_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 == NULL) {
        v2 = 330;
    } else {
        v3 = (struct s_1436b0bb0_33 *)v1->f0x3f0_64;
        if (v3 == NULL) {
            v2 = 333;
        } else {
            v2 = (v3->f0x3b_8 & 1) == 0 ? (uint32_t)333 : 1;
        }
    }
    return v2;
}
