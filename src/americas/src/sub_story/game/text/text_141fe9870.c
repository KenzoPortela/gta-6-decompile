#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141fe9870.h"
#include "americas/src/sub_story/game/system/system_1452222c0.h"

int32_t sub_141fe9870(struct s_141fe9870_0 *a1, struct s_141fe9870_1 *a2)
{
    float v1, v2;
    uint128_t v3, v4;
    uint64_t v5;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a2->f0x10_f32;
    if (!(v1 > 0.0f) || (v2 = f32_fma(a1->f0x8_f32 + a1->f0x14_f32, -0.5f, a2->f0x8_f32), !(f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2) > v1))) {
        v3 = *(uint128_t *)a2;
        v4 = *(uint128_u *)a1;
        local_28 = *(uint128_u *)((void *)a1 + 24);
        local_18 = v4;
        local_38 = v3;
        v5 = sub_145222ae0(&local_18, &local_28, &local_38);
    } else {
        v5 = 0;
    }
    return v5;
}
