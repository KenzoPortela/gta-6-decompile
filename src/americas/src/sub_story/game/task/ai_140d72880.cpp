#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d72880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_142fff2e0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_146614f30::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_140d72880_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_140d72920_0 *v4;

    v1 = (struct s_140d72880_32 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v1 != NULL) {
        v2 = sub_144e8f2f0(v1, ((struct s_140001830_35 *)(&g_149dc2420)));
        v3 = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
            if ((uint8_t)sub_144fa4c80(v1, 47) != 0) {
                return v3;
            }
        }
    }
    v4 = (struct s_140d72920_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v4 != NULL) {
        if (this->f0x18_8 == 0) {
            if (this->f0x19_8 != 1) {
                return 0;
            }
            v5 = 3;
        } else {
            v5 = 2;
        }
        return sub_140d72920(v4, v5);
    }
    return 0;
}

int8_t sub_140d72920(struct s_140d72920_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = sub_144da28f0(a1->f0x9c_32);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (a2 == 2) {
        return *(uint8_t *)&g_1499a8162;
    }
    v2 = sub_142fff2e0(a1);
    if ((uint8_t)v2 == 0) {
        return *(uint8_t *)&g_1499a8163;
    }
    return 0;
}
