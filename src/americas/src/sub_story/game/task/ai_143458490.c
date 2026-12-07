#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143458490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/animation/animation_1418e11c0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"

int8_t sub_143458490(struct s_143458490_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x40000) {
        v1 = 0;
    } else {
        v2 = sub_144da4370(a2);
        if ((uint8_t)v2 == 0) {
            v1 = 1;
        } else {
            sub_1418e21d0(a1);
            v1 = a1->f0x16c_8;
        }
    }
    return v1 & 1;
}
