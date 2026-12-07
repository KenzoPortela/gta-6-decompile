#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447c1b70.h"
#include "americas/src/sub_story/game/physics/physics_1417f05f0.h"

uint128_t sub_1447c1b70(struct s_1447c1b70_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    uint128_t v3;

    v1 = a1->f0x78_32;
    if (v1 != 0) {
        v2 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
        v3 = 0xff7fffff;
        v4 = 0;
        for (;;) {
            v3 = insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), *(float_u *)((void *)a1 + v4 + 28))), 0, 32);
            v4 = v4 + 12;
            if (v2 == v4) {
                return ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) == -3.4028235e38f), 0, 32) & v3;
            }
        }
    }
    v3 = 0xff7fffff;
    return ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) == -3.4028235e38f), 0, 32) & v3;
}
