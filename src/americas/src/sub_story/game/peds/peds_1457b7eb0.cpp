#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b7eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1416f6750.h"
#include "americas/src/sub_story/game/task/ai_1443fc720.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466177f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1416f6750_0 *v1;
    uint8_t v2, v5;
    void *v3;
    uint64_t v4;

    v1 = (struct s_1416f6750_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)sub_144e6ea00(a2, this->f0x14_32);
        if (v3 == NULL) {
            v4 = (uint64_t)v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = ((uint64_t)(sub_1416f6750(v1, v3)));
            v5 = v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}
