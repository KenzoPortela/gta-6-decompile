#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1438a0880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140bb4aa0.h"

void sub_1438a0880(struct s_140bb4dc0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_140bb4dc0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 80);
    ((fn_t)v2)(v1, v2); return;
}
