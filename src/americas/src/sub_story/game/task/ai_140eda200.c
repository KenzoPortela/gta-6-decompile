#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140eda200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140c29e90.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda6b0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140eda200(uint64_t a1, struct s_140eda200_1 *a2, float a3)
{
    void *v1, *v2, *v3, *v15, *v16;
    float v4;
    struct s_140eda200_35 *v5;
    uint128_t v6, v17, v18, v19, v21, v29, v30;
    uint32_t v7, v12, v13, v14, v22, v23, v25, v26;
    uint64_t v8, v10, v20, v27;
    struct s_140a51600_1 *v9;
    struct s_140eda200_36 *v11;
    struct s_140eda200_37 *v24;
    struct s_1452e2b10_0 *v28;
    uint8_t local_23b[15];
    uint32_t local_22c;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[269];

    v1 = (void *)a2 + 272;
    sub_140c47c80(v1);
    a2->f0x130_64 = 0;
    a2->f0x108_32 = *(uint32_u *)&g_14abbef40;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_23b[6] = 0;
        *(uint64_u *)&local_23b[1] = 0;
    }
    *(uint8_t *)&local_23b[14] = 32;
    *(uint16_u *)&local_23b[2] = 8224;
    *(uint16_u *)&local_23b[6] = 257;
    *(uint16_u *)&local_23b[10] = 4609;
    *(uint8_t *)local_23b = 22;
    *(uint8_t *)&local_23b[12] = 16;
    v2 = (void *)(a1 & 0xfffffffffffffff0);
    sub_140019da0(a2->f0x23c_32, &local_22c);
    v3 = (void *)sub_140c29e20(local_22c);
    if (v3 == NULL) {
        *(uint8_t *)&local_23b[6] = 17;
        *(uint8_t *)&local_23b[8] = 1;
        sub_140c29e90(local_1e8);
        v4 = *(float_u *)&local_1e8[100];
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL || v5->f0x161_8 == 0) {
            *(uint8_t *)&local_23b[6] = 17;
            *(uint8_t *)&local_23b[8] = 1;
        }
        v4 = as_f32((uint32_t)sub_140eda6b0(v3, v2));
    }
    a2->f0x118_f32 = f32_max_x86(a3, v4);
    v6 = *(uint128_t *)(v2 + 112);
    local_228 = 0;
    v7 = a2->f0xe8_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = (v7 >> 17) & 0x1f;
        v11 = *(ptr_u *)(g_14abbe7c0 + (v10 << 3));
        if (v11 == NULL) {
            v12 = v7;
        } else {
            v13 = *(uint32_u *)(v11->f0x28_64 + (v8 << 2));
            if (((v13 >> 17) & 0x3ff) != v7 >> 22) {
                v12 = v7;
            } else {
                v14 = v11->f0x30_32;
                if ((v13 & v14) != v14) {
                    v12 = v7;
                } else {
                    v15 = (void *)v11->f0x0_64;
                    if (v15 == NULL) {
                        v12 = v7;
                    } else {
                        v16 = v15 + v11->f0x8_32 * (uint32_t)v8;
                        if (*(uint8_t *)(v16 + 48) != 3) {
                            v12 = v7;
                        } else {
                            if ((uint8_t)sub_140ea2340(v16, &local_228) != 0) {
                                v17 = local_228;
                                v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v17));
                                v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
                                v21 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), ((uint128_t)v20 << 64) | v20, 0, 1, 2, 4);
                                goto L_b21;
                            }
                            v22 = a2->f0xe8_32;
                            v23 = v22 & 0x1ffff;
                            if (v23 == 0x1ffff) {
                                v9 = NULL;
                                goto L_b19;
                            }
                            v10 = (v22 >> 17) & 0x1f;
                            v8 = v23;
                            v12 = v22;
                        }
                    }
                }
            }
        }
        v24 = *(ptr_u *)(g_14abbe7c0 + (v10 << 3));
        if (v24 == NULL) {
            v9 = NULL;
        } else {
            v25 = v24->f0x30_32;
            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)(uint32_t)v8 << 2));
            v9 = (struct s_140a51600_1 *)((((v12 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? (uint32_t)v8 * v24->f0x8_32 + v24->f0x0_64 : 0);
        }
    }
L_b19:
    *(uint32_u *)&local_1e8[40] = 0;
    *(v256_u *)&local_1e8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1e8 = (void *)&g_1466e4b68;
    *(v256_u *)&local_1e8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1e8[96] = 0x1ffff;
    *(uint128_u *)&local_1e8[100] = 0;
    *(uint128_u *)&local_1e8[112] = 0;
    *(uint32_u *)&local_1e8[128] = 0xffffff;
    *(uint8_t *)&local_1e8[268] = 0;
    *(uint128_u *)&local_1e8[136] = 0;
    *(uint32_u *)&local_1e8[152] = 0;
    *(uint128_t *)&local_1e8[160] = 0;
    *(uint8_t *)&local_1e8[176] = 0;
    *(uint128_u *)&local_1e8[184] = 0;
    *(uint8_t *)&local_1e8[200] = 0;
    *(uint32_u *)&local_1e8[224] = 0;
    *(uint128_t *)&local_1e8[208] = 0;
    *(uint128_t *)&local_1e8[240] = 0;
    *(uint64_u *)&local_1e8[256] = 0;
    sub_144fdb460(local_1e8);
    sub_140a51600(local_1e8, v9);
    sub_140eda8b0(&local_1f8, v2, local_1e8, 0.0, 1);
    v21 = local_1f8;
    v27 = *(uint64_u *)&local_1e8[256];
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    v28 = *(ptr_u *)&local_1e8[240];
    if (v28 != NULL) {
        sub_1452e2b10(v28, *(uint16_u *)&local_1e8[232]);
    }
L_b21:
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_208 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v29, v29, 1, 3), v21);
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_218 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v30, v30, 1, 3), v6);
    sub_140eda650(local_1e8, v2, &local_218, &local_208);
    *(ptr_u *)&local_1e8[56] = local_23b;
    *(uint32_u *)&local_1e8[156] = 0x3fc00000;
    sub_140edb250(v1, local_1e8);
    return;
}
