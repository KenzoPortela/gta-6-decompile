#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373d850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_142ce9fb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int8_t class_146358780::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373d850_32 *v1;
    uint64_t v2;
    struct s_14373d850_33 *v3;
    uint8_t local_a[2];

    v1 = (struct s_14373d850_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    sub_140133280(local_a, 1, 1);
    v3 = (struct s_14373d850_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v2 + 16)));
    if (v3 != NULL && v3->f0x12c2_8 != 0) {
        sub_140133500(*(uint8_t *)local_a, *(uint8_t *)&local_a[1]);
        return 1;
    }
    sub_140133500(*(uint8_t *)local_a, *(uint8_t *)&local_a[1]);
    return 0;
}
