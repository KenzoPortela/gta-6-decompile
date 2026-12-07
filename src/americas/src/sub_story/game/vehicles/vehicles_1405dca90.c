#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dca90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145321420.h"
#include "americas/src/sub_story/game/audio/audio_1453758d0.h"

int8_t sub_1405dca90(void)
{
    sub_1405dcaa0();
    return 1;
}

void sub_1405dcaa0(void)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    sub_145321420();
    v1 = (void *)(*(uint64_u *)&g_1492def88 + 80);
    sub_1405dcaf0(&local_28);
    local_38 = local_28;
    if ((uint8_t)sub_1405dcb30(v1, &local_38) != 0) {
        sub_1453758d0(); return;
    }
    return;
}

uint64_t sub_1405dcaf0(void *a1)
{
    void *v1;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_1492def88;
        *(uint128_t *)a1 = *(uint128_t *)(v1 + 80);
    } else {
        local_18 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_18, a1);
    }
    return (uint64_t)v1;
}

int8_t sub_1405dcb30(struct s_1405dcb30_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v5, v6, v7, v8;
    uint64_t v4;

    v1 = a1->f0x78_32;
    v2 = 1;
    if (v1 == 0 || a1->f0x89_8 != 0) {
        return v2;
    }
    v3 = *(uint128_t *)a2;
    if (a1->f0x88_8 == 1) {
        v4 = sub_144dc06c0(v1);
        v2 = 1;
        if ((uint32_t)v4 >= a1->f0x74_32) {
            return v2;
        }
    }
    v5 = v_fsub32x4(v3, *(uint128_u *)a1);
    v6 = a1->f0x7c_32;
    v7 = v_fmul32x4(v5, v5);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
