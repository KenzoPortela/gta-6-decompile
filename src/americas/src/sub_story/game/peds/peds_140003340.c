#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/task/ai_14361b0b0.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d93e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575cda0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4110.h"

uint64_t sub_140003340(struct s_140003340_0 *a1, struct s_140003340_1 *a2, struct s_141159b80_0 *a3)
{
    struct s_140003340_32 *v1, *v23;
    struct s_140003340_33 *v2;
    uint64_t v3, v27;
    struct s_140003340_34 *v4;
    uint32_t v5, v9, v19;
    uint8_t v6, v21, v22;
    uint128_t v7, v10, v13, v15, v17;
    struct s_140003340_35 *v8;
    float v11, v12, v14, v16, v20;
    struct s_140003340_36 *v18;
    struct s_140003340_38 *v24;
    struct s_140003340_39 *v25;
    struct s_140003340_40 *v26;
    struct s_1400b25e0_0 *v28;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];

    sub_143622990(a1);
    if (a2 != NULL) {
        v1 = (struct s_140003340_32 *)a2->f0xb0_64;
        if (v1 != NULL) {
            sub_14361f900(v1);
            if (v1->f0x6b_8 == 1) {
                v2 = (struct s_140003340_33 *)a1->f0x150_64;
                v3 = sub_144d9f7c0(v2->f0x9c_32);
                v4 = (struct s_140003340_34 *)sub_144ecfea0(v3);
                v5 = v4->f0x10_32;
                v6 = 1;
                local_a8 = *(uint128_t *)v4;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v5, 1,   &v7);
                v8 = (struct s_140003340_35 *)sub_144edcb10(v3);
                v9 = v8->f0x10_32;
                local_b8 = *(uint128_t *)v8;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v9, 1,   &v10);
                v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v7);
                v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v13 = fmodf(v12 + v11, 6.2831855f);
                v14 = as_f32((uint32_t)v13) - v12;
                v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
                v16 = f32_max_x86(as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v15));
                ((void (*)(FD_ANYARGS))sub_145bc4110)(v2,   &v17);
                v18 = (struct s_140003340_36 *)sub_144edcaf0(v3);
                v19 = v18->f0xc_32;
                if (v19 != 0) {
                    if (v19 != 5) {
                        v6 = 0;
                    } else {
                        v20 = v18->f0x0_f32;
                        v6 = 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000))), v20);
                    }
                }
                v21 = a2->f0xd7_8;
                v22 = !(v16 > as_f32((uint32_t)v17)) | v6;
                if ((((v16 > as_f32((uint32_t)v17)) | v6) & (v21 ^ 1)) == 1) {
                    sub_143622a20(a1);
                }
                if ((v22 | v21) == 0) {
                    sub_144fb81a0(sub_144e2c880(v3), &local_d8, 1);
                    v23 = (struct s_140003340_32 *)a2->f0xb0_64;
                    if (v23 == NULL || v23->f0x86_8 != 1) {
                        *(uint128_t *)local_e8 = local_d8;
                    } else {
                        local_c8 = *(uint128_t *)(a1->f0x150_64 + 112);
                        sub_144dc3790(&local_c8, local_88);
                        sub_141159b80(a3, local_98);
                        sub_14575cda0(a2, local_e8, local_98, local_88);
                    }
                    a1->f0x140_32 = (uint32_t)as_u128(atan2f(*(uint128_u *)local_e8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_e8[4]));
                    a1->f0x144_32 = 0;
                    a1->f0x148_8 = a1->f0x148_8 | 1;
                    a1->f0x158_32 = 20;
                    a1->f0x15c_32 = *(uint32_u *)&g_14abbef40;
                    a1->f0x18c_8 = 2;
                }
            }
            if (a1->f0x18c_8 == 0) {
                a1->f0x158_32 = 1500;
                a1->f0x15c_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x148_8 = a1->f0x148_8 | 1;
                a1->f0x18c_8 = 1;
            }
            if (v1->f0x8c_8 == 1) {
                v24 = *(ptr_u *)(sub_144e74830() + 16);
                sub_1456d93e0(0, v1->f0x90_32, v24->f0x88_32, v24->f0x7c_32, 0);
            }
            sub_14361f920(a1, v1);
            if (a2->f0xd7_8 == 1) {
                v25 = (struct s_140003340_39 *)sub_144da10f0(*(uint32_u *)(a1->f0x150_64 + 156));
                if (v25 != NULL) {
                    v26 = (struct s_140003340_40 *)sub_1408b2870(v25->f0x660_64, 14);
                    if (v26 != NULL) {
                        v26->f0x290_32 = 0xffffffff;
                    }
                }
                if ((uint8_t)sub_1458ac6e0(*(uint32_u *)(a2->f0xb8_64 + 156)) != 0) {
                    sub_14361b0b0(a2);
                }
            }
        }
    }
    v27 = sub_144e6ea40(*(uint32_u *)(a1->f0x150_64 + 156));
    if (v27 == 0) {
        return v27;
    }
    v28 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v27);
    sub_1400b25e0(v28, 0xa7cc4466);
    return sub_1400b25e0(v28, 0x75b049a2);
}
