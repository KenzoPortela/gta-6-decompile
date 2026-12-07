#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14001b280.h"
#include "americas/src/sub_story/game/control/control_14001b2d0.h"
#include "americas/src/sub_story/game/control/control_14001b2e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_14001b280(void *a1, void *a2)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint8_t local_28[12];

    ((struct class_1466810b0 *)((struct class_1466810b0 *)local_28))->ctor();
    sub_14001b2d0(((struct s_140014c20_0 *)(local_28)));
    v1 = *(uint32_u *)&local_28[8];
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_38 = v_fmul32x4(v2, *(uint128_u *)a2);
    sub_14001b2e0(a1, v2, &local_38);
    return;
}
