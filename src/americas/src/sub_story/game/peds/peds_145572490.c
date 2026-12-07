#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145572490.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/script/script_1431025b0.h"
#include "americas/src/sub_story/game/script/script_143102620.h"
#include "americas/src/sub_story/game/peds/peds_1450ebf70.h"
#include "americas/src/sub_story/game/physics/physics_145155b80.h"
#include "americas/src/sub_story/game/scene/scene_1452aef40.h"

int32_t sub_145572490(struct s_145572490_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v6;
    uint64_t v3, v5;
    uint32_t local_2c;

    v1 = a1->f0x2b0_32;
    v2 = v1 & 0x3fffff;
    if (v2 == 0x3fffff) {
        return 0;
    }
    v3 = sub_1452af4d0(a1->f0x728_64);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0 || (a1->f0x13_8 & 4) != 0) {
        return v4;
    }
    if ((uint8_t)sub_1452af4f0(v1) == 0) {
        v5 = a1->f0x2a8_64;
        if (v5 == 0) {
            sub_1450ebf70(a1);
            return v4;
        }
        if ((uint8_t)sub_1431025b0(v5) == 0) {
            sub_145155b80((void *)a1 + 328);
            return 0;
        }
        sub_143102620(&local_2c, v5);
        v6 = local_2c & 0x3fffff;
        if (((v6 != 0x3fffff) & (v2 == v6)) == 0) {
            sub_145155b80((void *)a1 + 328);
            return 0;
        }
        sub_1450ebf70(a1);
        return v4;
    }
    sub_145155b80((void *)a1 + 328);
    return 0;
}
