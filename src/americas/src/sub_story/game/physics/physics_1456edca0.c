#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1456edca0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

void sub_1456edca0(struct s_14536c320_0 *a1, uint8_t a2, float a3, uint8_t a4, uint64_t a5)
{
    void *v1;
    uint128_t local_78;
    uint8_t local_68[100];

    v1 = (void *)a5;
    *(uint32_u *)&local_68[96] = 1;
    *(uint64_u *)local_68 = 0;
    *(float_u *)&local_68[8] = f32_min_x86(f32_max_x86(a3, 0.017453292f), 3.1241395f);
    local_78 = *(uint128_t *)v1;
    sub_14536c320(a1, a2, a4 ^ 3, 0.0, 0, local_68, &local_78);
    return;
}
