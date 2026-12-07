#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fb0da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"

int32_t class_1465f6400::sub_141fb0da0()
{
    uint32_t v1, v4, v6, v7;
    struct s_141fb0da0_33 *v2;
    struct s_141fb0da0_34 *v3;
    struct s_141fb0da0_35 *v5;
    uint64_t local_28;

    v1 = this->f0x190_32;
    if (((uint8_t)v1 & 0x40) != 0) {
        return 0;
    }
    v2 = (struct s_141fb0da0_33 *)this->f0x80_64;
    v3 = (struct s_141fb0da0_34 *)sub_140e8f2e0(*(uint32_u *)(this->f0x88_64 + 4));
    if (v3 == NULL) {
        v4 = 1;
    } else {
        sub_14012f050(((struct s_1400554e0_0 *)(&local_28)), v3->f0x18_32);
        v5 = (struct s_141fb0da0_35 *)sub_14012f060(local_28);
        if (v5 == NULL) {
            v4 = 1;
        } else {
            v6 = v5->f0x9c_32;
            if (v6 != 0) {
                v7 = v6;
            } else {
                v7 = v5->f0x44_32;
            }
            this->f0x190_32 = v1 | 0x40;
            v4 = (uint32_t)(v7 != v2->f0x4c_32) << 1;
        }
    }
    return v4;
}
