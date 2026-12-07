#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14360c820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

void *class_146479850__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_14360c820_32 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    struct s_14360c820_33 *v4;

    v1 = (struct s_14360c820_32 *)sub_144e6ea00(a3, 0);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = sub_14520f7a0(v1->f0x9c_32);
    if (v3 == 0) {
        v2 = 0;
    } else {
        v4 = *(ptr_u *)sub_142da4c20(v3, 1);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = v4->f0x10_32 - 1;
            if (v5 > 6) {
                v2 = 0;
            } else {
                v2 = *(uint32_u *)(g_14647a760 + ((uint64_t)v5 << 2));
            }
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
