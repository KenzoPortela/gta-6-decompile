#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145727e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/network/network_1406d2d80.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140e9edd0.h"
#include "americas/src/sub_story/game/peds/peds_140fca460.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/system/system_141d6d670.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145727e40(void *a1, struct s_145727e40_1 *a2, struct s_145727e40_2 *a3, uint64_t a4)
{
    struct s_145727e40_33 *v1;
    uint32_t v2, v5, v9, v22, v24;
    uint8_t v3, v7, v25, v26;
    struct s_145727e40_34 *v4;
    void *v6;
    struct s_145727e40_37 *v8;
    uint16_t v10;
    struct s_14501bc50_0 *v11;
    struct s_144db8640_0 *v12;
    uint128_t v13, v15, v17, v18, v19, v20;
    struct s_145727e40_38 *v14;
    struct s_144db8640_0 *v16;
    struct s_141d6d670_0 *v21;
    uint64_t v23;
    bool v27;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[8];
    uint8_t local_7c[20];

    v1 = (struct s_145727e40_33 *)a2->f0x0_64;
    *(uint64_u *)&local_7c[4] = a4;
    v2 = a3->f0x4_32;
    v3 = a3->f0x30_32;
    v4 = (struct s_145727e40_34 *)v1->f0x890_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = a3->f0x0_32;
    *(uint32_u *)local_7c = v5;
    if ((v2 | v5) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v6 = (void *)sub_140a22d50(*(uint32_u *)(a2->f0x0_64 + 1760));
    if (v6 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v7 = a3->f0x30_8 & 2;
    *(uint64_u *)a1 = 0;
    if (v7 != 0) {
        v8 = (struct s_145727e40_37 *)sub_1450718b0(v4, 1);
        if (v8 == NULL) {
            v9 = 0xbf800000;
        } else {
            v10 = v8->f0x2b58_16;
            *(ptr_u *)&local_7c[12] = v8;
            sub_14501bda0(v8->f0x308_64, v8->f0x2a45_8, &local_90, v10, v8->f0x2b5a_8);
            v11 = (struct s_14501bc50_0 *)local_90;
            local_94 = *(uint32_u *)&g_14a9b3f50;
            v12 = (struct s_144db8640_0 *)sub_14501bc50(v11);
            v13 = sub_14501bc80(v12, local_94);
            v14 = *(ptr_u *)&local_7c[12];
            v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14501bda0(v14->f0x308_64, v14->f0x2a45_8, local_88, v14->f0x2b54_16, v14->f0x2b56_8);
            v16 = (struct s_144db8640_0 *)sub_14501bc50(*(uint64_u *)local_88);
            v17 = sub_14501bc80(v16, local_94);
            v18 = v_shuffle32x4(v_shuffle32x4(v17, v15, 0, 4, 1, 5), v17, 0, 1, -1, 4);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v9 = v_select32x4(insert128(0x3e800000, (uint32_t)-(int32_t)(0.25f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))), 0, 32), (uint128_t)*(uint32_u *)&g_14a4a0150, u128(0xbf800000bf800000, 0xbf800000bf800000));
        }
    } else {
        v9 = 0xbf800000;
    }
    v21 = (struct s_141d6d670_0 *)sub_1401a2310(v4->f0x9c_32);
    if (v21 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if ((v3 & 8) == 0) {
        v22 = 0;
    } else {
        v22 = 0x3fe66666;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)local_88 = 8;
    if (v2 != 0) {
        sub_141d6d670(v21, &local_90, v4, v6, a2, a3, v22, local_88, v9, *(uint64_u *)&local_7c[4], v2, 0);
        v23 = local_90;
        *(uint64_u *)a1 = v23;
        v24 = v23 >> 32;
        v25 = v5 == 8;
    } else {
        v23 = 0;
        v24 = 0;
        v25 = 0;
    }
    v26 = (uint32_t)v23 != 0;
    v27 = v24 != 0;
    if (v25 == 0) {
        if ((v26 & v27) == 0) {
            sub_141d6d670(v21, &local_90, v4, v6, a2, a3, v22, local_7c, v9, *(uint64_u *)&local_7c[4], v2, 0);
            v23 = local_90;
            *(uint64_u *)a1 = v23;
            v24 = v23 >> 32;
        }
    }
    if ((uint32_t)v23 != 0 && v24 != 0) {
        if ((a2->f0x180_8 & 2) != 0) {
            return;
        }
        sub_14378aff0(a2, *(uint64_u *)a1, a3); return;
    }
    *(uint64_u *)a1 = 0;
    return;
}
