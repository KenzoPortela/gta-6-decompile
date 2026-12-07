#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373a590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141224d60.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/task/ai_142cee320.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int8_t class_146355300::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14373a590_32 *v1;
    struct s_144f01450_0 *v2;
    struct s_14373a590_33 *v3;

    v1 = (struct s_14373a590_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144f01450_0 *)sub_144f013e0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14373a590_33 *)sub_144f01450(v2);
            if (v3 != NULL) {
                sub_142cc3ee0(a2->f0x80_64);
                return v3->f0x1020_64 != 0;
            }
        }
    }
    return 0;
}
