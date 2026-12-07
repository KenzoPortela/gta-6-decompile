#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371d940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_14371d8d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int8_t class_1464f5990::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371d940_32 *v1;
    struct s_14371d940_33 *v2;
    struct s_14371d940_34 *v3;
    struct s_14371d940_35 *v4;
    int32_t v5;
    void *v6, *v8;
    uint64_t v7;
    uint32_t v9;

    v1 = (struct s_14371d940_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_14371d940_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = (struct s_14371d940_34 *)sub_144efb270(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14371d940_35 *)sub_144fe0500(v2->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v3->f0x138_32;
    v6 = ((char *)((void *)v3)) + 56;
    v7 = (int64_t)v5 << 2;
    v8 = ((char *)((void *)v3)) + v7 + 56;
    if (v5 == 0) {
        return v6 != v8;
    }
    v9 = v4->f0x20_32;
    do {
        if (*(uint32_u *)v6 == v9) {
            v4 = (struct s_14371d940_35 *)(uint64_t)v9;
            return v6 != v8;
        }
        v6 = ((char *)(v6)) + 4;
        v7 = v7 - 4;
    } while (v7 != 0);
    v6 = v8;
    v4 = (struct s_14371d940_35 *)(uint64_t)v9;
    return v6 != v8;
}
