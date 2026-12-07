#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14020a740.h"

int32_t sub_14020a740(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    while ((uint64_t)*(int32_u *)(a1 + 4) != a3) {
        if (v1 == 1) {
            return 0;
        }
        a1 = a1 + 12;
        v1 = v1 - 1;
    }
    return *(uint32_u *)a1;
}
