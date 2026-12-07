#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144216bf0.h"

void *sub_144216bf0(void *a1, void *a2)
{
    void *v1, *v3;
    uint128_t v2;

    v1 = *(ptr_u *)a1;
    v2 = VCALL(a2, 7)(a2);
    v3 = *(ptr_u *)a1;
    *(float_u *)v3 = f32_max_x86(as_f32((uint32_t)v2), *(float_u *)v1);
    return v3;
}
