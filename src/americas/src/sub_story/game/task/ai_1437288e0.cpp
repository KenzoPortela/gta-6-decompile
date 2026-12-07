#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437288e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"

int8_t class_1464ecff0::vf1(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_1437288e0_32 *v1;
    uint64_t v2, v5, v6, v9;
    uint32_t v3, v7, v8;
    void *v4;
    int32_t v10, v11;

    v1 = (struct s_1437288e0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f3aef0(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = this->f0x10_32;
    v4 = (void *)(v2 + 1232);
    v5 = ((uint64_t)(sub_14525b1e0(v4, v3)));
    if (v5 == 0) {
        return 0;
    }
    v6 = sub_14068e100(v4, v3);
    v7 = (uint32_t)sub_144dc06c0((uint32_t)v6);
    v8 = this->f0x14_32;
    if (((v8 != -1) & (v7 < v8)) != 0 || v7 > this->f0x18_32) {
        return 0;
    }
    v9 = sub_14068e110(v4, v3);
    v10 = this->f0x1c_32;
    if (v10 == -1 || (int32_t)v9 >= v10) {
        v11 = this->f0x20_32;
        if (v11 == -1 || (int32_t)v9 <= v11) {
            sub_144ed0120(a3, this->f0xc_32, ((void *)(v5)));
            return 1;
        }
    }
    return 0;
}
