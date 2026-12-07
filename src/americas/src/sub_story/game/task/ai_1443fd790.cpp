#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443fd790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1950.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/system/system_1443fd700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int8_t class_1466172b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fd790_32 *v1;
    struct s_1443fd790_33 *v2;
    void *v3, *v4, *v15, *v16;
    int32_t v5, v7;
    uint32_t v6, v9, v11, v12, v13, v14, v17;
    struct s_1443fd790_34 *v8;
    struct s_1443fd790_35 *v10;
    float v18;

    v1 = (struct s_1443fd790_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443fd790_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x1888_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((char *)(v3)) + 7600;
    v5 = (uint32_t)sub_145211700(((struct class_1466d26b0 *)(v4)));
    if (v5 < 1) {
        return 0;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = (struct s_1443fd790_34 *)sub_1451c86c0(v4, v6);
        v9 = v8->f0x80_32;
        if (v9 == 0x1ffff) goto continue_b6;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a943c70));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((v9 ^ v12) > 0x1ffff) {
            v8 = (struct s_1443fd790_34 *)(uint64_t)v11;
            goto continue_b6;
        }
        v13 = v10->f0x30_32;
        v14 = v12 & v13;
        if (v14 != v13) {
            v8 = (struct s_1443fd790_34 *)(uint64_t)v11;
            goto continue_b6;
        }
        v15 = (void *)v10->f0x0_64;
        if (v15 == NULL) {
            v8 = (struct s_1443fd790_34 *)(uint64_t)v11;
            goto continue_b6;
        }
        v16 = ((char *)(v15)) + v11 * v10->f0x8_32;
        v8 = (struct s_1443fd790_34 *)VCALL(v16, 2)(v16, v15, v14);
        if (v8 != NULL) {
            v8 = (struct s_1443fd790_34 *)sub_145234a80(((struct s_1400016d0_33 *)(v8)), this->f0x1c_8, 0);
            v7 = v7 + 1 - (uint32_t)(v8 == NULL);
        }
    continue_b6:
        v17 = v6 + 1;
        v6 = v17;
    } while ((uint32_t)v5 != v6);
    v18 = (float)v7 * 100.0f / (float)v5;
    if (v18 >= this->f0x14_f32) {
        if (this->f0x18_f32 >= v18) {
            return 1;
        }
    }
    return 0;
}
