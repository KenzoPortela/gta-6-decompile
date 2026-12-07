#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be2fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_144bdf4e0.h"

void sub_144be2fd0(void *a1, uint32_t a2)
{
    void *v1;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (void *)sub_144bdf4e0(&local_28);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 27))(v1)   != 0) {
            VCALL(v1, 51)(v1, a2); return;
        }
    }
    return;
}
