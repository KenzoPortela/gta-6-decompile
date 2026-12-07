#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1446419f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/control/control_140a10c00.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/stats/stats_1418b0330.h"
#include "americas/src/sub_story/game/stats/stats_1418b0370.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c57f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fae540.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void class_1466605f0::vf12(struct s_1446419f0_1 *a2)
{
    void *v1;
    struct s_1446419f0_32 *v2;
    struct s_1446419f0_33 *v3, *v21, *v27;
    struct s_1446419f0_34 *v4;
    uint16_t v5;
    uint128_t v6, v13, v15, v17, v18, v19, v30, v33, v36, v37, v40, v43, v45;
    uint32_t v7, v8, v9, v10, v16, v23, v31, v34, v42;
    uint64_t v11, v14, v28, v44;
    struct s_1446419f0_1 *v12;
    struct s_1446419f0_36 *v20;
    struct s_1446419f0_37 *v22;
    struct s_1446419f0_38 *v24;
    struct s_1446419f0_39 *v25;
    struct class_1463cbb20 *v26;
    struct s_1446419f0_40 *v29;
    struct s_1446419f0_41 *v32;
    float v35, v38, v39, v41;
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = ((char *)((void *)this)) + 1552;
    *(uint128_t *)v1 = 0;
    v2 = (struct s_1446419f0_32 *)this->f0x10_64;
    v3 = (struct s_1446419f0_33 *)this->f0x5f0_64;
    if (v3 != NULL) {
        if (*(uint8_t *)(((char *)((void *)v3)) + (uint64_t)v3->f0x180_32 * 320 + 400) != 0 && (this->f0xa9b_8 & 2) == 0) {
            v4 = (struct s_1446419f0_34 *)sub_1418b0330(v3);
            if (v4 != NULL) {
                v5 = v4->f0x20_16;
                if (v5 != 0) {
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
                    v7 = (uint32_t)(uint16_t)v6 | 0x10000;
                    v8 = 0;
                    do {
                        v9 = *(uint32_u *)(((char *)(sub_140300cf0(((void *)(v4->f0x18_64)), v4->f0x20_16, v8))) + 48);
                        ((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf35(((struct s_1402c5990_0 *)(local_f0)), v9, 0, 0);
                        v10 = *(uint32_u *)local_f0;
                        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
                        if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) goto continue_b10;
                        v12 = ((struct s_1446419f0_1 *)(*(ptr_u *)v11));
                        if (v12 != NULL && v12->f0x156_8 == 1) {
                            v13 = *(uint128_t *)(((char *)((void *)v12)) + 128);
                            v14 = *(uint64_u *)local_f0;
                            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            local_d8 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v13);
                            sub_14026e850(&local_e8, ((struct s_14002cd70_0 *)(v12)), v14, ((uint64_t)(&local_d8)), v7);
                            *(uint128_t *)v1 = v_fadd32x4(*(uint128_t *)v1, local_e8);
                        }
                    continue_b10:
                        v16 = v8 + 1;
                        v8 = v16;
                    } while (v5 != v8);
                    v17 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v5);
                    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                    v19 = rcpps(v18);
                    *(uint128_t *)v1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), *(uint128_u *)v1);
                }
            }
        }
    }
    v20 = (struct s_1446419f0_36 *)this->f0x128_64;
    if (v20 != NULL) {
        v21 = (struct s_1446419f0_33 *)this->f0x5f0_64;
        if (v21 != NULL && (v21->f0x3f_8 & 2) != 0) {
            v22 = (struct s_1446419f0_37 *)sub_144e63d10(*(uint32_u *)(this->f0x10_64 + 156));
            if (v22 != NULL) {
                v23 = v20->f0xb0_32;
                if ((v23 & 0x18000000) != 0) {
                    if ((v23 >> 27) & 1) {
                        v22->f0x222_8 = v22->f0x222_8 | 0x10;
                    }
                    if ((v23 >> 28) & 1) {
                        v22->f0x222_8 = v22->f0x222_8 | 8;
                    }
                }
                v24 = (struct s_1446419f0_38 *)sub_140a111f0(v22->f0x14c_32, ((void *)(v22->f0x150_64)), 0x19c16246);
                if (v24 != NULL) {
                    v25 = (struct s_1446419f0_39 *)sub_144eda700(v2->f0x9c_32);
                    if (v25 != NULL) {
                        sub_1412f1610(v22, 0x19c16246);
                        v25->f0x600_64 = v24->f0x38_64;
                    }
                }
            }
        }
    }
    if ((this->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        return;
    }
    if ((uint8_t)sub_14501bbd0(this->f0x220_32, this->f0x270_8) != 0) {
        a2->f0x4_8 = 1;
        return;
    }
    v26 = (struct class_1463cbb20 *)this->f0x7d0_64;
    if (((uint8_t (*)(FD_ANYARGS))v26->vt->vf3)(v26)   != 0) {
        a2->f0x4_8 = 1;
        return;
    }
    v27 = (struct s_1446419f0_33 *)this->f0x5f0_64;
    if (v27 == NULL || (v27->f0x38_8 & 8) != 0) {
        a2->f0x4_8 = 1;
        return;
    }
    v28 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
    if (v28 != 0) {
        if (!(v27->f0x50_f32 >= v27->f0x70_f32)) {
            v29 = (struct s_1446419f0_40 *)sub_144ecfea0(((void *)(v28)));
            v30 = *(uint128_t *)v29;
            v31 = v29->f0x10_32;
            v32 = (struct s_1446419f0_41 *)sub_145033e90(((void *)(v28)));
            v33 = *(uint128_t *)v32;
            v34 = v32->f0x10_32;
            v35 = as_f32((uint32_t)sub_1430c57f0(v27));
            if (v35 > 0.0f) {
                local_b8 = v33;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v34, 1,   &v36);
                local_c8 = v30;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v31, 1,   &v37);
                v38 = as_f32((uint32_t)v36) - as_f32((uint32_t)v37);
                v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v40 = fmodf(v39 + v38, 6.2831855f);
                v41 = as_f32((uint32_t)v40) - v39;
                v42 = v2->f0x9c_32;
                v43 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v41 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v40, as_u32(v41), 0, 32));
                v44 = sub_144e63d10(v42);
                sub_144fae540(*(uint64_u *)(sub_1450bb780(v42) + 8), &local_e8);
                v45 = insert128(v43, as_u32(as_f32((uint32_t)v43) / v35), 0, 32);
                *(uint128_t *)(v44 + 1584) = v_fadd32x4(v_shuffle32x4(v45, v45, -1, -1, 4, -1), local_e8);
            }
        }
    }
    a2->f0x4_8 = 1;
    return;
}
