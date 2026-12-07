#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b18f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_141a53810.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"

int32_t sub_1456b18f0(struct s_1456b18f0_0 *a1, uint32_t a2)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t v1, v3, v4, v9, v23;
    struct s_1456b18f0_32 *v2;
    struct s_1456b18f0_33 *v5;
    float v6, v7;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22;
    uint8_t v18;
    uint8_t local_b8[8];
    uint8_t local_a8[8];

    v1 = a2;
    v2 = (struct s_1456b18f0_32 *)sub_144e24670(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)r14);
    }
    if ((uint8_t)sub_144eb5740(v2->f0x5d0_16, v2->f0x5d8_16) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)r14);
    }
    v4 = sub_1451ba5a0((void *)v2 + 1488);
    v5 = (struct s_1456b18f0_33 *)sub_145229d80((void *)v2 + 1488);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v4 == 0 || v5 == NULL) {
        r14 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)r14);
    }
    if (*(uint8_t *)(v4 + 46) == 0 || (*(uint8_t *)(v4 + 12) & 0x10) != 0) {
        r14 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)r14);
    }
    v6 = v5->f0x0_f32;
    v7 = v5->f0x4_f32;
    VCALL(a1, 137)(a1, local_a8, v1);
    v8 = (uint128_t)as_u32(v7 - *(float_u *)&local_a8[4]);
    v9 = *(uint64_u *)atan2f;
    v10 = ((fn_t)v9)(v8, v6 - *(float_u *)local_a8);
    VCALL(a1, 142)(a1, local_b8, v1);
    v11 = *(uint32_u *)&local_b8[4];
    v12 = v_fadd32x4(v_shuffle32x4(((fn_t)v9)(v11, *(uint32_u *)local_b8), v10, 0, 4, 2, 3), v_fcmp_ugt32x4(0, v_shuffle32x4(v11, v8, 0, 4, 2, 3)) & u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
    v13 = v_select32x4(v_fcmp_ole32x4(0, v12), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v14 = v_fadd32x4(v13, v12);
    v15 = fmodf(v14, 6.2831855f);
    v16 = v_fsub32x4(v_shuffle32x4(v15, as_u128(fmodf(v_shuffle32x4(v14, v14, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v13);
    v17 = v_fcmp_ole32x4(v16, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v18 = movemask64x2(v_shuffle32x4(v17, v17, 0, 0, 5, 5));
    if ((v18 & 2) != 0) {
        v19 = 0x40490fdb;
    } else {
        v19 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
    }
    v20 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
    v21 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v20) + 3.1415927f), v20, v19), v19);
    if ((v18 & 1) != 0) {
        v16 = 0x40490fdb;
    }
    v22 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12) + 3.1415927f), v12, v16), v16);
    sub_1402f49e0(a1->f0x30_8, a1->f0x9c_32, 6.0f);
    if ((uint8_t)sub_1402f6f70(a1, v21, v22, 0) == 0) {
        r14 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)r14);
    }
    v23 = sub_141a544b0(a1, (void *)v2 + 1488, 3.4028235e38f);
    r14 = ((uint64_t)(uint32_t)v23 & 0xffffffffffffff00) | ((uint8_t)v23 ^ 1);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)r14);
}
