#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba88a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void class_14633bac0::vf3(uint8_t a2, uint64_t a3, void *a4)
{
    struct s_142ba88a0_33 *v1;
    struct s_144e2abb0_3 *v2;
    struct s_142ba88a0_34 *v3;

    if ((uint32_t)((uint64_t)a2 - 11) < 2) {
        v1 = ((struct s_1400076c0_35 *)(*(ptr_u *)(sub_144db7870(((void *)(this->f0x8_64))) + 128)));
        if (v1 != NULL) {
            v2 = (struct s_144e2abb0_3 *)v1->f0x40_64;
            if (v2 != NULL) {
                v3 = (struct s_142ba88a0_34 *)this->f0x18_64;
                sub_144e2abb0(((struct s_14001a000_35 *)(v3->f0x10_64)), ((char *)((void *)this)) + 32, ((struct s_140075a70_38 *)(v3->f0x8_64)), v2); return;
            }
        }
    } else {
        if (a2 == 1) {
            sub_14046a660(this); return;
        }
        if (a2 == 6 && *(uint8_t *)a4 == 0) {
            sub_14046a970(this); return;
        }
    }
    return;
}
