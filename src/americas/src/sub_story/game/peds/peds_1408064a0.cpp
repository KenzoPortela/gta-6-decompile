#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408064a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad0590.h"
#include "americas/src/sub_story/game/peds/peds_14363ea60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14647d470::vf1(struct s_1408064a0_1 *a2)
{
    struct s_1408064a0_32 *v1;
    struct s_1408064a0_33 *v2;
    struct s_14363ea60_0 *v3;
    uint16_t v4;
    struct s_1408064a0_34 *v5, *v13;
    uint32_t v6, v10, v11, v16, v19;
    uint64_t v7, v8, v9, v12, v14, v17;
    void *v15, *v18;
    uint32_t local_14;

    v1 = (struct s_1408064a0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (v1 == NULL) {
        return this->f0x8_64;
    }
    v2 = (struct s_1408064a0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return this->f0x8_64;
    }
    v3 = (struct s_14363ea60_0 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return this->f0x8_64;
    }
    sub_140ad0590(v3, &local_14);
    v4 = this->f0x20_16;
    if (this->f0x10_8 == 0) {
        if (v4 == 0) {
            return this->f0x8_64;
        }
        v5 = (struct s_1408064a0_34 *)this->f0x18_64;
        v6 = local_14;
        v7 = (uint32_t)v4 << 4;
        v8 = 0;
        while (*(uint32_u *)(((char *)((void *)v5)) + v8) != v6) {
            v8 = v8 + 16;
            if (v7 == v8) {
                return this->f0x8_64;
            }
        }
        v9 = v4;
        v10 = v6;
    } else {
        if (v4 == 0) {
            return this->f0x8_64;
        }
        v5 = (struct s_1408064a0_34 *)this->f0x18_64;
        v11 = local_14;
        v12 = v4;
        v13 = v5;
        do {
            v14 = v12 >> 1;
            v15 = ((char *)((void *)v13)) + (v14 << 4);
            v16 = *(uint32_u *)v15;
            v12 = v16 >= v11 ? v14 : ~v14 + v12;
            v13 = (struct s_1408064a0_34 *)(v16 < v11 ? (uint64_t)v15 + 16 : (uint64_t)v13);
        } while ((int64_t)v12 > 0);
        if ((uint64_t)v13 == ((uint32_t)v4 << 4) + (uint64_t)v5 || v13->f0x0_32 != v11) {
            return this->f0x8_64;
        }
        v9 = v4;
        v10 = v11;
    }
    do {
        v17 = v9 >> 1;
        v18 = ((char *)((void *)v5)) + (v17 << 4);
        v19 = *(uint32_u *)v18;
        v9 = v19 >= v10 ? v17 : ~v17 + v9;
        v5 = (struct s_1408064a0_34 *)(v19 < v10 ? (uint64_t)v18 + 16 : (uint64_t)v5);
    } while ((int64_t)v9 > 0);
    return v5->f0x8_64;
}
