#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c1e560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/audio/audio_1411bc410.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/animation/animation_141745bf0.h"
#include "americas/src/sub_story/game/system/system_141c09660.h"
#include "americas/src/sub_story/game/system/system_14220ee50.h"
#include "americas/src/sub_story/game/frontend/frontend_1429e1c70.h"
#include "americas/src/sub_story/game/network/network_1440eb070.h"
#include "americas/src/sub_story/game/text/text_1440ec480.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144c1e560(void *a1)
{
    struct s_141745bf0_0 *v1, *v2, *v3;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_141745bf0_0 *)sub_144c1e5a0(&local_18);
    if (v1 == NULL) {
        v2 = (struct s_141745bf0_0 *)__clobbered_rcx;
        v3 = v1;
    } else {
        v3 = (struct s_141745bf0_0 *)sub_141745bf0(v1);
        v2 = v1;
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

uint64_t sub_144c1e5a0(struct s_144c1e5a0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144c1e5a0_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c1e5a0_32 *)sub_140350170(local_10);
        if (v3 != NULL) {
            return sub_140d23460(v3->f0x9c_32);
        }
    }
    return 0;
}

int32_t sub_144c1e5e0(void *a1, struct s_144c1e5e0_1 *a2, struct s_144c1e5e0_2 *a3, float a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint32_t v3, v4, v5;
    uint128_t v6;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[16];

    v1 = a6;
    v2 = a5;
    if (v1 == 0) {
        a2->f0x8_32 = 0xc3480000;
        a3->f0x8_32 = 0xc3480000;
        v3 = 0xc3480000;
    } else {
        v3 = a3->f0x8_32;
    }
    v4 = a2->f0x8_32;
    v5 = a2->f0xc_32;
    v6 = a3->f0x0_64;
    *(uint64_u *)local_18 = a2->f0x0_64;
    *(uint32_u *)&local_18[12] = v5;
    *(uint32_u *)&local_18[8] = v4;
    local_28 = *(uint128_t *)a1;
    local_38 = v6;
    return sub_144c1e670(v1, &local_28, local_18, &local_38, v3, a4, v2);
}

int32_t sub_144c1e670(uint8_t a1, struct s_144c1e670_1 *a2, struct s_144c1e670_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1;
    float v2, v3, v5, v6, v10, v11, v14, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31,
        v32, v34, v35, v36, v37, v38, v40;
    uint128_t v4, v7, v9, v12, v13, v15, v18, v19, v29, v39, v41, v42, v44;
    uint32_t v8, v43;
    uint64_t v33;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a7;
    v2 = as_f32(a6);
    v3 = as_f32(a5);
    v4 = *(uint128_t *)a4;
    v5 = a3->f0x0_f32;
    v6 = a3->f0x4_f32;
    if (a1 == 0) {
        local_d8 = 0;
        v7 = 0;
        v8 = 0xc3480000;
        v9 = 0;
        local_c8 = v7;
    } else {
        v10 = a3->f0x8_f32;
        if (!(v10 > v3)) {
            local_d8 = (uint128_t)as_u32(v3);
            v7 = (uint128_t)as_u32(v10);
            v8 = as_u32(v10);
            v9 = (uint128_t)as_u32(v3);
            local_c8 = v7;
        } else {
            local_c8 = (uint128_t)as_u32(v3);
            local_d8 = (uint128_t)as_u32(v10);
            v8 = as_u32(v3);
            v9 = (uint128_t)as_u32(v10);
            v7 = (uint128_t)as_u32(v3);
        }
    }
    v11 = as_f32((uint32_t)v4) - v5;
    v12 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    v13 = atan2f(v11, v6 - as_f32((uint32_t)v12));
    v14 = as_f32((uint32_t)v13) + 1.5707964f;
    v15 = insert128(v13, as_u32(v14), 0, 32);
    if (0.0f > v14) {
        do {
            v16 = as_f32((uint32_t)v15) + 6.2831855f;
            v15 = insert128(v15, as_u32(v16), 0, 32);
        } while (0.0f > v16);
    }
    if (as_f32((uint32_t)v15) > 6.2831855f) {
        do {
            v17 = as_f32((uint32_t)v15) + -6.2831855f;
            v15 = insert128(v15, as_u32(v17), 0, 32);
        } while (v17 > 6.2831855f);
    }
    v18 = sinf(v15);
    v19 = cosf(v15);
    v20 = as_f32((uint32_t)v18) * (v2 * 0.5f);
    v21 = as_f32((uint32_t)v12) - v6;
    v22 = v2 * -0.5f * as_f32((uint32_t)v19);
    v23 = v5 - v20;
    v24 = f32_fma(v11, v11, v21 * v21);
    v25 = v6 - v22;
    v26 = as_f32(rsqrtss(as_u32(v24)));
    v27 = a2->f0x4_f32 - v25;
    v28 = f32_fma(v26, v24 * v26, -3.0f) * (v26 * -0.5f);
    v29 = insert128(v12, as_u32(v28 * v11), 0, 32);
    v30 = a2->f0x0_f32 - v23;
    if (v24 > 0.0f) {
        v31 = v28 * v21;
    } else {
        v31 = 0.0f;
    }
    v32 = f32_fma(v30, as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v24) & v29)), v31 * v27);
    if (!(v32 >= 0.0f) || !(f32_sqrt(v24) >= v32)) {
        v33 = 0;
    } else {
        v34 = v22 + v22;
        v35 = v20 + v20;
        local_dc = as_u32(v5);
        v36 = f32_fma(v35, v35, v34 * v34);
        v37 = as_f32(rsqrtss(as_u32(v36)));
        v38 = f32_fma(v37, v36 * v37, -3.0f) * (v37 * -0.5f);
        v39 = (uint128_t)as_u32(f32_sqrt(v36));
        v40 = v38 * v35;
        if (v36 > 0.0f) {
            v41 = (uint128_t)as_u32(v38 * v34);
        } else {
            v41 = 0;
        }
        v42 = insert128(v41, as_u32(f32_fma(v30, as_f32(as_u32(v40) & (uint32_t)-(int32_t)(0.0f < v36)), as_f32((uint32_t)v41) * v27)), 0, 32);
        v43 = (uint32_t)v_fcmp_ole32x4(0, v42) & (uint32_t)v_fcmp_ole32x4(v42, v39);
        if ((a1 & (uint8_t)v43) != 1) {
            v33 = v43;
        } else {
            v44 = a2->f0x8_32;
            v33 = (uint32_t)v_fcmp_ole32x4(v7, v44) & (uint32_t)v_fcmp_ole32x4(v44, v9);
        }
    }
    if (v1 != 0) {
        sub_1429e20f0(v23, v25, insert128(v4, as_u32(as_f32((uint32_t)v4) - v20), 0, 32), insert128(v12, as_u32(as_f32((uint32_t)v12) - v22), 0, 32), as_f32((uint32_t)v4) + v20, as_f32((uint32_t)v12) + v22, v5 + v20, v6 + v22, v8);
    }
    return (v33 & 0xffffffffffffff00) | ((uint8_t)v33 & 1);
}

int32_t sub_144c1e9c0(struct s_144c1e9c0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144c1e9c0_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c1e9c0_32 *)sub_14133bbd0(local_10);
        if (v3 != NULL) {
            return sub_144f40600(v3->f0x9c_32);
        }
    }
    return 0;
}

int32_t sub_144c1ea00(void)
{
    return sub_1440eb4c0(&g_14aad5e08);
}

int8_t sub_144c1ea10(void)
{
    return sub_1440ec480();
}

int8_t sub_144c1ea20(struct s_144c1ea20_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_1411bc470_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1411bc470_0 *)sub_14526e340(local_10);
        if (v3 != NULL) {
            v4 = sub_1411bc470(v3);
            if (v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_144c1ea70(struct s_144c1ea70_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144c1ea70_32 *v3;
    struct s_144c1ea70_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c1ea70_32 *)sub_14133bbd0(local_18);
        if (v3 != NULL) {
            v4 = (struct s_144c1ea70_33 *)sub_144dd11e0(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x304_32 = (v4->f0x304_32 & 0xdfffffff) | ((uint32_t)a2 << 29);
            }
        }
    }
    return;
}

int32_t sub_144c1ead0(uint32_t a1)
{
    if (a1 - 1 <= 36) {
        if ((uint8_t)sub_144c1eb00() != 0) {
            return sub_141c09660(a1);
        }
    }
    return 0;
}

int8_t sub_144c1eb00(void)
{
    return sub_14220ee50();
}

int8_t sub_144c1eb10(void *a1)
{
    bool v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = sub_144c1e5a0(&local_18) != 0;
    return v1;
}
