#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283f1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a0d0.h"
#include "americas/src/sub_story/game/peds/peds_14302c480.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1453242e0.h"

int32_t sub_14283f1b0(struct s_14283f1b0_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v11, v12, v14, v19, v24;
    int32_t v2, v13, v18, v22, v23, v25;
    struct s_14283f1b0_32 *v8;
    struct s_14012adf0_0 *v9;
    uint64_t v10, v15, v21, v26;
    uint16_t v16;
    uint8_t v17;
    void *v20;
    uint8_t local_16d;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    local_a8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_a8, local_158);
    v1 = *(uint128_t *)((void *)a1 + 64);
    v2 = *(uint32_u *)&g_14a9ae07c;
    local_16c = 0x3f800000;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    v8 = (struct s_14283f1b0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_14012adf0_0 *)v8->f0x10c8_64;
        if (v9 != NULL) {
            v10 = sub_14128a0d0(v9, 4000);
            if (v10 != 0) {
                local_b8 = *(uint128_t *)(v10 + 112);
                sub_144dc3790(&local_b8, local_168);
                v11 = *(uint128_t *)local_158;
                v12 = *(uint128_t *)local_168;
                local_d8 = v7;
                local_c8 = v11;
                local_e8 = v12;
                if ((uint8_t)sub_14283f470(&local_c8, &local_d8, &local_e8, v2, &local_16c) != 0) {
                    v13 = (uint32_t)(as_f32(local_16c) > 0.0f) + 1;
                    *(uint32_u *)a2 = v13;
                    return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v14 = *(uint128_t *)local_158;
    *(uint64_u *)local_168 = 0;
    *(uint32_u *)&local_168[8] = 0;
    local_98 = v14;
    ((void (*)(FD_ANYARGS))sub_14302c480)(local_168, &local_98, v2,   &v15);
    v16 = *(uint16_u *)&local_168[8];
    v17 = v16 != 0;
    if (v16 == 0) {
        v18 = (v15 & 0xffffffffffffff00) | v17;
    } else {
        v19 = *(uint128_t *)local_158;
        *(ptr_u *)&local_158[24] = a2;
        v20 = *(ptr_u *)local_168;
        local_16d = v17;
        v21 = 0;
        v22 = 0;
        v23 = 0;
        do {
            local_108 = *(uint128_t *)(*(uint64_u *)(v20 + (v21 << 3)) + 112);
            sub_144dc3790(&local_108, &local_f8);
            v24 = local_f8;
            local_128 = v7;
            local_118 = v19;
            local_138 = v24;
            if ((uint8_t)sub_14283f470(&local_118, &local_128, &local_138, v2, &local_16c) == 0) goto continue_b11;
            if (!(as_f32(local_16c) > 0.0f)) {
                v23 = v23 + 1;
            } else {
                v22 = v22 + 1;
            }
        continue_b11:
            v21 = v21 + 1;
        } while (v16 != v21);
        v25 = (uint32_t)(v23 < v22) + 1;
        *(uint32_u *)*(uint64_u *)&local_158[24] = v25;
        v18 = ((uint64_t)v25 & 0xffffffffffffff00) | local_16d;
    }
    if (*(uint16_u *)&local_168[10] == 0) {
        return v18;
    }
    v26 = *(uint64_u *)local_168;
    if (v26 == 0) {
        return v18;
    }
    sub_144d9c130(v26);
    return v18;
}

int8_t sub_14283f470(void *a1, void *a2, void *a3, float a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15;
    float v4, v8;

    v1 = (void *)a5;
    v3 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v4 = a4 * a4;
    v5 = v_fsub32x4(v3, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    if (v4 >= v8) {
        v9 = v_fsub32x4(v2, v3);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        *(uint32_u *)v1 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    }
    return v4 >= v8;
}

int8_t sub_14283f520(int32_t a1, uint32_t a2)
{
    struct s_1453242e0_0 *v1;
    uint64_t v2;

    if (a1 < -4207346) {
        if (a1 > -302007908) {
            if (a1 != -302007907 && a1 != -202206787) {
                return 0;
            }
        } else if (a1 != -1900813123 && a1 != -612625958) {
            return 0;
        }
    } else if (a1 < 289177293) {
        if (a1 != -4207346 && a1 != 148878164) {
            return 0;
        }
    } else if (a1 != 289177293 && a1 != 930141401 && a1 != 433677980) {
        return 0;
    }
    v1 = (struct s_1453242e0_0 *)sub_144fdf400(a2);
    if (v1 != NULL) {
        v2 = sub_1453242e0(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14283f5b0(struct s_14283f5b0_0 *a1, struct s_14283f5b0_1 *a2, void *a3)
{
    uint32_t v1, v5, v26, v29;
    uint64_t v2, v3, v10, v24;
    struct s_14283f5b0_32 *v4;
    uint128_t v6, v7, v9, v11, v12, v13, v14, v15, v16, v19, v21, v31, v32, v33, v34, v35, v36, v37;
    struct s_144db8640_0 *v8;
    uint8_t v17;
    float v18, v20, v22;
    bool v23, v25;
    struct s_14283f5b0_33 *v27;
    struct s_14283f5b0_34 *v28;
    struct s_14283f5b0_35 *v30;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint64_t local_90;

    local_ac = 1;
    v1 = (uint32_t)(uint8_t)sub_143846980(a1->f0x9c_32) + 1;
    local_ac = v1;
    v2 = sub_145073c10();
    v3 = sub_144e6be10(v2);
    if (a2 == NULL) {
        return v1;
    }
    if ((uint8_t)v3 == 0) {
        return v1;
    }
    v4 = (struct s_14283f5b0_32 *)sub_1450718b0(a1, 1);
    if (v4 == NULL) {
        return v1;
    }
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_a8, v4->f0x2b58_16, v4->f0x2b5a_8);
    v5 = *(uint32_u *)&g_14a9b3f50;
    v6 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_a8), v5) ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = (uint32_t)v6;
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_90, v4->f0x2b54_16, v4->f0x2b56_8);
    v8 = (struct s_144db8640_0 *)sub_14501bc50(local_90);
    v9 = sub_14501bc80(v8, v5);
    v10 = *(uint64_u *)atan2f;
    v11 = v_shuffle32x4(v_shuffle32x4(0, v9, 4, 1, 2, 3), v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0, 4, 1, 5);
    v12 = ((fn_t)v10)(v8, v6);
    ((void (*)(FD_ANYARGS))sub_140be3690)(  &v13);
    v14 = ((fn_t)v10)(a2->f0x44_32, a2->f0x54_32);
    v15 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (!f32_lessgreater(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), 0.0f)) {
        v17 = (uint8_t)sub_14527f5c0(a1, 0, 0, 1);
    } else {
        v18 = as_f32((uint32_t)v13) + as_f32((uint32_t)v12);
        v19 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v18 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18 + 3.1415927f), insert128(v13, as_u32(v18), 0, 32), insert128(v13, as_u32(v18 + 6.2831855f), 0, 32)), insert128(v13, as_u32(v18 + -6.2831855f), 0, 32));
        v20 = as_f32((uint32_t)v19) - as_f32((uint32_t)v14);
        v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20 + 3.1415927f), insert128(v19, as_u32(v20), 0, 32), insert128(v19, as_u32(v20 + 6.2831855f), 0, 32)), insert128(v19, as_u32(v20 + -6.2831855f), 0, 32));
        v22 = as_f32((uint32_t)(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (!(v22 > 0.75f)) {
            v17 = (uint8_t)sub_14527f5c0(a1, 0, 0, 1);
        } else {
            v23 = !(2.3915927f > v22);
            v24 = sub_14527f5c0(a1, 0, 0, 1);
            if ((v23 | (uint8_t)v24) == 0) {
                *(uint8_t *)a3 = 1;
                v25 = !(0.0f > as_f32((uint32_t)v21));
                return (uint32_t)!v25 + 1;
            }
            v17 = v24;
        }
    }
    v26 = a1->f0x9c_32;
    v27 = (struct s_14283f5b0_33 *)sub_144dd7540(v26);
    if (v27 == NULL || (v27->f0x12_8 & 0x20) == 0) {
        if (((uint8_t)sub_140b2f3a0(v26) | v17) == 0) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14283f1b0)(a1, &local_ac, 0)   != 0) {
                return local_ac;
            }
        }
    }
    if (v17 != 0) {
        v28 = (struct s_14283f5b0_34 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v28 != NULL) {
            v25 = !(0.0f > v28->f0x1330_f32);
            return (uint32_t)!v25 + 1;
        }
    }
    if ((uint8_t)sub_145268800(a1) == 0) {
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_a8, v4->f0x2b20_16, v4->f0x2b22_8);
        v29 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(sub_14501bc50(*(uint64_u *)local_a8), 0, 0.5f, v29) == 0) {
            return local_ac;
        }
    }
    v30 = (struct s_14283f5b0_35 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v30 != NULL) {
        if (v30->f0x1eb0_64 != 0) {
            return 1;
        }
    }
    sub_1451fccf0(local_a8);
    v31 = *(uint128_t *)((void *)a2 + 64);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v31, *(uint128_u *)local_a8), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > 0.35f), 0)) {
        local_ac = 2;
    }
    return local_ac;
}
