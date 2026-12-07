#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409f0f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/system/system_1454817e0.h"

__regs_t sub_1409f0f40(struct s_1454817e0_0 *a1, uint8_t a2)
{
    struct s_1409f0f70_0 *v1;
    uint128_t v2;

    v1 = (struct s_1409f0f70_0 *)((void * (*)(FD_ANYARGS))sub_1454817e0)(a1,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_1409f0f70(v1, a2));
}

void sub_1409f0f70(struct s_1409f0f70_0 *a1, uint8_t a2)
{
    a1->f0x8de_8 = a2;
    return;
}
