#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14372ca30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/vfx/vfx_14372c9a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"

uint64_t class_1464f0810::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372ca30_32 *v1;
    struct s_144fb8950_0 *v2;
    struct s_14372ca30_33 *v3;
    void *v4;
    uint64_t v5;
    uint8_t local_18[16];

    v1 = (struct s_14372ca30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_144eadaa0(v2) != 0) {
            v3 = (struct s_14372ca30_33 *)sub_145238e00(v1);
            if (v3 != NULL) {
                v4 = (void *)v3->f0x338_64;
                v5 = VCALL(v4, 7)(v4, local_18);
                return v5;
            }
        }
    }
    return 0;
}
