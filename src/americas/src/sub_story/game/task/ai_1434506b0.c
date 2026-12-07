#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434506b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/peds/peds_140a01db0.h"
#include "americas/src/sub_story/game/network/network_1419e6220.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_14343a950.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_1434506b0(struct s_1434506b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    struct s_14013fb30_0 *v2;
    uint32_t v5;
    uint32_t local_20;
    uint32_t local_1c;

    if (((a2 == -1) | (a1 == NULL)) != 0) {
        return 0;
    }
    sub_14342cce0(&local_20, a2);
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_14013fb30_0 *)sub_144e6e9f0(v1);
        v3 = sub_1419e6220(local_20);
        if (v3 != 0) {
            v4 = sub_140a01db0(*(uint32_u *)v3);
            if (v4 != 0) {
                sub_14013fb30(v2, &local_1c, 0xe3b102ab);
                v5 = *(uint32_u *)v4;
                return v5 == local_1c;
            }
        }
    }
    return 0;
}

int32_t sub_143450740(struct class_146403628 *a1)
{
    if ((uint8_t)sub_143441c40(a1->f0x2c_32, a1->f0x30_64, 0xffffffff) == 0) {
        return 0;
    }
    return sub_1434506b0(a1->f0x8_64, a1->f0x38_32);
}
