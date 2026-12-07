#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1436fc8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_1407ee900.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/physics/physics_142c252e0.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143061c00.h"
#include "americas/src/sub_story/game/stats/stats_143d9a380.h"
#include "americas/src/sub_story/game/peds/peds_144335050.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/network/network_145b82be0.h"

void class_1464d0b70::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint32_t v1, v13, v33;
    struct s_1436fc8f0_32 *v2, *v10;
    uint64_t v3, v6, v7;
    struct s_1401d89d0_1 *v4;
    struct s_143061c00_0 *v5;
    struct s_1436fc8f0_34 *v8;
    float v9, v18, v20, v21, v23, v24, v26, v29, v30, v32, v36, v39;
    struct s_1436fc8f0_35 *v11;
    void *v12, *v15;
    uint128_t v14, v16, v17, v19, v22, v25, v27, v28;
    bool v31;
    struct s_1436fc8f0_36 *v34;
    struct s_1436fc8f0_37 *v35;
    uint8_t v37;
    struct s_142c25630_0 *v38;
    uint8_t local_91[1];
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint8_t local_78[16];

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = a2->f0x78_32;
    if (v1 != 0) {
        v2 = (struct s_1436fc8f0_32 *)this->f0x980_64;
        if (v2 == NULL || (v2->f0x21_8 & 1) == 0) {
            v3 = ((uint64_t)(sub_140a31b90(((struct s_1400016d0_33 *)(*(uint64_u *)a3)))));
            if (v3 == 0) goto L_b11;
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
            if (v4 == NULL) goto L_b11;
            v5 = (struct s_143061c00_0 *)sub_1401d89d0(((struct s_1401eb240_34 *)(v3 + 128)), v4);
            if (v5 == NULL) goto L_b11;
            *(uint32_u *)local_90 = 0;
            if ((uint8_t)sub_143061c00(v5, local_90) == 0) goto L_b11;
            sub_14059ed00(((struct s_140026270_2 *)(local_88)), *(uint32_u *)local_90);
            v6 = (uint64_t)local_88;
            v7 = a2->f0x78_32;
        } else {
            v8 = (struct s_1436fc8f0_34 *)sub_14520f7a0(*(uint32_u *)(*(uint64_u *)a3 + 156));
            if (v8 == NULL) goto L_b11;
            v9 = v8->f0x490_f32;
            if (!(v9 >= 0.0f)) goto L_b11;
            if ((uint32_t)sub_145b82be0() == 2) {
                v9 = v9 * 1.09361f;
            }
            sub_143d9a380(((struct s_140026270_2 *)(local_78)), f32_to_i32_trunc(v9));
            v6 = (uint64_t)local_78;
            v7 = v1;
        }
        a2->f0xb8_64 = ((uint64_t)(sub_14059ee90(v7, 1, v6)));
    }
L_b11:
    v10 = (struct s_1436fc8f0_32 *)this->f0x980_64;
    if (v10 == NULL) {
        return;
    }
    if (v10->f0x14_32 != 0) {
        if (v10->f0x18_32 != 0) {
            v11 = (struct s_1436fc8f0_35 *)sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)a3)), 1);
            v10 = (struct s_1436fc8f0_32 *)this->f0x980_64;
            if (v11 != NULL) {
                v12 = ((char *)((void *)v11)) + ((int64_t)(int32_t)v10->f0x14_32 << 2);
                sub_14501bda0(v11->f0x308_64, v11->f0x2a45_8, local_90, *(uint16_u *)(((char *)(v12)) + 0x2a50), *(uint8_t *)(((char *)(v12)) + 0x2a52));
                v13 = *(uint32_u *)&g_14a9b3f50;
                v14 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_90))))), v13);
                v15 = ((char *)((void *)v11)) + ((int64_t)*(int32_u *)(this->f0x980_64 + 24) << 2);
                sub_14501bda0(v11->f0x308_64, v11->f0x2a45_8, local_90, *(uint16_u *)(((char *)(v15)) + 0x2a50), *(uint8_t *)(((char *)(v15)) + 0x2a52));
                v16 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_90))))), v13);
                v17 = v_shuffle32x4(v14, v16, 0, 4, -1, -1);
                v18 = this->f0x99c_f32;
                v19 = v_fmul32x4(v17, v17);
                v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                v21 = as_f32(rsqrtss(as_u32(v20)));
                if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20)) >= *(float_u *)(this->f0x980_64 + 28)) {
                    v22 = atan2f(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v16);
                    v23 = as_f32((uint32_t)v22) * 0.15915494f;
                    v24 = v23 + 0.25f;
                    v25 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v24 < 0.0f), 0, 32), insert128(v22, as_u32(v23 + 1.25f), 0, 32), insert128(v22, as_u32(v24), 0, 32));
                    v26 = as_f32((uint32_t)v25) - v18;
                    if (!(as_f32(as_u32(v26) & 0x7fffffff) > 1.0f)) {
                        v27 = insert128(v25, as_u32(v26), 0, 32);
                    } else if (v26 >= 0.0f) {
                        v27 = insert128(v25, as_u32(v26 + -1.0f), 0, 32);
                    } else {
                        v27 = insert128(v25, as_u32(v26 + 1.0f), 0, 32);
                    }
                    v28 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v29 = as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v28), as_f32((uint32_t)v27)) < 0.01f), 0, 32), (uint128_t)as_u32(v18), v25));
                } else {
                    v29 = -1.0f;
                }
                if (0.0f > v18) {
                    this->f0x99c_f32 = v29;
                    v18 = v29;
                } else if (as_f32(as_u32(v29 - v18) & 0x7fffffff) > 0.5f) {
                    this->f0x99c_f32 = v29;
                    v18 = v29;
                } else {
                    v30 = *(float_u *)&g_14abbef4c;
                    if (!(v29 > v18)) {
                        if (!(v18 > v29)) goto L_b48;
                        v18 = f32_fma(v30, -2.5f, v18);
                        v31 = !(v29 > v18);
                    } else {
                        v18 = f32_fma(v30, 2.5f, v18);
                        v31 = !(v18 > v29);
                    }
                    this->f0x99c_f32 = v18;
                    if (!v31) {
                        this->f0x99c_f32 = v29;
                        v18 = v29;
                    }
                }
            L_b48:
                if (v18 >= 0.0f) {
                    a2->f0x1c0_32 = 18;
                    a2->f0xa8_f32 = v18;
                    a2->f0xa4_32 = 0x3f800000;
                    a2->f0xac_16 = 256;
                    v32 = a2->f0x114_f32;
                    this->f0x998_f32 = v32;
                    return;
                }
                a2->f0x1c0_32 = 15;
                a2->f0x168_8 = 1;
                a2->f0x114_32 = 0;
                v32 = 0.0f;
                this->f0x998_f32 = v32;
                return;
            }
        }
    }
    v33 = v10->f0x20_32;
    if ((v33 >> 11) & 1) {
        v32 = this->f0x998_f32;
        if (v32 >= 0.0f) {
            v34 = (struct s_1436fc8f0_36 *)sub_14520f7a0(*(uint32_u *)(*(uint64_u *)a3 + 156));
            if (v34 != NULL && (v34->f0x16_8 & 4) != 0) goto L_b27;
        }
    }
    if ((v33 >> 10) & 1) {
        v35 = (struct s_1436fc8f0_37 *)sub_14520f7a0(*(uint32_u *)(*(uint64_u *)a3 + 156));
        if (v35 != NULL) {
            v32 = v35->f0x4b0_f32;
            if (v32 >= 0.0f) goto L_b27;
        }
    }
    if ((v33 >> 9) & 1) {
        if ((uint8_t)sub_1443370b0(((struct s_1400016d0_33 *)(*(uint64_u *)a3)), local_90, local_91) != 0) {
            a2->f0x1c0_32 = 15;
            a2->f0x168_8 = 1;
            v36 = *(float_u *)local_90;
            v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 < 0.0f), (uint128_t)as_u32(v36 + 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            a2->f0x114_f32 = v32;
            this->f0x998_f32 = v32;
            return;
        }
        v10 = (struct s_1436fc8f0_32 *)this->f0x980_64;
        v37 = v10->f0x20_32;
    } else {
        v37 = v33;
    }
    if ((v37 & 0x10) != 0) {
        v38 = (struct s_142c25630_0 *)sub_1405fe460(((struct s_1400016d0_33 *)(*(uint64_u *)a3)));
        if (v38 != NULL) {
            a2->f0x1c0_32 = 15;
            a2->f0x168_8 = 1;
            v32 = as_f32((uint32_t)sub_142c25630(v38, 0));
            a2->f0x114_f32 = v32;
            this->f0x998_f32 = v32;
            return;
        }
    }
    v39 = v10->f0x10_f32;
    if (v39 >= 0.0f) {
        a2->f0x1c0_32 = 15;
        a2->f0x168_8 = 1;
        v32 = f32_min_x86(1.0f, v39);
        a2->f0x114_f32 = v32;
        this->f0x998_f32 = v32;
    }
    return;
L_b27:
    a2->f0x1c0_32 = 15;
    a2->f0x168_8 = 1;
    a2->f0x114_f32 = v32;
    this->f0x998_f32 = v32;
    return;
}
