#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f5170.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"

float sub_1454f5170(struct s_1454f5170_0 *a1, float a2, float a3, void *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x338_32 = as_u32(a2);
    a1->f0x33c_32 = as_u32(a3);
    *(uint128_t *)((void *)a1 + 192) = *(uint128_t *)a4;
    a1->f0x350_32 = v1;
    return as_f32(v1);
}
