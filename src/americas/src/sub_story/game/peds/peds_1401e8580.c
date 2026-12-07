#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401e8580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1401e8580(struct s_1401e8580_0 *a1, void *a2)
{
    uint64_t v1;

    *(uint128_t *)a2 = 0;
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    sub_1404b8f60(sub_144e6e9f0(v1), 0x7c9590b48, a2); return;
}
