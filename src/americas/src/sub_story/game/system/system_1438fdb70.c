#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438fdb70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/vfx/vfx_141976a20.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/physics/physics_1455c9610.h"

int8_t sub_1438fdb70(struct s_1438fdb70_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1438fdb70_32 *v1;
    void *v2, *v6, *v22;
    int32_t v3;
    struct s_1438fdb70_33 *v4;
    uint64_t v5, v24;
    uint128_t v7, v8, v11, v12, v13, v14, v15, v18, v20, v23;
    float v9, v10, v25, v26;
    uint8_t v16, v17, v19;
    uint32_t v21;
    uint8_t local_e8[44];
    uint8_t local_bc[20];

    v1 = (struct s_1438fdb70_32 *)a1->f0x90_64;
    v2 = (void *)v1->f0x30_64;
    v3 = (uint32_t)sub_140489bb0(a2, v1->f0x2c_32, v2);
    if (((v2 == NULL) | (v3 < 0)) != 0) {
        return 0;
    }
    v4 = (struct s_1438fdb70_33 *)a1->f0x18_64;
    *(uint32_u *)local_bc = 0xffffffff;
    v5 = (uint64_t)(uint32_t)v3 * 48;
    sub_140047dc0(v4, a2, local_bc);
    v6 = v2 + v5;
    v7 = *(uint128_t *)v6;
    v8 = *(uint128_t *)(v6 + 16);
    v9 = *(float_u *)(v6 + 20);
    v10 = *(float_u *)(v6 + 24);
    v11 = v_fcmp_oeq32x4(v7, v8);
    v12 = v_select32x4(v11, v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7);
    v13 = v_shuffle32x4(v7, v12, 4, 1, 2, 3);
    v14 = v_select32x4(v11, v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13);
    v15 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v16 = *(uint32_u *)(v4->f0x28_64 + (int64_t)*(int32_u *)local_bc * 80 + 64);
    if ((v16 & 1) != 0) {
        v17 = (uint8_t)sub_1455c9610(v12, v8);
    } else {
        v17 = 0;
    }
    v18 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((v16 & 2) == 0) {
        v19 = 0;
    } else {
        v19 = (uint8_t)sub_1455c9610(v_shuffle32x4(v14, v14, 1, 1, 3, 3), v9);
    }
    v20 = v_select32x4(v11, v18, v15);
    if ((v16 & 4) == 0) {
        v21 = 0;
    } else {
        v21 = (uint8_t)sub_1455c9610(v_shuffle64x2(v20, v20, 1, 2), v10);
    }
    if (v17 + (uint32_t)v19 + v21 != 1) {
        return 0;
    }
    v22 = (void *)a5;
    if (v17 == 0) {
        if (v19 != 0) {
            v10 = v9;
            v23 = 0x3f80000000000000;
        } else {
            v23 = u128(0x3f800000, 0x0);
        }
        v24 = 2 - (uint64_t)v19;
    } else {
        v23 = 0x3f800000;
        v24 = 0;
        v10 = as_f32((uint32_t)v8);
    }
    *(uint128_t *)a3 = v23;
    *(uint128_t *)&local_bc[4] = v_shuffle32x4(v15, v20, 0, 1, 6, 3);
    *(uint32_u *)a4 = *(uint32_u *)(local_e8 + (v24 << 2) + 48);
    *(float_u *)v22 = v10;
    v25 = *(float_u *)a4;
    if (!(v10 - v25 >= 6.2517695f)) {
        v26 = v25;
    } else {
        *(uint32_u *)a4 = 0xc0c90fdb;
        *(uint32_u *)v22 = 0x40c90fdb;
        v26 = *(float_u *)a4;
        v10 = 6.2831855f;
    }
    if (v26 > v10) {
        sub_144e9ec20(a4, v22);
    }
    return 1;
}
