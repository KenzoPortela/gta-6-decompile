#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14433b230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409e9e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418b48c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a290c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_14433b230(struct s_14433b230_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_141a290c0_0 *v4;

    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_1402191e0(sub_144e6e9f0(v2), 0xc400d28e);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_141a290c0_0 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        return;
    }
    sub_1409e9e00((void *)v4 + 8144, 45);
    sub_141a290c0(v4, 3, 1, a2);
    sub_141a290c0(v4, 3, 0, a2); return;
}
