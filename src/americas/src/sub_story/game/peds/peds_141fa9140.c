#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa9140.h"
#include "americas/src/sub_story/game/scene/scene_141581de0.h"
#include "americas/src/sub_story/game/peds/peds_1451a31f0.h"

void sub_141fa9140(uint64_t a1, struct s_141fa9140_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1451a31f0(a2);
    *(uint64_u *)((void *)a2 + 16) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a2 + 24) = 0x3f8000003f800000;
    a2->f0x48_64 = 0;
    *(uint128_t *)((void *)a2 + 32) = 0;
    a2->f0x2e_64 = 0;
    sub_141581de0(a2); return;
}
