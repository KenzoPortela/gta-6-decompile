#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145345e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/renderer/renderer_140610750.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/camera/camera_143623490.h"
#include "americas/src/sub_story/game/task/ai_1436234f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

int32_t sub_145345e70(struct s_145345e70_0 *a1, struct s_145345e70_1 *a2, struct s_145345e70_2 *a3, struct s_1403cdc30_2 *a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    uint128_t v1, v11, v18, v23, v26, v29;
    uint8_t v2;
    struct s_140066b50_0 *v3;
    struct s_145345e70_32 *v4;
    uint64_t v5, v6, v7, v14;
    struct s_145345e70_33 *v8;
    float v9, v16, v17, v19, v21, v22, v24, v27, v28, v30, v31;
    uint32_t v10, v25;
    struct s_145345e70_35 *v12;
    struct s_145345e70_36 *v13;
    void *v15;
    struct s_145345e70_37 *v20;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a5;
    v2 = a7;
    v3 = (struct s_140066b50_0 *)a6;
    v4 = (struct s_145345e70_32 *)sub_144ecfea0(a3);
    v5 = sub_140610750(a1->f0x1c_32, a1->f0x20_32);
    if ((uint8_t)v5 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)v4;
        a2->f0x10_64 = v4->f0x10_64;
        v6 = (v5 & 0xffffffffffffff00) | v4->f0x18_8;
    } else {
        v7 = a3->f0x8_64 & 0xfffffffffffffff0;
        if (v3 == NULL) {
            v3 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(v7 + 156)));
        }
        if ((uint8_t)sub_145346220(v3) != 0) {
            v6 = sub_1403cd450(a1, a2, v1, a4, a3);
            return v6;
        }
        if (v2 != 0) {
            v8 = (struct s_145345e70_33 *)sub_145128070(a3);
        } else {
            v8 = (struct s_145345e70_33 *)sub_145033e90(a3);
        }
        v9 = *(float_u *)(a1->f0x10_64 + 72);
        if (!(0.0f >= v9)) {
            v10 = v4->f0x10_32;
            local_98 = *(uint128_t *)v4;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v10, 1,   &v11);
            v12 = (struct s_145345e70_35 *)a1->f0x30_64;
            v13 = (struct s_145345e70_36 *)v12->f0x6b8_64;
            if (((v13 != NULL) & ((v12->f0x6b0_64 != 0) & (v12->f0x6a8_64 != 0))) != 1 || v13->f0x30_32 != 4096) {
                v14 = sub_1436234f0(*(uint32_u *)(v7 + 156), v12);
                if ((uint8_t)v14 == 0) goto L_b21;
            } else {
                v15 = (void *)(v7 + 156);
                v14 = sub_143623490(*(uint32_u *)v15);
                if (a1->f0x3e_8 == 1) {
                    if ((uint8_t)v14 == 0) goto L_b21;
                    v14 = sub_140611c00(*(uint32_u *)v15);
                    if ((uint8_t)v14 == 0) goto L_b21;
                    v16 = as_f32((uint32_t)v11) + 3.1415927f;
                    v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v18 = fmodf(v17 + v16, 6.2831855f);
                    v19 = as_f32((uint32_t)v18) - v17;
                    a2->f0x10_64 = 0x3f00000000000000;
                    *(uint128_t *)a2 = 0;
                    v11 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
                    a2->f0x18_8 = 2;
                    return sub_144e2d0f0(a2, v11);
                }
                if ((uint8_t)v14 != 0) goto L_b23;
                v20 = (struct s_145345e70_37 *)sub_1403cca60(*(uint32_u *)v15);
                if (v20 != NULL) {
                    v21 = as_f32((uint32_t)v11) + v20->f0x7e8_f32;
                    v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v23 = fmodf(v22 + v21, 6.2831855f);
                    v24 = as_f32((uint32_t)v23) - v22;
                    v11 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
                }
            }
            v25 = v8->f0x10_32;
            local_a8 = *(uint128_t *)v8;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v25, 1,   &v26);
            v27 = as_f32((uint32_t)v11) - as_f32((uint32_t)v26);
            v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v29 = fmodf(v28 + v27, 6.2831855f);
            v30 = as_f32((uint32_t)v29) - v28;
            v31 = as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32)));
            if (!(f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31) >= v9 * 0.017453292f)) {
                v14 = __clobbered_rax;
                goto L_b21;
            }
        L_b23:
            *(uint128_t *)a2 = 0;
            a2->f0x10_64 = 0x3f00000000000000;
            a2->f0x18_8 = 2;
            return sub_144e2d0f0(a2, v11);
        }
        *(uint128_t *)a2 = *(uint128_t *)v8;
        a2->f0x10_64 = v8->f0x10_64;
        v6 = ((uint64_t)v8 & 0xffffffffffffff00) | v8->f0x18_8;
    }
    a2->f0x18_8 = v6;
    return v6;
L_b21:
    *(uint128_t *)a2 = *(uint128_t *)v8;
    a2->f0x10_64 = v8->f0x10_64;
    v6 = (v14 & 0xffffffffffffff00) | v8->f0x18_8;
    a2->f0x18_8 = v6;
    return v6;
}

int8_t sub_145346220(struct s_140066b50_0 *a1)
{
    uint64_t v1;

    if ((uint32_t)sub_1402648b0(a1, 0x6e2a4a53) == 512) {
        if ((uint8_t)sub_140066b50(a1, 0xd74d43bf) == 0) {
            v1 = sub_140066b50(a1, 0x7e4a226);
            return (uint8_t)v1 == 1;
        }
    }
    return 0;
}
