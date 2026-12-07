#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d06ed0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"

void sub_142d06ed0(struct s_142d06ed0_0 *a1, void *a2, float a3)
{
    uint128_t v1;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[48];

    sub_1409951c0(a1);
    v1 = (uint128_t)as_u32(a3);
    local_68 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint64_u *)local_58 = 0x3f800000;
    *(uint64_u *)&local_58[8] = 0;
    *(uint64_u *)&local_58[16] = 0x3f80000000000000;
    *(uint64_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[40] = 0x3f800000;
    local_78 = *(uint128_t *)a2;
    sub_140872980((void *)a1 + 136, sub_1410432e0(&local_78, local_58, &local_68));
    a1->f0x90_8 = 1;
    return;
}
