#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442e3a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_140e789c0.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3ba0.h"
#include "americas/src/sub_story/game/camera/camera_141b5eea0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/peds/peds_1442d3d10.h"
#include "americas/src/sub_story/game/peds/peds_144b11c10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

float sub_1442e3a50(struct class_1465cc450 *a1, struct s_1442e3a50_1 *a2)
{
    uint32_t v1, v3, v6, v20;
    struct s_1442e3a50_32 *v2;
    struct s_1442e3a50_33 *v4;
    struct s_1442e3a50_34 *v5;
    void *v7;
    uint64_t v8, v9;
    struct s_1442e3a50_35 *v10;
    struct s_1442e3a50_36 *v11;
    struct s_144e40a00_0 *v12;
    float v13, v15, v19, v24;
    uint128_t v14, v16, v17, v18, v21, v22, v23;
    uint32_t local_12c;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1442e3a50_32 *)sub_144fa1860(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = v1;
    } else if ((v2->f0xe40_8 & 8) == 0) {
        v3 = v1;
    } else {
        v4 = (struct s_1442e3a50_33 *)a1->f0x10_64;
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v5 = (struct s_1442e3a50_34 *)v4->f0x20_64;
            do {
                v6 = v5->f0xc_32;
                if (v6 == 0) goto continue_b9;
                v7 = (void *)v5->f0x10_64;
                v8 = (uint64_t)v6 << 3;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v7 + v9);
                    if (v10 == NULL) goto continue_b8;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x2add226)   == 0) goto continue_b8;
                    if ((v10->f0xb4_8 & 2) == 0) {
                        return 3.4028235e38f;
                    }
                    return as_f32(v10->f0xbc_32);
                continue_b8:
                    v9 = v9 + 8;
                } while (v8 != v9);
            continue_b9:
                v5 = (struct s_1442e3a50_34 *)v5->f0x28_64;
            } while (v5 != NULL);
            v3 = a2->f0x9c_32;
        }
    }
    v11 = (struct s_1442e3a50_36 *)a1->f0x8_64;
    v12 = (struct s_144e40a00_0 *)sub_144e63d10(v3);
    if (v12 == NULL) {
        return 3.4028235e38f;
    }
    sub_144e40a00(v12, local_108);
    v13 = *(float_u *)&local_108[8];
    if (v13 > -0.5f) {
        return 3.4028235e38f;
    }
    ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(a2,   &v14);
    v15 = f32_fma(as_f32(as_u32(v13) & 0x7fffffff), v11->f0x18_f32, as_f32((uint32_t)v14) + 1.0f);
    local_d8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_d8, local_118);
    v16 = v11->f0x24_32;
    v17 = v11->f0x28_32;
    local_e8 = *(uint128_t *)local_108;
    v18 = sub_1442e3e80(&local_e8, v16, v17);
    v19 = *(float_u *)&local_118[8];
    local_f8 = *(uint128_t *)local_118;
    sub_14147d120(&local_128, a2, &local_f8, v18, v15);
    v20 = a2->f0x9c_32;
    if (*(uint64_u *)(sub_144e63d10(v20) + 2344) == 0) {
        v21 = 0x3dcccccd;
    } else {
        v21 = *(uint32_u *)(*(uint64_u *)(sub_144e63d10(v20) + 2344) + 44);
    }
    *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_b8[40] = 0xffff;
    if ((uint8_t)sub_1442d3d10(a2, local_118, &local_128, v21, local_b8, 2) != 0) {
        return 3.4028235e38f;
    }
    v22 = local_128;
    local_12c = 0xff7fffff;
    local_c8 = v22;
    ((uint64_t (*)(FD_ANYARGS))sub_140e789c0)(a2, &local_c8, &local_12c, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 1,   &v23);
    if (!(as_f32((uint32_t)v23) > 0.0f)) {
        return 3.4028235e38f;
    }
    v24 = as_f32(local_12c);
    if (!(v24 >= as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2)))) {
        return 3.4028235e38f;
    }
    return v19 - (as_f32((uint32_t)v14) + v24);
}

void sub_1442e3d20(struct s_1442e3d20_0 *a1, uint128_t a2, float a3)
{
    uint32_t v1, v4, v5;
    struct s_1442e3d20_32 *v2;
    uint64_t v3;
    struct s_1442e3d20_33 *v6;
    struct s_1442e3d20_34 *v7;
    struct s_1416a3ba0_0 *v8;
    v256_t v9, v10;
    uint8_t local_b8[48];
    uint128_t local_88;
    uint8_t local_78[57];

    *(uint128_t *)local_b8 = 0;
    *(uint64_u *)&local_b8[16] = 0xbf800000;
    *(uint64_u *)&local_b8[28] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_b8[40] = 0;
    v1 = a1->f0x9c_32;
    v2 = (struct s_1442e3d20_32 *)sub_144fa1860(v1);
    if (v2 != NULL) {
        v3 = v2->f0xe40_64;
        v4 = (uint32_t)v3 & 4;
        v5 = ((uint32_t)(v3 >> 19) & 0x2000000) | (v4 >> 2);
        *(uint32_u *)&local_b8[44] = v5;
        if (v4 != 0) {
            v6 = (struct s_1442e3d20_33 *)sub_144da10f0(v1);
            if (v6 != NULL) {
                v7 = (struct s_1442e3d20_34 *)sub_144f3ea40(v6->f0x668_64, 437);
                if (v7 != NULL && v7->f0xa08_32 == 1) {
                    *(uint32_u *)&local_b8[44] = v5 | 0x10000000;
                }
            }
        }
    }
    *(float_u *)&local_b8[36] = a3;
    *(uint32_u *)&local_b8[24] = a2;
    local_88 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_88, local_78);
    sub_144b11c10(local_b8, v1, a2, *(uint32_u *)&local_78[8]);
    v8 = (struct s_1416a3ba0_0 *)sub_1405295a0(v1);
    if (v8 != NULL) {
        v9 = *(v256_u *)local_b8;
        v10 = *(v256_u *)&local_b8[16];
        *(uint64_u *)&local_78[48] = 0;
        *(uint8_t *)&local_78[56] = 1;
        *(v256_u *)local_78 = v9;
        *(v256_u *)&local_78[16] = v10;
        sub_1416a3ba0(v8, local_78);
    }
    return;
}

uint128_t sub_1442e3e80(void *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    float v16;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v1, u128(0xbf800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v10 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9);
    v11 = rsqrtps(v10);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
    v13 = v_fmul32x4(v8, v8);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v13), v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v15 = v_select32x4(v8, v_fmuladd32x4(v_fneg32x4(v14), v12, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v14, v12));
    v16 = as_f32((uint32_t)v15) * 57.295776f;
    return v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 < as_f32((uint32_t)a2)), 0, 32), a2, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v16)), 0, 32));
}
