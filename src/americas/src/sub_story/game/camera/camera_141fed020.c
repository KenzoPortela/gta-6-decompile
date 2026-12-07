#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fed020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/task/ai_1416a3080.h"
#include "americas/src/sub_story/game/peds/peds_1417af870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141fed020(struct s_141fed020_0 *a1, struct s_141fed020_1 *a2)
{
    uint128_t v1, v2;
    struct s_141fed020_33 *v3, *v5;
    struct s_141fed020_35 *v4, *v7;
    uint32_t v6, v10, v11, v12;
    int32_t v8;
    uint8_t v9;

    v1 = *(uint128_t *)((void *)a1 + 112);
    v2 = *(uint128_t *)((void *)a2 + 112);
    v3 = (struct s_141fed020_33 *)a1->f0x0_64;
    if (v3 != NULL) {
        if ((uint8_t)sub_1416a3080(v3, 1) != 0) {
            v1 = *(uint128_t *)((void *)a1 + 96);
            v2 = *(uint128_t *)((void *)a2 + 96);
            goto L_b3;
        }
    }
    v4 = (struct s_141fed020_35 *)a2->f0x0_64;
    if (v4 != NULL) {
        if ((uint8_t)sub_1416a3080(v4, 1) != 0) {
            v1 = *(uint128_t *)((void *)a1 + 96);
            v2 = *(uint128_t *)((void *)a2 + 96);
        }
    }
L_b3:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_141fed020_33 *)a1->f0x0_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x15c_32;
    }
    v7 = (struct s_141fed020_35 *)a2->f0x0_64;
    if (v7 != NULL) {
        v6 = v6 | v7->f0x15c_32;
    }
    if (v6 == 0) {
        if ((v_fcmp_une32x4(v1, v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v8 = a2->f0xe0_32;
            v9 = v8 > (int32_t)a1->f0xe0_32;
        } else {
            v9 = (v_fcmp_uge32x4(v1, v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
        return v9;
    }
    v10 = a1->f0xb4_32;
    v11 = a2->f0xb4_32;
    if (((v10 != 0) & (uint8_t)v6 & (v11 != 0)) != 0) {
        v1 = v_fsub32x4(v1, *(uint128_u *)((void *)a1 + 192));
        v2 = v_fsub32x4(v2, *(uint128_u *)((void *)a2 + 192));
    }
    v12 = v6 & 2;
    v6 = v12 >> 1;
    if (((v11 > 1) & (v10 > 1) & (uint8_t)(v12 >> 1)) == 1) {
        v1 = v_fsub32x4(v1, *(uint128_u *)((void *)a1 + 208));
        v2 = v_fsub32x4(v2, *(uint128_u *)((void *)a2 + 208));
    }
    if ((v_fcmp_une32x4(v1, v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v8 = a2->f0xe0_32;
        v9 = v8 > (int32_t)a1->f0xe0_32;
    } else {
        v9 = (v_fcmp_uge32x4(v1, v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v9;
}
