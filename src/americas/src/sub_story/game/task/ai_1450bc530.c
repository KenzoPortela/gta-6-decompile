#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450bc530.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"

void sub_1450bc530(struct s_1450bc530_0 *a1, void *a2)
{
    uint16_t v1;
    uint64_t v2, v4, v6;
    uint32_t v3;
    void *v5;

    v1 = *(uint16_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 154);
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 112) + (v2 << 3)) + 18) * 5) << 4;
            v4 = sub_1450bc5c0(v3 + a1->f0x28_64, a1);
            v5 = a2 + ((uint64_t)((uint32_t)v2 >> 5) << 2);
            v6 = v2 + 1;
            *(uint32_u *)v5 = (*(uint32_u *)v5 & ~((uint32_t)1 << ((uint32_t)v2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v2 & 0x1f)) & -(uint32_t)(uint8_t)v4);
            v2 = v6;
        } while (v1 != v2);
    }
    return;
}

int8_t sub_1450bc5c0(struct s_144fcb040_0 *a1, struct s_144fcb040_2 *a2)
{
    uint128_t v1, v2, v3, v4;
    uint8_t local_48[32];

    sub_144fcb040(a1, local_48, a2);
    v1 = *(uint128_u *)&local_48[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v2 = *(uint128_u *)local_48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = (uint32_t)v1;
    v4 = (uint32_t)v2;
    return (v_fcmp_oeq32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v2, v2, 1, 1, 5, 5)), v_shuffle32x4(v2, v2, 2, 2, 6, 6)), v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v1, v1, 1, 1, 5, 5)), v_shuffle32x4(v1, v1, 2, 2, 6, 6))), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
