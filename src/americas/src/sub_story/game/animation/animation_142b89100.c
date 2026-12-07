#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b89100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/control/control_14053f7f0.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cefbe0.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145efd210.h"

void sub_142b89100(struct s_142b89100_0 *a1)
{
    uint128_t v1, v19, v20;
    struct s_142b89100_33 *v2;
    int32_t v3;
    int16_t v4;
    uint64_t v5, v6, v8, v9, v18, v21, v30, v31;
    uint32_t v7, v22, v23, v27, v28;
    struct s_142b89100_41 *v10;
    struct s_142b89100_43 *v11, *v16;
    uint16_t v12, v13, v14, v15, v17;
    struct s_140dd72d0_1 *v24, *v26;
    struct s_142b89100_44 *v25;
    struct s_142b89100_45 *v29;
    uint8_t local_18b0[8];
    uint8_t local_18a8[64];
    uint128_t local_1868;
    uint8_t local_268[548];

    __chkstk();
    if ((uint8_t)sub_144ec0400(a1->f0x0_64, a1->f0x8_32, a1->f0x10_8, 0) == 0) {
        return;
    }
    v1 = *(uint128_t *)((void *)a1 + 32);
    v2 = (struct s_142b89100_33 *)a1->f0x0_64;
    v3 = a1->f0x8_32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        sub_145efd210(&local_1868, v2, (uint32_t)v3);
        v1 = local_1868;
    }
    v4 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v2->f0x20_64 + 248) + ((int64_t)v3 << 1));
    sub_144e25ab0(*(uint64_u *)(sub_144e25990(v2->f0x9c_32) + 24), local_18b0, (uint32_t)v4);
    sub_14053f620(&local_1868);
    *(uint64_u *)local_268 = 1000;
    *(uint64_u *)&local_268[8] = 123;
    *(uint32_u *)&local_268[508] = 0x1ffff;
    *(uint64_u *)&local_268[512] = 0;
    *(uint64_u *)&local_268[520] = 0x100000000;
    *(uint32_u *)&local_268[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = *(uint64_u *)v5;
    if (v6 == 0) {
        *(uint32_u *)&local_268[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    if (v6 == 0) {
        *(uint32_u *)&local_268[536] = 0;
    }
    *(uint8_t *)&local_268[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    if (v6 == 0) {
        *(uint32_u *)&local_268[544] = 0;
    }
    *(uint8_t *)&local_268[532] = *(uint8_t *)&local_268[532] | 1;
    sub_140dd72b0(local_268, a1->f0xc_32);
    sub_14053f610(local_268, a1->f0x30_32);
    v7 = *(uint32_u *)local_18b0;
    v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
    if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
        v9 = 0;
    } else {
        v10 = *(ptr_u *)v8;
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v11 = *(ptr_u *)(v10->f0x8_64 + 32);
            if (v11 == NULL) {
                v9 = 0;
            } else if (v11->f0x10_8 != 6) {
                v12 = *(uint16_u *)&local_18b0[6];
                v9 = VCALL(v11, 9)(v11, v12 != 0xffff ? (uint32_t)v12 : 0);
            } else {
                v13 = *(uint16_u *)&local_18b0[4];
                if (v13 == 0xfffe) {
                    v14 = *(uint16_u *)&local_18b0[6];
                    v9 = VCALL(v11, 9)(v11, v14 != 0xffff ? (uint32_t)v14 : 0);
                } else {
                    v15 = (uint16_t)sub_1403dc2f0(v10, v13);
                    if (v15 == 0xffff) {
                        v9 = 0;
                    } else if (v15 >= v11->f0x9a_16) {
                        v9 = 0;
                    } else {
                        v16 = *(ptr_u *)(v11->f0x70_64 + ((uint64_t)v15 << 3));
                        if (v16 == NULL) {
                            v9 = 0;
                        } else {
                            v17 = *(uint16_u *)&local_18b0[6];
                            v9 = VCALL(v16, 9)(v16, v17 != 0xffff ? (uint32_t)v17 : 0);
                        }
                    }
                }
            }
        }
    }
    v18 = *(uint64_u *)local_18b0;
    v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v20 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), 0));
    v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    *(uint128_t *)local_18a8 = v_shuffle32x4(v_fmul32x4(v20, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v21 << 64) | v21, 0, 1, -1, 4);
    *(uint128_t *)&local_18a8[32] = v1;
    *(uint64_u *)&local_18a8[48] = v18;
    *(uint64_u *)&local_18a8[56] = v9;
    *(uint128_t *)&local_18a8[16] = 0;
    sub_14053f7f0(&local_1868, local_18a8);
    sub_142b7aed0(local_268, 0);
    v22 = a1->f0x34_32;
    if (v22 != 0x1ffff) {
        v23 = v22 & 0x1ffff;
        if (v23 == 0x1ffff) {
            v24 = NULL;
            sub_140dd72d0(local_268, v24);
        } else {
            v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
            if (v25 == NULL) {
                v26 = NULL;
            } else {
                v27 = v25->f0x30_32;
                v28 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v23 << 2));
                v26 = (struct s_140dd72d0_1 *)((((v22 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? v23 * v25->f0x8_32 + v25->f0x0_64 : 0);
            }
            sub_140dd72d0(local_268, v26);
        }
    }
    *(uint32_u *)&local_18a8[8] = 0xffffffff;
    sub_140dd7330(a1->f0x0_64, &local_1868, local_18a8, 0, 0);
    v29 = (struct s_142b89100_45 *)sub_144eb3780(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v29 != NULL) {
        if ((uint8_t)sub_1406035a0(v29, 0, v29->f0xf4c_32, 0) != 0) {
            v30 = *(uint64_u *)&g_146df5b88;
            v31 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
            *(uint64_u *)&g_146df5b88 = v31;
            sub_140cefbe0(a1->f0x0_64, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, f32_to_i32_trunc((float)(int32_t)((uint32_t)v31 & 0x7fff) * 0.15258789f) + 5000, 1);
        }
    }
    *(uint64_u *)&local_268[8] = 123;
    sub_1404b6840(&local_1868);
    return;
}
