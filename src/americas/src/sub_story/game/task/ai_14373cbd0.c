#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373cbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/task/ai_142cfd4e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int32_t class_146357d00__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14373cbd0_32 *v1;
    uint64_t v2, v4, v6;
    struct s_144f3add0_0 *v3;
    struct s_144f01450_0 *v5;
    uint8_t local_12[2];

    v1 = (struct s_14373cbd0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f01400(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    sub_140133280(local_12, 1, 1);
    v3 = (struct s_144f3add0_0 *)sub_144f01450(v2 + 16);
    if (v3 == NULL) {
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
        return 0;
    }
    if ((uint8_t)sub_142cfd4e0(v3) == 0) {
        v4 = sub_144f3aef0(v1->f0x9c_32);
        if (v4 != 0) {
            v5 = (struct s_144f01450_0 *)(v4 + 1232);
            v6 = sub_14068e110(v5, 2);
            if ((uint32_t)v6 == (uint32_t)sub_14068e110(v5, 1)) {
                sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
        }
    }
    sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    return 0;
}
