#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204b180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int32_t class_146356680__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14204b180_32 *v1;
    struct s_144f01450_0 *v2;
    struct s_14204b180_33 *v3;
    struct s_14204b180_34 *v4;

    v1 = (struct s_14204b180_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f01450_0 *)sub_144f013e0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14204b180_33 *)sub_14060bdf0(v2, 0);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_14204b180_34 *)sub_144f013e0(v3->f0x9c_32);
        if (v4 != NULL) {
            return (uint32_t)(v4->f0x5a1_8 & 1);
        }
    }
    return 0;
}
