#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204a150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"

int8_t class_1464f0b10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204a150_32 *v1;
    struct s_144fb8950_0 *v2;
    uint64_t v3;

    v1 = (struct s_14204a150_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144fb8950_0 *)sub_144fab120(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_144eadaa0(v2);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
