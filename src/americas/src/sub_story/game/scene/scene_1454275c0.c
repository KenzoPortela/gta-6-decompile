#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1454275c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/peds/peds_1419238c0.h"
#include "americas/src/sub_story/game/peds/peds_141923920.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de180.h"

void sub_1454275c0(struct s_141923920_0 *a1)
{
    uint64_t v1, v6;
    int32_t v2;
    void *v3, *v4, *v7, *v11, *v16, *v17, *v18, *v19, *v22, *v23, *v24, *v25, *v26, *v27, *v28;
    struct s_1454275c0_32 *v5;
    struct s_1404a7680_0 *v8;
    uint128_t v9, v15;
    struct s_1454275c0_33 *v10;
    struct s_1454275c0_34 *v12;
    struct s_14093ff30_1 *v13;
    struct s_14093ff30_1 *v14;
    struct s_1454275c0_35 *v20;
    struct s_144e40a00_0 *v21;
    struct s_1409519a0_0 *v29;
    uint8_t local_4c8[40];
    uint128_t local_4a0;
    uint64_t local_490;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[24];
    uint8_t local_428[680];
    uint8_t local_ae[38];

    *(uint64_u *)&local_4c8[32] = 0x100000000;
    v1 = 0;
    do {
        v2 = *(uint32_u *)(local_4c8 + v1 + 32);
        v3 = (void *)a1 + ((int64_t)v2 << 8);
        v4 = v3 + 64;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto continue_b6;
        if (v5->f0x30_8 != 4) goto continue_b6;
        v6 = ((int64_t)(1 - v2) << 8) + (uint64_t)a1;
        if ((*(uint8_t *)(v6 + 92) & 1) == 0) goto continue_b6;
        local_488 = *(uint128_t *)v3;
        if (as_f32((uint32_t)sub_14093f920(&local_488)) > 0.0f) {
            if (sub_144da31b0(v3 + 112) != 0) {
                v7 = v3 + 128;
                if (sub_144da31b0(v7) == 0) {
                    sub_1457de5b0(&local_4a0, *(uint64_u *)v4, 0xce428a97);
                    if ((uint8_t)sub_145213e80(&local_490, (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) != 0) {
                        sub_1452b3070(local_428);
                        *(uint32_u *)&local_428[676] = 0;
                        v8 = (struct s_1404a7680_0 *)sub_1419238c0(*(uint64_u *)v4);
                        sub_141923920(a1, local_428, v3, v8);
                        v9 = local_4a0;
                        *(uint64_u *)&local_448[16] = local_490;
                        *(uint128_t *)local_448 = v9;
                        sub_1412b2270(v8, local_448, v7, local_428);
                        sub_144de1380(local_ae);
                    }
                }
                v10 = (struct s_1454275c0_33 *)sub_144da31b0(v7);
                if (v10 == NULL) goto continue_b6;
                v11 = (void *)(v10->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_478 = *(uint128_t *)v3;
                sub_145020110(v11, &local_478, 1);
                v12 = (struct s_1454275c0_34 *)sub_144da31b0(v7);
                v13 = *(ptr_u *)(v6 + 48);
                v14 = *(ptr_u *)(v3 + 48);
                local_458 = *(uint128_t *)v3;
                v15 = sub_14093ff30(&local_458, v14, v13);
                sub_1451730b0(v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0), v15);
                sub_14093fcb0(a1, (uint32_t)v2);
                sub_14093f430(a1, (uint32_t)v2);
                v16 = (void *)sub_144da31b0(v7);
                v17 = *(ptr_u *)v16;
                VTCALL(v17, 3)(v16, 0xea1ad36d, v17);
                v18 = (void *)sub_144da31b0(v7);
                v19 = *(ptr_u *)v18;
                VTCALL(v19, 3)(v18, 0x30587b75, v19);
                v20 = *(ptr_u *)v4;
                v21 = (struct s_144e40a00_0 *)sub_1450bb780(v20->f0x9c_32);
                if (v21 == NULL) goto continue_b6;
                local_468 = u128(0x3f800000, 0x0);
                sub_140fdb5a0(v20, &local_468);
                v22 = (void *)sub_144da31b0(v7);
                VCALL(v22, 3)(v22, 0xa010a70d);
                sub_144e40a00(v21, local_428);
                v23 = (void *)sub_144da31b0(v7);
                v24 = *(ptr_u *)v23;
                VTCALL(v24, 3)(v23, 0x8ff7e5a7, v24);
                v25 = (void *)sub_144da31b0(v7);
                v26 = *(ptr_u *)v25;
                VTCALL(v26, 3)(v25, 0x54249d37, v26);
                v27 = (void *)sub_144da31b0(v7);
                v28 = *(ptr_u *)v27;
                VTCALL(v28, 3)(v27, 0xf2fdb384, v28);
                goto continue_b6;
            }
        }
        v29 = (struct s_1409519a0_0 *)sub_144da31b0(v3 + 128);
        if (v29 != NULL) {
            sub_1409519a0(v29, 1, 0x7585d45d);
        }
    continue_b6:
        v1 = v1 + 4;
    } while (v1 != 8);
    return;
}
