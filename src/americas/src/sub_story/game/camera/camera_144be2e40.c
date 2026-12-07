#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144be2e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/task/ai_1459284d0.h"

__regs_t sub_144be2e40(void *a1, uint128_t a2)
{
    void *v1;
    uint128_t v2;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (void *)((void * (*)(FD_ANYARGS))sub_1459284d0)(&local_28,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_141ae8850(v1 + 32, a2));
}
