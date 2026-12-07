#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402efc50.h"
#include "americas/src/sub_story/game/peds/peds_1451b8890.h"

float class_146682210::vf14(void *a2)
{
    uint128_t v1, v2, v3;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_u *)(((char *)((void *)this)) + 76);
    local_38 = *(uint64_u *)a2;
    local_28 = v1;
    sub_1451b8960(&local_28, &local_40, &local_38);
    v2 = v_fsub32x4((uint128_t)local_40, (uint128_t)this->f0x7e0_64);
    v3 = v_fmul32x4(v2, v2);
    return f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))));
}
