#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad0530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad0590.h"
#include "americas/src/sub_story/game/peds/peds_14363ea60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146617c10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140ad0530_32 *v1;
    struct s_140ad0530_33 *v2;
    struct s_14363ea60_0 *v3;
    uint32_t local_c;

    v1 = (struct s_140ad0530_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_140ad0530_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14363ea60_0 *)v2->f0x6e68_64;
            if (v3 != NULL) {
                sub_140ad0590(v3, &local_c);
                return local_c == 0x4c539cd1;
            }
        }
    }
    return 0;
}
