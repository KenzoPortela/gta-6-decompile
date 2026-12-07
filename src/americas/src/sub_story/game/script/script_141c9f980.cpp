#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141c9f980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/audio/audio_14076d330.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/network/network_1451c3440.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/task/ai_1453b9a60.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a6ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7020.h"

uint128_t class_1463cd450::vf6(uint64_t a2, struct s_14000e2a0_36 *a3, uint64_t x1)
{
    uint32_t v1, v2, v4, v38, v41, v43, v52;
    uint64_t v3, v5, v6, v7, v12, v13, v23, v37, v39;
    int32_t v8, v11, v14;
    void *v9, *v15, *v20, *v40;
    struct s_141c9f980_32 *v10;
    int16_t v16;
    struct s_141c9f980_34 *v17;
    uint16_t v18;
    struct s_141c9f980_33 *v19;
    uint8_t v21, v22, v24, v28, v29, v31, v34, v35;
    float v25, v26, v27, v30, v32, v33, v36;
    uint128_t v42, v44, v45, v46, v47, v48, v49, v50, v51;
    uint32_t local_b0;
    uint8_t local_ac[36];
    uint128_t local_88;
    uint128_t local_78;

    sub_1459a6ff0(this, 0, 1, 0);
    v1 = a3->f0x11c_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_14522a010(a3);
        v2 = a3->f0x11c_32;
    }
    this->f0x1644_32 = v2;
    v3 = sub_144eb6c10(a3);
    v4 = this->f0x15f0_32;
    this->f0x15f0_32 = 0;
    if ((int32_t)v3 < 1) {
        this->f0x15f4_32 = 0;
    } else {
        v5 = (uint32_t)v3;
        v6 = *(uint64_u *)&g_14a9e88c0;
        *(uint64_u *)&local_ac[12] = a2;
        *(ptr_u *)&local_ac[28] = ((char *)((void *)this)) + 16;
        local_b0 = v4 - 1;
        *(uint64_u *)&local_ac[20] = v6;
        *(ptr_u *)&local_ac[4] = ((char *)((void *)this)) + 104;
        v7 = 0;
        v8 = 1;
        for (;;) {
            v9 = (void *)(v7 * 160 + *(uint64_u *)&local_ac[28]);
            sub_1453b9a60(((struct s_1412c9640_32 *)(v9)));
            v10 = (struct s_141c9f980_32 *)sub_144eb7050(a3, (uint32_t)v7);
            if (v10 == NULL) {
                v11 = this->f0x15f0_32;
                break;
            }
            v12 = v7 + 1;
            if (v12 >= v5) {
                v13 = 0;
            } else {
                v13 = sub_144eb7050(a3, (uint32_t)v12);
            }
            v14 = local_b0;
            v15 = ((char *)((void *)a3)) + (v7 << 3);
            v16 = *(uint16_u *)(((char *)(v15)) + 4);
            if (v16 == -1) {
                v17 = NULL;
            } else {
                v18 = v10->f0x14_16;
                if (v18 > 4799) {
                    v17 = NULL;
                } else {
                    v19 = ((struct s_140073030_34 *)(*(ptr_u *)(*(uint64_u *)&local_ac[20] + ((uint64_t)v18 << 3) + 3120)));
                    if (v19 == NULL) {
                        v17 = NULL;
                    } else if (v19->f0x18_16 <= (uint32_t)v16) {
                        v17 = NULL;
                    } else {
                        v17 = (struct s_141c9f980_34 *)(((uint64_t)(uint32_t)v16 << 5) + v19->f0x10_64);
                    }
                }
            }
            *(uint32_u *)(((char *)(v9)) + 92) = 0x42c80000;
            *(uint128_t *)v9 = *(uint128_u *)v10;
            v20 = ((char *)(v9)) + 158;
            v21 = (*(uint8_t *)v20 & 0xfd) | ((v10->f0xc_8 >> 3) & 2);
            *(uint8_t *)v20 = v21;
            v22 = (v21 & 0xfb) | ((v10->f0x2c_8 > 2) << 2);
            *(uint8_t *)v20 = v22;
            if (v17 == NULL) {
                v23 = __clobbered_r9;
            } else {
                v24 = v17->f0x14_32;
                if ((v24 & 0x20) != 0) {
                    v25 = v17->f0x8_f32;
                    v26 = 0.0f;
                    v23 = __clobbered_r9;
                    v27 = v25 * v26;
                } else {
                    v28 = v17->f0x1a_8;
                    v29 = v17->f0x1b_8;
                    v23 = (__clobbered_r9 & 0xffffffffffffff00) | v29;
                    if (v29 == 0) {
                        v25 = v17->f0x8_f32;
                        v27 = f32_fma(-0.5f, (float)(int32_t)(uint32_t)v28, 0.5f) * v25;
                        v23 = v28;
                    } else if (v28 != 0) {
                        v25 = v17->f0x8_f32;
                        v27 = (v25 + v17->f0xc_f32) * 0.5f;
                    } else {
                        v25 = v17->f0x8_f32;
                        v30 = f32_fma(-0.5f, (float)(int32_t)(uint32_t)v29, 0.5f);
                        v23 = v29;
                        v27 = v25 * v30;
                    }
                }
                *(float_u *)(((char *)(v9)) + 120) = v27;
                *(float_u *)(((char *)(v9)) + 124) = v25;
                v31 = (v22 & 0xfe) | ((v24 >> 5) & 1);
                *(uint8_t *)v20 = v31;
                *(uint8_t *)v20 = (v31 & 0xf7) | ((uint8_t)(v17->f0x14_32 >> 7) & 8);
                if ((v17->f0x14_8 & 0x20) != 0) {
                    v32 = 0.5f * v17->f0x8_f32;
                } else {
                    v33 = v17->f0x8_f32;
                    v34 = v17->f0x1b_8;
                    v35 = v17->f0x1a_8;
                    if (v34 == 0) {
                        v36 = (float)(int32_t)(uint32_t)v35;
                    } else {
                        if (v35 != 0) {
                            *(float_u *)(((char *)(v9)) + 112) = f32_fma(0.5f, v17->f0xc_f32, v33 * (float)(int32_t)(uint32_t)v35);
                            *(float_u *)(((char *)(v9)) + 116) = f32_fma(0.5f, v17->f0xc_f32, (float)(int32_t)(uint32_t)v34 * v17->f0x8_f32);
                            goto L_b25;
                        }
                        v36 = (float)(int32_t)(uint32_t)v34;
                    }
                    v32 = v36 * 0.5f * v33;
                }
                *(float_u *)(((char *)(v9)) + 116) = v32;
                *(float_u *)(((char *)(v9)) + 112) = v32;
            }
        L_b25:
            if (*(uint16_u *)v15 == 0xffff) {
                v37 = 0;
            } else {
                v37 = (v23 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v15)) + 6);
            }
            v38 = *(uint32_u *)v15;
            *(uint32_u *)local_ac = v38;
            if (v8 < v14) {
                v39 = v8;
                v40 = (void *)(v39 * 160 + *(uint64_u *)&local_ac[4]);
                v41 = v14 - v8;
                for (;;) {
                    if (*(uint32_u *)v40 == v38) {
                        v42 = *(uint64_u *)(((char *)(v40)) - 8);
                        local_78 = v_shuffle32x4(v42, v42, 0, 1, 4, 4);
                        sub_1451c3440(((struct s_1451c3440_0 *)(v9)), &local_78, local_ac, v37);
                        v8 = (uint32_t)v39 + 1;
                        goto continue_b31;
                    }
                    v39 = v39 + 1;
                    v40 = ((char *)(v40)) + 160;
                    v43 = v41 - 1;
                    if (v41 == 1) break;
                    v41 = v43;
                }
            }
            if (v13 == 0) {
                v44 = 0;
            } else {
                v45 = v_fsub32x4(*(uint128_u *)v13, *(uint128_u *)v10);
                v46 = v_shuffle32x4(v45, 0, 0, 1, 6, 3);
                v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = rsqrtps(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
                v50 = v_fmul32x4(v49, v45);
                v51 = (uint128_t)as_u32(f32_fma((float)(int32_t)(int8_t)v37, *(float_u *)(((char *)(v9)) + 124), *(float_u *)(((char *)(v9)) + 120)));
                v44 = v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v49), v46, u128(0x8000000080000000, 0x8000000080000000)), v50, 0, 0, 5, 4), v50, 2, 0, 4, 5));
            }
            local_88 = v44;
            sub_1451c3440(((struct s_1451c3440_0 *)(v9)), &local_88, local_ac, v37);
        continue_b31:
            v52 = this->f0x15f0_32 + 1;
            this->f0x15f0_32 = v52;
            if (v12 == v5) {
                v11 = v52;
                break;
            }
            v7 = v12;
        }
        this->f0x15f4_32 = v11 > 1;
        if (v11 >= 1) {
            return this->vf22(((struct s_140001440_32 *)(*(uint64_u *)&local_ac[12])));
        }
    }
    return sub_14038b5b0(this);
}
