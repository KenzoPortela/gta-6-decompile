#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416fb160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1950.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb280.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"

int8_t class_1466173d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1416fb160_32 *v1;
    struct s_1416fb160_33 *v2;
    void *v3, *v4, *v14, *v15;
    int32_t v5, v8;
    struct s_1416fb160_34 *v6;
    uint32_t v7, v10, v11, v12, v13, v17;
    struct s_1416fb160_35 *v9;
    uint8_t v16;
    float v18;

    v1 = (struct s_1416fb160_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1416fb160_33 *)sub_144edb7b0(v1->f0x9c_32);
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
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a943c70));
    v7 = 0;
    v8 = 0;
    do {
        v9 = (struct s_1416fb160_35 *)sub_1451c86c0(v4, v7);
        v10 = v9->f0x80_32;
        if (v10 == 0x1ffff) goto continue_b10;
        v11 = v10 & 0x1ffff;
        v12 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v11 << 2));
        if ((v10 ^ v12) > 0x1ffff || (v13 = v6->f0x30_32, (v12 & v13) != v13)) {
            v9 = (struct s_1416fb160_35 *)(uint64_t)v11;
            goto continue_b10;
        }
        v14 = (void *)v6->f0x0_64;
        if (v14 == NULL) {
            v9 = (struct s_1416fb160_35 *)(uint64_t)v11;
        } else {
            v15 = ((char *)(v14)) + v11 * v6->f0x8_32;
            v16 = (uint8_t)sub_1416fb280(*(uint32_u *)(((char *)(v15)) + 80), *(uint32_u *)(((char *)(v15)) + 176));
            v8 = v8 + (uint32_t)v16;
            v9 = (struct s_1416fb160_35 *)(uint64_t)v16;
        }
    continue_b10:
        v17 = v7 + 1;
        v7 = v17;
    } while ((uint32_t)v5 != v7);
    v18 = (float)v8 * 100.0f / (float)v5;
    if (v18 >= this->f0x14_f32 && this->f0x18_f32 >= v18) {
        return 1;
    }
    return 0;
}
