#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14371ea50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/animation/animation_14371e9e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int8_t class_1464f54b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371ea50_32 *v1;
    struct s_14371ea50_33 *v2;
    struct class_1465007f0 *v3;
    struct s_14371ea50_34 *v4;
    int32_t v5, v6;

    v1 = (struct s_14371ea50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14371ea50_33 *)sub_144fe0500(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct class_1465007f0 *)sub_1408e7d50(v2->f0x20_32);
            if (v3 != NULL) {
                v4 = (struct s_14371ea50_34 *)((struct class_1465007f0 *)(v3))->vf5();
                v5 = this->f0x18_32;
                v6 = v4->f0x4_32;
                return (v6 >= (int32_t)this->f0x14_32) & ((v6 <= v5) | (v5 < 0));
            }
        }
    }
    return 0;
}
