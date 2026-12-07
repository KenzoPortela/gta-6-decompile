#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144bdf4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144bdf4e0.h"

void sub_144bdf4a0(void *a1, uint32_t a2)
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (void *)sub_144bdf4e0(&local_18);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 32)(v1, a2); return;
}
