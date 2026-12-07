#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144377130.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

int32_t sub_144377130(struct s_144377130_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    uint128_t v2;

    v1 = (void *)sub_144df3760(a2, *(uint32_u *)(a1->f0x8_64 + 32));
    v2 = VCALL(v1, 4)(v1);
    v3 = (void *)a1->f0x0_64;
    *(float_u *)v3 = as_f32((uint32_t)v2) + *(float_u *)v3;
    return 0;
}
