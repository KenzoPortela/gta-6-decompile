#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14068dfb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"

int32_t class_146605630::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14068dfb0_32 *v1;
    uint64_t v2, v8, v9, v10, v14, v15, v16;
    uint32_t v3, v4, v5, v7;
    void *v6;
    int32_t v11, v12;
    uint8_t v13, v17;
    uint64_t local_48;

    v1 = (struct s_14068dfb0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f3aef0(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    local_48 = (uint64_t)a2;
    v3 = this->f0x20_32;
    v4 = this->f0x18_32;
    v5 = this->f0x1c_32;
    v6 = (void *)(v2 + 1232);
    v7 = v3 & v5;
    v8 = sub_14068e100(v6, v4);
    v9 = sub_144dc06c0((uint32_t)v8);
    v10 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v7 != -1);
    if (v7 != -1 && (uint32_t)v8 != 0) {
        if (v3 == -1 || (uint32_t)v9 < v3) {
            v10 = ((uint64_t)v7 & 0xffffffffffffff00) | (((uint32_t)v9 <= v5) & (v5 != -1));
        } else {
            v10 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
    }
    v11 = this->f0x24_32;
    v12 = this->f0x28_32;
    if ((v11 & v12) == -1) {
        v13 = 0;
    } else {
        v14 = sub_14068e110(v6, v4);
        if (v11 == -1) {
            v13 = ((int32_t)v14 > v12) & (v12 != -1);
        } else {
            v13 = 1;
            if ((int32_t)v14 >= v11) {
                v13 = ((int32_t)v14 > v12) & (v12 != -1);
            }
        }
    }
    v15 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (((v15 == (uint64_t)v1) | (v15 == 0)) == 0) {
        v16 = ((uint64_t)(sub_14525b1e0(v6, this->f0x18_32)));
        v17 = v15 != v16;
    } else {
        v17 = 0;
    }
    return (v10 & 0xffffffffffffff00) | (((uint8_t)v10 | v13 | v17) ^ 1);
}
