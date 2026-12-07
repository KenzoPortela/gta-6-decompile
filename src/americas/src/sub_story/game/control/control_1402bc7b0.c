#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1402bc7b0.h"

void sub_1402bc7b0(void *a1)
{
    void *v1;

    v1 = a1 + 16;
    *(uint128_t *)v1 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), *(uint128_u *)v1);
    return;
}
