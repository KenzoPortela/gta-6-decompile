#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fea8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_140603590.h"
#include "americas/src/sub_story/game/physics/physics_14082e230.h"
#include "americas/src/sub_story/game/stats/stats_141d7a880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e3fc80.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec1180.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141fea8f0(struct s_141fea8f0_0 *a1)
{
    struct s_141fea8f0_33 *v1;
    uint8_t v2, v13, v14, v19, v23, v33, v34;
    int64_t v3, v31;
    void *v4, *v8;
    struct s_141fea8f0_34 *v5;
    uint32_t v6, v10, v15, v22, v25;
    struct s_141fea8f0_35 *v7;
    uint64_t v9, v16, v17, v21, v26, v27, v28, v29, v30, v32;
    struct s_141fea8f0_36 *v11;
    struct s_141fea8f0_37 *v12;
    float v18;
    bool v20;
    uint128_t v24;
    uint8_t local_d9;
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_d0[8];
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint32_t local_b4;
    uint8_t local_b0[8];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    a1->f0xb274_8 = a1->f0xb274_8 & 0xf9;
    v1 = (struct s_141fea8f0_33 *)VCALL(a1, 44)(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((int32_t)v1->f0x2150_32 < 1) {
        return (uint64_t)v1;
    }
    v2 = a1->f0xb242_8 & 0x20;
    *(uint64_u *)local_b0 = 0;
    *(uint64_u *)local_c0 = 0;
    *(uint64_u *)local_c8 = 0;
    *(uint64_u *)local_d0 = 0;
    local_d4 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v2 == 0);
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)v1 + (v3 << 3) + 8016);
        if (v4 == NULL) goto continue_b12;
        v5 = (struct s_141fea8f0_34 *)VCALL(v4, 22)(v4);
        if (v5 == NULL || v5->f0x30_8 != 2) goto continue_b12;
        v6 = v5->f0x9c_32;
        v7 = (struct s_141fea8f0_35 *)sub_144eb3780(v6);
        if (v7 != NULL) {
            v8 = (void *)v7 + 64;
            v9 = sub_144db6280(v7->f0x8_64);
            v10 = 0;
            for (;;) {
                if ((uint32_t)v9 == v10) break;
                v11 = (struct s_141fea8f0_36 *)sub_144db6390(v8, v10);
                if (v11 == NULL) goto continue_141fea9ce;
                if ((uint8_t)sub_144db7b20(v11->f0x9c_32) != 0) {
                    local_d4 = 0;
                    break;
                }
            continue_141fea9ce:
                v10 = v10 + 1;
            }
        }
        v12 = (struct s_141fea8f0_37 *)sub_144db7b80(v6);
        if (v12 == NULL) goto continue_b12;
        v13 = v5->f0xfa_8;
        local_d8 = v13;
        if (v13 > 5) {
            v14 = 0;
        } else if (((uint32_t)35 >> (local_d8 & 0x1f)) & 1) {
            local_78 = *(uint128_t *)((void *)v5 + 96);
            v14 = (uint8_t)sub_14082e6a0(&local_78);
        } else {
            v14 = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v15 = v6;
        } else {
            sub_1455db994();
            v15 = v5->f0x9c_32;
        }
        v16 = sub_144ec1180(v15, 268);
        v17 = sub_14528e7f0(v15);
        v18 = v12->f0x2a0_f32;
        v19 = v14 | (uint8_t)v17 | (uint8_t)v16;
        v20 = v19 != 0;
        if (!v20) {
            if (!(0.5f >= v18)) {
                if (!(0.75f >= v18)) goto continue_b12;
            }
        }
        v21 = sub_144eb3550(v15);
        if (v21 == 0) goto continue_b12;
        v22 = (uint32_t)sub_140603590(v21 + 128, 20);
        local_b4 = v22;
        if (v22 == 0) goto continue_b12;
        local_d9 = 1;
        if (v20) {
            v23 = 1;
        } else {
            local_88 = *(uint128_t *)((void *)v5 + 112);
            sub_144dc3790(&local_88, &local_68);
            v24 = *(uint128_t *)(v21 + 272);
            local_a8 = local_68;
            local_98 = v24;
            v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 <= 0.5f), u128(0x4499200044992000, 0x4499200044992000), u128(0x43c8000043c80000, 0x43c8000043c80000))) >= as_f32((uint32_t)sub_142e3fc80(&local_98, &local_a8));
        }
        v25 = a1->f0x2c48_32;
        if ((uint8_t)sub_144e3f250(local_b4, v25) != 0) {
            local_d9 = (uint32_t)sub_144dc06d0(local_b4, v25) < 0x27101;
        }
        if ((v23 & local_d9) != 1) goto continue_b12;
        v26 = sub_144db6340(v15);
        if (v26 != 0) {
            v27 = sub_1401a2a90(v26 + 1664, 0x69697274);
            if ((uint8_t)v27 != 0) {
                *(uint64_u *)local_b0 = (v27 & 0xffffffffffffff00) | 1;
                goto L_b38;
            }
        }
        if ((local_d8 <= 6 && ((uint32_t)114 >> (local_d8 & 0x1f)) & 1) || (uint8_t)(v5->f0xfa_8 - 9) < 6) {
            local_d4 = 0;
        }
    L_b38:
        if (v19 == 0) {
            if (!(0.5f >= v18)) {
                if (0.75f >= v18) {
                    v28 = *(uint64_u *)local_c0;
                    *(uint64_u *)local_c0 = (v28 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v28 + 1);
                }
            } else {
                v29 = *(uint64_u *)local_c8;
                *(uint64_u *)local_c8 = (v29 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v29 + 1);
            }
        } else {
            v30 = *(uint64_u *)local_d0;
            *(uint64_u *)local_d0 = (v30 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v30 + 1);
        }
    continue_b12:
        v31 = (int32_t)v1->f0x2150_32;
        v3 = v3 + 1;
    } while (v3 < v31);
    if ((*(uint8_t *)local_b0 & 1) == 0) {
        return v31;
    }
    v32 = *(uint64_u *)local_d0;
    v33 = (uint8_t)v32 | *(uint8_t *)local_c8 | *(uint8_t *)local_c0;
    if (v33 == 0) {
        return (v32 & 0xffffffffffffff00) | v33;
    }
    if (((*(uint8_t *)local_c8 < 4) & ((uint8_t)local_d4 & (*(uint8_t *)local_d0 == 0)) & (*(uint8_t *)local_c0 < 4)) != 0) {
        v1 = (struct s_141fea8f0_33 *)((v32 & 0xffffffffffffff00) | 4);
        a1->f0xb274_8 = a1->f0xb274_8 | (uint8_t)(uint64_t)v1;
        return (uint64_t)v1;
    }
    v34 = *(uint8_t *)local_d0;
    v1 = (struct s_141fea8f0_33 *)((v32 & 0xffffffffffffff00) | 2);
    if (v34 < 2) {
        if (v34 != 1 || ((uint8_t)*(uint64_u *)local_c8 | *(uint8_t *)local_c0) == 0) {
            return (uint64_t)v1;
        }
    }
    a1->f0xb274_8 = a1->f0xb274_8 | (uint8_t)(uint64_t)v1;
    return (uint64_t)v1;
}
