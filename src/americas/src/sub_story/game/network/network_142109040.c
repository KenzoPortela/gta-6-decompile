#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142109040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/script/script_1453d54a0.h"

int32_t sub_142109040(struct s_142109040_0 *a1, struct s_1450718c0_0 *a2)
{
    struct s_142109040_32 *v1;
    uint32_t v2, v7;
    uint128_t v3, v4, v5, v6;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    if (a1 != NULL && (a1->f0xb0_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14527f5c0(a2, 0, 0, 1) == 0) {
        return 0;
    }
    v1 = (struct s_142109040_32 *)((uint64_t (*)(FD_ANYARGS))sub_1450718b0)(a2, 1, 0);
    if (v1 == NULL) {
        return 0;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_40, v1->f0x2a68_16, v1->f0x2a6a_8);
    v2 = *(uint32_u *)&g_14a9b3f50;
    ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(local_40), v2,   &v3);
    if (f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3)) >= 1e-6f) {
        return 1;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_48, v1->f0x2a6c_16, v1->f0x2a6e_8);
    ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(local_48), v2,   &v4);
    if (f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4)) >= 1e-6f) {
        return 1;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_50, v1->f0x2b54_16, v1->f0x2b56_8);
    ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(local_50), v2,   &v5);
    if (f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5)) >= 1e-6f) {
        return 1;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_58, v1->f0x2b58_16, v1->f0x2b5a_8);
    ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(local_58), v2,   &v6);
    if (f32_max_x86(as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v6)) >= 1e-6f) {
        return 1;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_60, v1->f0x2f3c_16, v1->f0x2f3e_8);
    if ((uint8_t)sub_1452d2970(sub_14501bc50(local_60), 0, 0.5f, v2) != 0) {
        return 1;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_68, v1->f0x2b20_16, v1->f0x2b22_8);
    v7 = (uint32_t)sub_1452d2970(sub_14501bc50(local_68), 0, 0.5f, v2);
    return v7;
}
