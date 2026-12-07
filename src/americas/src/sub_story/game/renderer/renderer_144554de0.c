#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144554de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947d60.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbf880.h"
#include "americas/src/sub_story/game/script/script_140c96470.h"
#include "americas/src/sub_story/game/audio/audio_140f1c7d0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/audio/audio_141c74370.h"
#include "americas/src/sub_story/game/scene/scene_14208ec30.h"
#include "americas/src/sub_story/game/audio/audio_142449ce0.h"
#include "americas/src/sub_story/game/scene/scene_14244c0b0.h"
#include "americas/src/sub_story/game/audio/audio_14244c0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144554de0(struct s_144554de0_0 *a1, struct s_144554de0_1 *a2, struct s_144554de0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_14208ec30_0 *v1;
    void *v2, *v17, *v28;
    float v3, v6, v7, v9, v10, v11, v12, v13, v14;
    uint32_t v4, v5, v8, v16, v27;
    struct s_144554de0_34 *v15;
    uint64_t v18, v19, v22, v23, v26, v29, v30, v31, v34, v35, v38;
    struct s_144554de0_36 *v20;
    struct s_144554de0_38 *v21, *v25;
    uint16_t v24, v36;
    struct s_144554de0_40 *v32;
    struct s_144554de0_42 *v33, *v37;
    uint8_t v39, v40;
    uint32_t local_80;
    uint32_t local_7c;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14208ec30_0 *)sub_144ebbf10(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = (void *)a1 + 3968;
    } else {
        v2 = (void *)a1 + (int64_t)(int32_t)sub_14208ec30(v1, a4) * 144 + 3492;
    }
    v3 = *(float_u *)v2;
    if (*(float_u *)(g_149e2f020 + ((uint64_t)*(uint8_t *)&g_149e2f02c << 2)) > v3) {
        return;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(*(float_u *)(g_149e2f000 + ((uint64_t)*(uint8_t *)&g_149e2f00c << 2)) > v3), 0)) {
        if (*(int32_u *)&g_149e2f0a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_149e2f0a8);
            if (*(uint32_u *)&g_149e2f0a8 == -1) {
                v5 = *(uint32_u *)(g_149e2efe0 + ((uint64_t)*(uint8_t *)&g_149e2efec << 2));
                v6 = *(float_u *)(g_149e2f000 + ((uint64_t)*(uint8_t *)&g_149e2f00c << 2));
                v7 = *(float_u *)(g_149e2f010 + ((uint64_t)*(uint8_t *)&g_149e2f01c << 2));
                v8 = *(uint32_u *)(g_149e2eff0 + ((uint64_t)*(uint8_t *)&g_149e2effc << 2));
                *(uint32_u *)&g_149e2f088 = 0;
                *(uint32_u *)&g_149e2f08c = v8;
                *(float_u *)&g_149e2f094 = v7;
                *(uint32_u *)&g_149e2f098 = v5;
                *(float_u *)&g_149e2f0a0 = v6;
                v9 = v6 - v7;
                *(uint32_u *)&g_149e2f0a4 = 0;
                *(uint32_u *)&g_149e2f090 = (uint32_t)-(int32_t)(0.0f < v7) & as_u32(1.0f / v7);
                *(uint32_u *)&g_149e2f09c = (uint32_t)-(int32_t)(0.0f < v9) & as_u32(1.0f / v9);
                sub_1455db934(&g_149e2f0a8);
            }
        }
        v10 = v3 - *(float_u *)&g_149e2f088;
        v11 = *(float_u *)&g_149e2f08c;
        v12 = *(float_u *)&g_149e2f098;
        v13 = *(float_u *)&g_149e2f0a4;
        v14 = v3 - *(float_u *)&g_149e2f094;
        if (v4 < (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 - *(float_u *)&g_149e2f0a0), (uint128_t)as_u32(v13), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), (uint128_t)as_u32(f32_fma(v14 * *(float_u *)&g_149e2f09c, v13 - v12, v12)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), (uint128_t)as_u32(f32_fma(v10 * *(float_u *)&g_149e2f090, v12 - v11, v11)), (uint128_t)as_u32(v11)))))) + a1->f0x14dc_32) {
            return;
        }
    }
    a1->f0x14dc_32 = v4;
    if ((uint32_t)a4 == 0) {
        return;
    }
    v15 = (struct s_144554de0_34 *)sub_140f1c7d0(&g_14a98d8e0, 0);
    if (v15 == NULL) {
        return;
    }
    v16 = a7;
    v17 = (void *)a6;
    sub_140947d60(v15, a2, 1);
    *(uint128_t *)v15 = *(uint128_t *)v17;
    v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a4 << 4);
    if (*(uint16_u *)(v18 + 8) != (uint16_t)(a4 >> 16)) {
        v19 = 0;
    } else {
        v20 = *(ptr_u *)v18;
        if (v20 == NULL) {
            v19 = 0;
        } else {
            v21 = *(ptr_u *)(v20->f0x8_64 + 32);
            if (v21 == NULL) {
                v19 = 0;
            } else {
                v22 = a4 >> 32;
                if ((((uint16_t)(a4 >> 32) == 0xfffe) | (v21->f0x10_8 != 6)) != 0) {
                    v23 = a4 >> 48;
                    v19 = VCALL(v21, 9)(v21, v23 == 0xffff ? 0 : (uint32_t)v23);
                } else {
                    v24 = (uint16_t)sub_1403dc2f0(v20, v22);
                    if (v24 == 0xffff) {
                        v19 = 0;
                    } else if (v24 >= v21->f0x9a_16) {
                        v19 = 0;
                    } else {
                        v25 = *(ptr_u *)(v21->f0x70_64 + ((uint64_t)v24 << 3));
                        if (v25 == NULL) {
                            v19 = 0;
                        } else {
                            v26 = a4 >> 48;
                            v19 = VCALL(v25, 9)(v25, v26 == 0xffff ? 0 : (uint32_t)v26);
                        }
                    }
                }
            }
        }
    }
    sub_14244c0c0(v15, v19, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_141c74370)(v15, a4, 0);
    sub_140302820(&local_7c, a4);
    v27 = local_7c;
    sub_14244c0b0(v15, v27);
    v15->f0x28_64 = sub_1409d71c0(a2, v27);
    v15->f0x5c_8 = v15->f0x5c_8 & 0xf9;
    v28 = (void *)v15 + 256;
    v15->f0xf0_32 = v16;
    sub_140947d60(v28, a3, 1);
    v29 = a5;
    *(uint128_t *)v28 = *(uint128_t *)a6;
    v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v29 << 4);
    if (*(uint16_u *)(v30 + 8) != (uint16_t)(v29 >> 16)) {
        v31 = 0;
    } else {
        v32 = *(ptr_u *)v30;
        if (v32 == NULL) {
            v31 = 0;
        } else {
            v33 = *(ptr_u *)(v32->f0x8_64 + 32);
            if (v33 == NULL) {
                v31 = 0;
            } else {
                v34 = v29 >> 32;
                if ((((uint16_t)(v29 >> 32) == 0xfffe) | (v33->f0x10_8 != 6)) != 0) {
                    v35 = v29 >> 48;
                    v31 = VCALL(v33, 9)(v33, v35 == 0xffff ? 0 : (uint32_t)v35);
                } else {
                    v36 = (uint16_t)sub_1403dc2f0(v32, v34);
                    if (v36 == 0xffff) {
                        v31 = 0;
                    } else if (v36 >= v33->f0x9a_16) {
                        v31 = 0;
                    } else {
                        v37 = *(ptr_u *)(v33->f0x70_64 + ((uint64_t)v36 << 3));
                        if (v37 == NULL) {
                            v31 = 0;
                        } else {
                            v38 = v29 >> 48;
                            v31 = VCALL(v37, 9)(v37, v38 == 0xffff ? 0 : (uint32_t)v38);
                        }
                    }
                }
            }
        }
    }
    sub_14244c0c0(v28, v31, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_141c74370)(v28, v29, 0);
    v15->f0x1f0_32 = v16;
    if (a3 != NULL) {
        v39 = a3->f0x30_8;
        if (v39 != 2) {
            v40 = v39;
        } else {
            sub_140302820(&local_80, v29);
            sub_14244c0b0(v28, local_80);
            v15->f0x128_64 = 0;
            v40 = a3->f0x30_8;
        }
        if ((uint8_t)(v40 - 3) <= 1) {
            sub_144555300(a1);
        }
    }
    v15->f0x15c_32 = (v15->f0x15c_32 & 0xfffffff9) | 2;
    sub_142449ce0(v15, 3);
    sub_140bbf880(v15, v16, 0.0, 0.0, 0, 0x3f800000, 0);
    return;
}

void sub_144555300(struct s_144555300_0 *a1)
{
    a1->f0x14d4_32 = (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149e2efd0 + ((uint64_t)*(uint8_t *)&g_149e2efdc << 2))) + *(uint32_u *)&g_14abbef40;
    return;
}
