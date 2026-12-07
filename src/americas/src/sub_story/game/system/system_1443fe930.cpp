#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443fe930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1950.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/system/system_1443fe8c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"

int8_t class_146616dd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fe930_32 *v1;
    struct s_1443fe930_33 *v2;
    void *v3, *v4;
    struct s_1443fe930_34 *v5, *v7;
    int32_t v6, v11;
    uint32_t v8, v9, v10;
    uint8_t v12;

    v1 = (struct s_1443fe930_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443fe930_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x1888_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((char *)(v3)) + 7600;
    v5 = (struct s_1443fe930_34 *)sub_145211700(((struct class_1466d26b0 *)(v4)));
    if ((int32_t)(uint64_t)v5 < 1) {
        v6 = 0;
        v7 = v5;
    } else {
        v8 = 0;
        v6 = 0;
        do {
            v9 = *(uint32_u *)(((char *)(sub_1451c86c0(v4, v8))) + 104);
            v7 = (struct s_1443fe930_34 *)sub_144f200a0(v9);
            if (v7 == NULL) goto continue_b8;
            v7 = (struct s_1443fe930_34 *)sub_144edb7b0(v7->f0x9c_32);
            if (v7 != NULL) {
                v6 = v6 + (uint32_t)((v7->f0x18_32 >> 1) & 1);
            }
        continue_b8:
            v10 = v8 + 1;
            v8 = v10;
        } while ((uint32_t)(uint64_t)v5 != v8);
    }
    if (v6 >= (int32_t)this->f0x14_32) {
        v11 = this->f0x18_32;
        v12 = 1;
        if (v11 < 0 || v6 <= v11) {
            return v12;
        }
    }
    return 0;
}
