#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420e2aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1408dbc10.h"
#include "americas/src/sub_story/game/task/ai_140f03790.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146616290::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e2aa0_32 *v1;
    void *v2;
    uint64_t v3, v6, v7;
    struct s_1420e2aa0_33 *v4;
    int32_t v5;
    uint32_t v8;
    bool v9;
    uint8_t v10;

    v1 = (struct s_1420e2aa0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (void *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = sub_140f03790(v1, v2, this->f0x18_8, this->f0x19_8);
    if ((uint8_t)v3 == 0) {
        if (v2 != v1 || this->f0x19_8 == 0) {
            return 0;
        }
        v4 = (struct s_1420e2aa0_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v4 == NULL || (v4->f0x3c2_8 & 4) == 0) {
            return 0;
        }
        v5 = v4->f0x3b8_32;
        if (v5 < 1) {
            return 0;
        }
        v6 = (int64_t)v5 - 1;
        v7 = 0;
        for (;;) {
            v8 = (uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v7 << 2) + 850) << 16;
            v9 = v8 == 0x120000;
            v10 = v9;
            if (v9) {
                return v10;
            }
            if (v6 != v7) {
                v7 = v7 + 1;
            } else {
                break;
            }
        }
        return v10;
    }
    return 1;
}
