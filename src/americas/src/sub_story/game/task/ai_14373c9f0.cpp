#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373c9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/task/ai_142cfd4e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int32_t class_146357b80::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140d383a0_0 *v1;
    struct s_14373c9f0_32 *v2;
    uint32_t v3, v5, v9, v10;
    uint64_t v4, v7;
    struct s_144f3add0_0 *v6;
    void *v8;
    uint8_t local_1a[2];

    v1 = (struct s_140d383a0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14373c9f0_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140d383a0(v1, v2, 1, 0) == 0) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = ((uint64_t)(sub_144f01400(v3)));
    if (v4 == 0) {
        v5 = v3;
    } else {
        sub_140133280(local_1a, 1, 1);
        v6 = (struct s_144f3add0_0 *)sub_144f01450(((struct s_1402112f0_0 *)(v4 + 16)));
        if (v6 != NULL) {
            if ((uint8_t)sub_142cfd4e0(v6) != 0) {
                sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
                return 0;
            }
        }
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        v5 = v2->f0x9c_32;
    }
    v7 = sub_144f3aef0(v5);
    if (v7 != 0) {
        v8 = (void *)(v7 + 1232);
        v9 = (uint32_t)sub_14068e110(v8, 2);
        v10 = ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v9 < (uint32_t)sub_14068e110(v8, 1));
        return v10;
    }
    return 0;
}
