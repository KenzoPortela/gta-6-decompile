#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14006ceb0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"

void sub_14006ceb0(void *a1, void *a2)
{
    uint32_t v1;
    struct s_14006ceb0_32 *v2;
    uint128_t v3, v5;
    float v4;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_14ab464d0;
    if (v1 == 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14ab464c8 + ((0x5d4f5e65 % (uint64_t)v1) << 3));
    if (v2 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v3 = *(uint128_t *)a2;
    while (v2->f0x0_32 != 0x5d4f5e65) {
        v2 = (struct s_14006ceb0_32 *)v2->f0x100_64;
        if (v2 == NULL) {
            *(uint128_t *)a1 = 0;
            return;
        }
    }
    v4 = v2->f0xc4_f32;
    v5 = v_shuffle64x2(v3, v3, 1, 2);
    local_18 = v3;
    sub_145150550((void *)v2 + 16, a1, &local_18, (uint128_t)(uint32_t)-(int32_t)(v4 != 0.0f) & insert128(v5, as_u32(as_f32((uint32_t)v5) / v4), 0, 32));
    return;
}
