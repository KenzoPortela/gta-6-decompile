#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373d600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_141fd35f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int8_t sub_14373d600(struct s_14373d600_0 *a1, struct s_14004dc20_0 *a2)
{
    struct s_14373d600_32 *v1;
    uint64_t v2;
    void *v3;
    struct s_14373d600_33 *v4;
    uint8_t local_a[2];

    v1 = (struct s_14373d600_32 *)sub_144e6ea00(a2, a1->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f01400(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)(v2 + 16);
    sub_140133280(local_a, 1, 1);
    v4 = (struct s_14373d600_33 *)sub_144f01450(v3);
    if (v4 != NULL && (v4->f0x12da_8 & 8) != 0) {
        sub_140133500(*(uint8_t *)local_a, *(uint8_t *)&local_a[1]);
        return 1;
    }
    sub_140133500(*(uint8_t *)local_a, *(uint8_t *)&local_a[1]);
    return 0;
}
