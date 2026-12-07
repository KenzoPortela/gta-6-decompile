#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fab0d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa150.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"

void sub_141fab0d0(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;

    v1 = a1 + ((uint64_t)a2 << 2);
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = a3;
    if (v2 != a3) {
        sub_1403aa150(a3);
        sub_1403aa180(v2); return;
    }
    return;
}
