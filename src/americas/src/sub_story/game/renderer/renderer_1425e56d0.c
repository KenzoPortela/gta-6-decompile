#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e56d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1413042a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1425e56d0(void *a1, void *a2)
{
    return sub_1425e5700(1, *(uint32_u *)a1, *(uint32_u *)a2);
}

int32_t sub_1425e56f0(void *a1, void *a2)
{
    return sub_1425e5700(0, *(uint32_u *)a1, *(uint32_u *)a2);
}

int32_t sub_1425e5700(uint32_t a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(ptr_u *)(g_14980fa58 + ((uint64_t)a1 << 4));
    v2 = *(uint128_t *)(*(uint64_u *)(v1 + ((uint64_t)a2 << 3)) + 32);
    v3 = *(uint128_t *)(*(uint64_u *)(v1 + ((uint64_t)a3 << 3)) + 32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 240);
    v5 = v_fsub32x4(v4, v2);
    v6 = v_fsub32x4(v4, v3);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    return ((uint64_t)((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 1) - 1;
}
