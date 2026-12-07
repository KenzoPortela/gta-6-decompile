#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1445456b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/system/system_140ca2fb0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/animation/animation_144545290.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e74220.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

uint64_t class_14662c6f0::vf4()
{
    struct s_1445456b0_32 *v1;
    float v2, v3, v25, v26, v27, v31, v32;
    uint128_t v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v28,
        v29, v30;
    struct s_1445456b0_33 *v5;
    uint64_t v6;
    int32_t v7;
    void *v8;
    uint32_t v33, v34;
    struct s_1445456b0_34 *v35;
    v256_t v36;
    uint64_t local_4f0;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint8_t local_4c8[64];
    uint8_t local_488[772];
    uint8_t local_10e[29];

    v1 = (struct s_1445456b0_32 *)this->f0x40_64;
    v2 = v1->f0x5f0_f32;
    v3 = *(float_u *)(g_149e2ebc0 + ((uint64_t)*(uint8_t *)&g_149e2ebcc << 2));
    if (!(v3 * v3 > v2 * v2)) {
        this->f0x470_8 = 0;
    } else {
        v1 = (struct s_1445456b0_32 *)v1->f0x690_64;
        local_4f0 = (uint64_t)v1;
        v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v5 = ((struct s_1445456b0_33 *)(((char *)((void *)this)) + 112));
        v6 = 0;
        do {
            v7 = v5->f0x6c_32;
            if (v7 < 0) goto continue_b13;
            v8 = (void *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
            VCALL(v8, 27)(v8, (uint32_t)v7, local_4c8);
            v9 = *(uint32_u *)&local_4c8[48];
            v10 = *(uint128_t *)(((char *)(v8)) + 112);
            v11 = *(uint32_u *)&local_4c8[52];
            v12 = *(uint32_u *)&local_4c8[56];
            v13 = *(uint32_u *)&g_14abbef54;
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)(v8)) + 96), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(v8)) + 80), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v8)) + 64), v10)));
            local_4d8 = v14;
            v16 = v_shuffle32x4(v15, v10, 0, 1, 2, 7);
            v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v16));
            v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
            v19 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v10), 0, 1, 2, 7);
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
            sub_144e74220(&local_4e8, ((struct s_140118050_0 *)(v5)), ((struct s_140118050_0 *)(local_4c8)), &local_4d8);
            v22 = local_4e8;
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            v26 = as_f32(rsqrtss(as_u32(v25)));
            v27 = f32_fma(v25 * (v26 * v26), -0.5f, 0.5f);
            v1 = ((struct class_1465fb480 *)(((char *)((void *)v5)) + 64));
            v28 = *(uint128_t *)v1;
            v29 = v_shuffle32x4(v_fmul32x4(v28, v22), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            v32 = as_f32((uint32_t)v14) * (v31 - v5->f0x60_f32);
            if (v32 > 0.0f && 0.0f >= v5->f0x64_f32) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v28)) & 7) != 0) {
                    if (v5->f0x68_f32 > 0.05f) {
                        v33 = *(uint32_u *)&g_14abbef40;
                        if (v33 - v5->f0x70_32 >= 201) {
                            if (this->f0x470_8 != 1) {
                                v34 = v33;
                            } else {
                                sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
                                *(uint8_t *)&local_10e[22] = 0;
                                *(uint8_t *)&local_10e[28] = *(uint8_t *)&local_10e[28] | 2;
                                *(uint32_u *)&local_488[768] = v6;
                                sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x2a8f9981, v5->f0x68_32, 1);
                                sub_140ca3230(((struct s_1402232b0_2 *)(local_488)), 0xd2403a5d, 0xdd245b9c);
                                v35 = (struct s_1445456b0_34 *)local_4f0;
                                *(uint128_t *)local_488 = v21;
                                sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v35->f0x68_64, 0, local_488, 1);
                                sub_144de1380(local_10e);
                                v34 = *(uint32_u *)&g_14abbef40;
                            }
                            v5->f0x70_32 = v34;
                        }
                    }
                    v5->f0x68_32 = 0;
                }
            }
            v5->f0x68_f32 = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(v27, v26, v26) * v25)), v5->f0x68_f32);
            *(uint128_t *)v1 = local_4e8;
            v36 = *(v256_u *)local_4c8;
            *(v256_u *)(((char *)((void *)v5)) + 32) = *(v256_u *)&local_4c8[32];
            *(v256_u *)v5 = v36;
            v5->f0x60_f32 = v31;
            v5->f0x64_f32 = v32;
            *(uint128_t *)(((char *)((void *)v5)) + 80) = v21;
        continue_b13:
            this->f0x470_8 = 1;
            v5 = ((struct s_1445456b0_33 *)(((char *)((void *)v5)) + 128));
            v6 = v6 + 1;
        } while (v6 != 8);
    }
    return (uint64_t)v1;
}
