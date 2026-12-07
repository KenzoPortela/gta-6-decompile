#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1456aa750.h"
#include "americas/src/sub_story/game/peds/peds_1450496b0.h"
#include "americas/src/sub_story/game/physics/physics_1456aa780.h"

void sub_1456aa750(void *a1)
{
    void *v1;
    uint64_t v2;

    v1 = a1 + 64;
    v2 = sub_1450496b0(v1);
    if ((uint32_t)v2 == 0) {
        return;
    }
    sub_1456aa780(v1, (uint32_t)v2); return;
}
