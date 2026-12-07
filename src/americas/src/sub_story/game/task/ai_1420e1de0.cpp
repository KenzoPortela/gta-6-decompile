#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e1de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1950.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"

int8_t class_146616f50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e1de0_32 *v1;
    struct s_1420e1de0_33 *v2;
    void *v3, *v4;
    struct s_1420e1de0_34 *v5, *v9;
    int32_t v6, v11;
    uint32_t v7, v8, v12;
    uint8_t v10;
    uint8_t local_148[258];

    v1 = (struct s_1420e1de0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e1de0_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x1888_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((char *)(v3)) + 7600;
    v5 = (struct s_1420e1de0_34 *)sub_145211700(((struct class_1466d26b0 *)(v4)));
    if (this->f0x20_64 != 0) {
        if ((int32_t)(uint64_t)v5 < 1) {
            v6 = 0;
        } else {
            v7 = 0;
            v6 = 0;
            do {
                v8 = *(uint32_u *)(((char *)(sub_1451c86c0(v4, v7))) + 104);
                v9 = (struct s_1420e1de0_34 *)sub_144dd0bd0(v8);
                if (v9 == NULL || v9->f0x30_8 != 3) goto continue_b14;
                *(uint16_u *)local_148 = 0;
                *(uint8_t *)&local_148[2] = 1;
                *(uint16_u *)&local_148[72] = 0;
                *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_148[112] = 0;
                *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                sub_144ed0120(local_148, 0, v9);
                sub_144ed0120(local_148, 1, v1);
                v10 = (uint8_t)sub_14519fae0(((struct class_146600350 *)(this->f0x20_64)), ((struct s_1400704c0_1 *)(local_148)));
                v11 = v6 + (uint32_t)v10;
                if (v11 >= (int32_t)this->f0x14_32 && (int32_t)(uint64_t)v5 <= (int32_t)this->f0x18_32) {
                    return 1;
                }
                v6 = v11;
                v9 = (struct s_1420e1de0_34 *)(uint64_t)v10;
            continue_b14:
                v12 = v7 + 1;
                v7 = v12;
            } while ((uint32_t)(uint64_t)v5 != v7);
            v5 = v9;
        }
    } else {
        v6 = (uint32_t)(uint64_t)v5;
    }
    if (v6 >= (int32_t)this->f0x14_32) {
        if (v6 <= (int32_t)this->f0x18_32) {
            return 1;
        }
    }
    return 0;
}
