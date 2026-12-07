#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409e8bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590b00.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f1a1a0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145292680.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_1409e8bc0(struct s_1409e8bc0_0 *a1, uint128_t a2)
{
    uint32_t v1, v24, v27, v28, v30, v33, v34, v38;
    struct s_1409e8bc0_32 *v2;
    struct s_1409e8bc0_33 *v3;
    uint8_t v4, v5, v9, v21, v36;
    struct s_1409e8bc0_34 *v6;
    uint128_t v7, v12, v14, v16;
    uint64_t v8, v20, v22, v25, v29, v31, v35;
    struct s_144fb8950_0 *v10;
    float v11, v13, v15, v17, v18, v19;
    struct s_1409e8bc0_36 *v23;
    struct s_1409e8bc0_37 *v26;
    struct s_1409e8bc0_38 *v32;
    struct s_1409e8bc0_39 *v37;
    uint8_t local_4c[4];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1409e8bc0_32 *)sub_144e63d10(v1);
    v3 = (struct s_1409e8bc0_33 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = (v2->f0x234_8 & 0x40) >> 6;
    }
    if (((v3 == NULL) | (uint8_t)sub_144e238f0(v1)) == 0) {
        v5 = (v3->f0x898_64 != 0) & (v3->f0x10_8 >> 5);
    } else {
        v5 = 0;
    }
    v6 = (struct s_1409e8bc0_34 *)class_1462e68f0__vf44((struct class_1462e68f0 *)a1);
    if ((v4 | v5 | (v6 == NULL)) == 0) {
        ((void (*)(FD_ANYARGS))sub_1409e8fa0)(v1, a2,   &v7);
        v8 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
        v9 = 1;
        if ((uint8_t)v8 == 0) {
            v10 = (struct s_144fb8950_0 *)sub_144fab120(a1->f0x9c_32);
            if (v10 != NULL) {
                if ((uint8_t)sub_144eadaa0(v10) != 0) {
                    v9 = 0;
                } else if ((uint8_t)sub_144fb8930(v10) != 0) {
                    v9 = 0;
                }
            }
        }
        if ((v6->f0x120_8 & 1) != 0) {
            return;
        }
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            return;
        }
        if (((v9 ^ 1) | !(as_f32((uint32_t)v7) > 0.0f)) != 0) {
            return;
        }
        v11 = as_f32((uint32_t)v7) * *(float_u *)(g_14759fef0 + ((uint64_t)*(uint8_t *)&g_14759fefc << 2));
        ((void (*)(FD_ANYARGS))sub_1409e90d0)(a1,   &v12);
        v13 = f32_fma(as_f32((uint32_t)v12), *(float_u *)(g_14759ff00 + ((uint64_t)*(uint8_t *)&g_14759ff0c << 2)), v11);
        ((void (*)(FD_ANYARGS))sub_1409e91b0)(a1,   &v14);
        v15 = f32_fma(as_f32((uint32_t)v14), *(float_u *)(g_14759ff10 + ((uint64_t)*(uint8_t *)&g_14759ff1c << 2)), v13);
        ((void (*)(FD_ANYARGS))sub_1409e9130)(a1,   &v16);
        v17 = *(float_u *)(g_14759ff20 + ((uint64_t)*(uint8_t *)&g_14759ff2c << 2));
        v18 = f32_fma(v17, as_f32((uint32_t)v16), v15);
        v19 = as_f32((uint32_t)(insert128(v16, (uint32_t)-(int32_t)(v18 != 0.0f), 0, 32) & insert128(v16, as_u32(v18 / (v17 + *(float_u *)(g_14759fef0 + ((uint64_t)*(uint8_t *)&g_14759fefc << 2)) + *(float_u *)(g_14759ff00 + ((uint64_t)*(uint8_t *)&g_14759ff0c << 2)) + *(float_u *)(g_14759ff10 + ((uint64_t)*(uint8_t *)&g_14759ff1c << 2)))), 0, 32)));
        if (!(v19 > 0.0f)) {
            return;
        }
        v20 = sub_1409e9230(v6);
        v21 = (*(uint32_u *)&g_14ab75da8 >> 10) & 1;
        sub_144dece10(local_4c, a1);
        if (v21 != (uint8_t)sub_144d9d7a0(*(uint16_u *)local_4c, *(uint16_u *)&local_4c[2])) {
            return;
        }
        v22 = (int64_t)(int32_t)v20 << 4;
        v23 = (void *)g_1475a0000 + v22;
        v24 = v23->f0x0_32;
        v25 = (uint64_t)v24 & 0x1ffff;
        if (v25 != 0x1ffff) {
            v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
            if (v26 != NULL) {
                v27 = v26->f0x30_32;
                v28 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                v29 = (((v24 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? v26->f0x8_32 * (uint32_t)v25 + v26->f0x0_64 : 0;
                if (v29 != (uint64_t)a1) {
                    if (v29 != 0) {
                        if (!(v19 > *(float_u *)(g_1475a0004 + v22))) {
                            v23 = (void *)g_1475a0008 + v22;
                            v30 = v23->f0x0_32;
                            v31 = (uint64_t)v30 & 0x1ffff;
                            if (v31 != 0x1ffff) {
                                v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3));
                                if (v32 != NULL) {
                                    v33 = v32->f0x30_32;
                                    v34 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
                                    v35 = (((v30 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v32->f0x8_32 * (uint32_t)v31 + v32->f0x0_64 : 0;
                                    if (v35 != (uint64_t)a1 && v35 != 0 && !(v19 > *(float_u *)(g_1475a000c + v22))) {
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v36 = a1->f0x30_8;
        v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v36 << 3));
        v38 = (uint32_t)(((uint64_t)a1 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
        v23->f0x0_32 = (((uint32_t)v36 & 0x1f) << 17) | v38 | ((*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) << 5) & 0xffc00000);
        v23->f0x4_f32 = v19;
        return;
    }
    return;
}

void sub_1409e8fa0(uint32_t a1, uint128_t a2)
{
    v256_t v1;
    struct s_140079270_0 *v2;
    uint32_t v3;
    uint128_t v4, v5;
    uint8_t local_78[56];

    v1 = *(v256_u *)&g_14759ff90;
    *(v256_u *)&local_78[24] = *(v256_u *)&g_14759ffa8;
    *(v256_u *)local_78 = v1;
    v2 = (struct s_140079270_0 *)sub_144d9f7c0(a1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eea730(v2, 1, 0) == 0) {
        if ((uint8_t)sub_144e637a0(v2, 1) != 0) {
            v3 = 0x36efdb93;
        } else if ((uint8_t)sub_144e637b0(v2, 1) != 0) {
            v3 = 0x5602b1aa;
        } else if ((uint8_t)sub_144e63790(v2, 1) != 0) {
            v3 = 0x68ab84b5;
        } else {
            if ((uint8_t)sub_144eea720(v2, 1, 0) == 0) {
                return;
            }
            v3 = 0xacb511fc;
        }
    } else {
        v3 = 0x48a35826;
    }
    ((void (*)(FD_ANYARGS))sub_144db33a0)(*(uint64_u *)&g_14759fd18, v3,   &v4);
    ((void (*)(FD_ANYARGS))sub_144db33a0)(*(uint64_u *)&g_14759fd20, v3,   &v5);
    sub_144f1a900(local_78, 0.0f, v4, 0.0f, (uint32_t)v5, (uint32_t)a2);
    return;
}

void sub_1409e90d0(struct class_1462e68f0 *a1)
{
    void *v1;
    struct s_1409e90d0_32 *v2;
    struct s_1409e90d0_33 *v3;

    v1 = (void *)class_1462e68f0__vf44(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1409e90d0_32 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0xf48be66a);
    if (v2 != NULL) {
        v3 = (struct s_1409e90d0_33 *)v2->f0x138_64;
    } else {
        v3 = (struct s_1409e90d0_33 *)sub_1409e9300();
    }
    return;
}

void sub_1409e9130(struct s_1452ccf50_0 *a1)
{
    struct s_1409e9130_32 *v1;
    int16_t v2;
    uint64_t v3;
    struct s_1409e9130_33 *v4;
    struct s_1409e9130_34 *v5;

    v1 = (struct s_1409e9130_32 *)sub_1452ccf50(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x374_16;
    if (v2 < 0) {
        return;
    }
    v3 = sub_145292680((uint32_t)v2);
    v4 = *(ptr_u *)&g_14aab7e28;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1409e9130_34 *)v4->f0xb010_64;
    if (v5 != NULL) {
        if ((uint32_t)v3 != (uint32_t)sub_144e66270(v5->f0x44_32)) {
            if ((uint32_t)v3 != (uint32_t)sub_144e66270(v5->f0x4c_32)) {
                return;
            }
        }
        return;
    }
    return;
}

void sub_1409e91b0(struct s_144dece10_1 *a1)
{
    bool v1;
    uint8_t v2;
    uint8_t local_1c[4];

    v1 = !((*(uint32_u *)&g_14ab75da8 >> 10) & 1);
    sub_144dece10(local_1c, a1);
    v2 = (uint8_t)sub_144d9d7a0(*(uint16_u *)local_1c, *(uint16_u *)&local_1c[2]);
    if ((v1 & v2) == 0) {
        if ((v1 | v2) != 0) {
            return;
        }
    }
    return;
}

int32_t sub_1409e9230(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_68;
    uint8_t local_58[64];

    VCALL(a1, 25)(a1, &local_68);
    sub_14520bce0(local_58);
    v1 = v_fsub32x4(local_68, *(uint128_u *)&local_58[48]);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&local_58[16]), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)local_58), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    return (uint32_t)v_ftosi_rtz32x4(v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))), v11 & u128(0x4040000040400000, 0x4040000040400000), v_select32x4(v11, u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000))));
}

uint64_t sub_1409e9300(void)
{
    uint32_t v1, v3, v5, v8, v9;
    struct s_1451e3ff0_1 *v2;
    int32_t v4;
    uint64_t v6, v7;
    uint32_t local_38;
    uint32_t local_34;

    sub_1408490d0(&local_34);
    v1 = local_34;
    v2 = *(ptr_u *)&g_1499fa5e0;
    v3 = v1 != 0 ? v1 : 0xe283c0ac;
    v4 = (uint32_t)sub_145352f90(v2);
    if (v4 < 1) {
        v5 = 0xffffffff;
        return sub_144dd3550(sub_144ddb100(0), v5, 87);
    }
    if (v2 == NULL) {
        v5 = 0xffffffff;
        return sub_144dd3550(sub_144ddb100(0), v5, 87);
    }
    v6 = 0;
    v7 = (uint32_t)(v4 - 1);
    do {
        v8 = (uint32_t)(v6 + v7) >> 1;
        v9 = (uint32_t)sub_145352f70(v2, v8);
        if (v9 < v3) {
            v6 = v8 + 1;
        } else {
            if (v9 <= v3) {
                sub_1451e3fc0(&local_38, v2, v8);
                v5 = local_38;
                return sub_144dd3550(sub_144ddb100(0), v5, 87);
            }
            v7 = v8 - 1;
        }
    } while ((int32_t)v6 <= (int32_t)v7);
    v5 = 0xffffffff;
    return sub_144dd3550(sub_144ddb100(0), v5, 87);
}
