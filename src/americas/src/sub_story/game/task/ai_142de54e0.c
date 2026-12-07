#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142de54e0.h"

float sub_142de54e0(void *a1)
{
    float v1;
    uint8_t local_18[8];

    VCALL(a1, 21)(a1, local_18);
    v1 = as_f32((uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)local_18 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_18[4]))) * 57.295776f;
    return v1;
}
