#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1456edbf0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

void sub_1456edbf0(struct s_14536c320_0 *a1, uint8_t a2, float a3, float a4, uint8_t a5, uint64_t a6)
{
    void *v1;
    uint8_t v2;
    float v3, v4;
    uint128_t local_78;
    uint8_t local_68[100];

    v1 = (void *)a6;
    v2 = a5;
    *(uint64_u *)local_68 = 0;
    v3 = f32_min_x86(f32_max_x86(a3, 0.017453292f), 3.1241395f);
    v4 = f32_min_x86(f32_max_x86(a4, 0.017453292f), 3.1241395f);
    *(float_u *)&local_68[8] = v3;
    *(uint64_u *)&local_68[12] = 0;
    *(float_u *)&local_68[20] = v4;
    *(uint64_u *)&local_68[24] = 0;
    *(float_u *)&local_68[32] = v3;
    *(uint32_u *)&local_68[96] = 4;
    *(uint64_u *)&local_68[36] = 0;
    *(float_u *)&local_68[44] = v4;
    local_78 = *(uint128_t *)v1;
    sub_14536c320(a1, a2, v2 ^ 3, 0.0, 0, local_68, &local_78);
    return;
}
