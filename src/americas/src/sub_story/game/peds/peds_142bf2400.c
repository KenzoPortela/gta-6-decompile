#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/text/text_140e789a0.h"
#include "americas/src/sub_story/game/peds/peds_140e789b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117d4f0.h"
#include "americas/src/sub_story/game/audio/audio_141352c00.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141900c20.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/audio/audio_141fcce00.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf2330.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/physics/physics_14556f630.h"

uint64_t sub_142bf2400(struct s_142bf2400_0 *a1)
{
    uint64_t v1;

    v1 = sub_142bf2420(a1);
    a1->f0x1c_32 = v1;
    return v1;
}

uint64_t sub_142bf2420(struct s_140e77fd0_0 *a1)
{
    struct s_142bf24d0_3 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_142bf24d0_3 *)sub_140e77fd0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)((void *)a1 + 112);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        local_18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        v8 = *(uint128_t *)((void *)a1 + 80);
        v9 = *(uint128_t *)((void *)a1 + 144);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_28 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        local_38 = v8;
        v2 = sub_142bf24d0(&local_28, &local_38, &local_18, v1);
    }
    return v2;
}

uint64_t sub_142bf24d0(struct s_142bf24d0_0 *a1, void *a2, struct s_142bf24d0_2 *a3, struct s_142bf24d0_3 *a4)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v23, v25, v26, v27, v28, v30,
        v36, v37, v38, v39, v42;
    struct s_142bf24d0_32 *v2;
    float v4, v13, v17, v18, v19, v20, v22, v24, v29, v31, v34, v35, v40, v41, v43;
    bool v21;
    uint32_t v32, v33;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_142bf24d0_32 *)sub_143a47da0(a4);
    v3 = *(uint128_t *)a1;
    v4 = v2->f0x4_f32;
    v5 = v_fsub32x4(v1, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    v11 = *(uint128_t *)a4;
    local_e8 = *(uint128_t *)((void *)a4 + 16);
    local_d8 = v11;
    v12 = sub_140e77b10(&local_d8, &local_e8);
    if (a4->f0x41_8 != 0 || a4->f0x45_8 != 0) {
        v13 = 0.0f;
    } else {
        v13 = v4;
    }
    v14 = (uint128_t)as_u32(as_f32((uint32_t)v12) - v13);
    v15 = v_fmuladd32x4(v10, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v3);
    local_c8 = *(uint128_t *)a1;
    ((int32_t (*)(FD_ANYARGS))sub_140b74770)(0, &local_c8, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0,   &v16);
    v17 = a1->f0x8_f32;
    v18 = f32_fma(v4, -4.0f, as_f32((uint32_t)v16)) - v17;
    v19 = as_f32((uint32_t)as_u128(sinf(sub_140e78710(a3->f0x8_32))));
    v20 = v18 / v19;
    v21 = a4->f0x46_8 != 0;
    if (v21) {
        v22 = 0.0f;
    } else {
        v22 = v4;
    }
    v23 = *(uint128_t *)a1;
    v24 = f32_max_x86(v22, v20);
    v25 = v_fadd32x4(v15, v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0), v_fneg32x4(v23)));
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = as_f32(rsqrtss((uint32_t)v28));
    v30 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v28)), 0, 32) & insert128(v28, as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * as_f32((uint32_t)v28), 0.5f), v29, v29) * as_f32((uint32_t)v28)), 0, 32);
    v31 = as_f32((uint32_t)v30) / v4;
    v32 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v31) + 1;
    if ((uint8_t)sub_140e789b0(v32) == 0) {
        v33 = v32;
    } else {
        v34 = (as_f32((uint32_t)v16) - v17) / v19;
        if (v21) {
            v35 = 0.0f;
        } else {
            v35 = as_f32(as_u32(v4) ^ 0x80000000);
        }
        v36 = (uint128_t)as_u32(v13 - f32_max_x86(v34, v24 + v35));
        v37 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v10, v_fsub32x4(v15, v23));
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
        v41 = as_f32(rsqrtss(as_u32(v40)));
        v42 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v40), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40), 0, 32);
        v43 = as_f32((uint32_t)v42) / v4;
        v33 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v43) + 1;
    }
    return v33;
}

int8_t sub_142bf27f0(struct s_142bf27f0_0 *a1, void *a2, void *a3)
{
    float v1, v2;
    struct s_142bf27f0_32 *v3;
    void *v4, *v6, *v7;
    uint64_t v5, v9, v12, v16, v19;
    uint32_t v8, v10, v11, v13, v15;
    uint8_t v14;
    int32_t v17, v18;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];

    local_68 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_68, local_58);
    v1 = *(float_u *)&local_58[8];
    v2 = a1->f0x58_f32;
    *(uint32_u *)a3 = 0xffffffff;
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = (void *)g_149a9f9f8;
    v5 = 0;
    for (;;) {
        if (*(uint32_u *)(v4 - 4) == 0 || *(uint32_u *)v4 == -1) goto continue_142bf2888;
        v6 = a2 - v3->f0x0_64;
        v7 = (void *)v3->f0x28_64;
        v8 = (uint32_t)((uint64_t)v6 / v3->f0x8_32) & 0x1ffff;
        if (*(uint32_u *)(v4 - 8) != ((*(uint32_u *)(v7 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8)) goto continue_142bf2888;
        *(uint32_u *)a3 = v5;
        v9 = (uint32_t)v5;
    L_b13:
        v10 = *(uint32_u *)&g_14abbef40;
        v11 = (uint32_t)((uint64_t)v6 / v3->f0x8_32) & 0x1ffff;
        v12 = v9 * 20;
        *(uint32_u *)(g_149a9f9f0 + v12) = (*(uint32_u *)(v7 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        local_78 = *(uint128_t *)((void *)a1 + 144);
        *(uint32_u *)(g_149a9f9f4 + v12) = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140e77840)(&local_78, __noarg);
        v13 = a1->f0x4_32;
        *(uint32_u *)(g_149a9f9f8 + v12) = v13;
        *(uint32_u *)(g_149a9f9fc + v12) = v10;
        *(uint8_t *)(g_149a9fa00 + v12) = v2 > v1;
        v14 = 1;
        break;
    continue_142bf2888:
        if (v5 == 31) {
            v15 = *(uint32_u *)&g_147c18338;
            v16 = 0;
            for (;;) {
                v17 = v15 + (uint32_t)v16;
                v18 = v17 - ((v17 > -1 ? (uint32_t)v17 : (uint32_t)(v15 + v16 + 31)) & 0xffffffe0);
                v19 = (uint64_t)(uint32_t)v18 * 20;
                if (*(uint32_u *)(g_149a9f9f4 + v19) != 0 && *(uint32_u *)(g_149a9f9f8 + v19) != -1) goto continue_142bf28cc;
                *(uint32_u *)a3 = v18;
                *(uint32_u *)&g_147c18338 = (int8_t)(v18 + 1) % 32;
                if (v18 < 0) break;
                v9 = (uint32_t)v18;
                v6 = a2 - v3->f0x0_64;
                v7 = (void *)v3->f0x28_64;
                goto L_b13;
            continue_142bf28cc:
                if ((uint32_t)v16 != 31) {
                    v16 = (uint32_t)v16 + 1;
                } else {
                    break;
                }
            }
            return 0;
        }
        v4 = v4 + 20;
        v5 = v5 + 1;
    }
    return v14;
}

void sub_142bf2990(int32_t a1)
{
    if (a1 >= 0 && *(int32_u *)&g_149a9fc70 > a1) {
        *(uint64_u *)(g_149a9f9f0 + (uint64_t)(uint32_t)a1 * 20) = 0x1ffff;
        *(uint64_u *)(g_149a9f9f0 + (uint64_t)(uint32_t)a1 * 20 + 8) = 0xffffffff;
    }
    return;
}

void sub_142bf29c0(int32_t a1, uint8_t a2)
{
    if (*(int32_u *)&g_149a9fc70 > a1) {
        *(uint8_t *)(g_149a9fa00 + (uint64_t)(uint32_t)a1 * 20) = a2;
    }
    return;
}

int8_t sub_142bf29e0(struct s_142bf29e0_0 *a1, struct s_142bf29e0_1 *a2, void *a3)
{
    uint128_t v1, v31;
    float v2, v3, v26;
    uint64_t v4, v12, v17, v18, v20, v32;
    int32_t v5, v6, v8, v11, v13, v16, v19, v22, v23, v24, v30;
    struct s_142bf29e0_32 *v7;
    struct s_142bf29e0_33 *v9;
    struct s_142bf29e0_34 *v10;
    struct s_142bf29e0_35 *v14;
    bool v15, v27;
    int8_t v21;
    void *v25;
    struct s_142bf2d50_1 *v28;
    struct s_142bf2d50_0 *v29;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];
    uint8_t local_78[16];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = *(uint128_t *)a3;
    local_98 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_98, local_108);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        v2 = a1->f0x58_f32;
    } else {
        v2 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
    }
    v3 = *(float_u *)&local_108[8];
    local_a8 = *(uint128_t *)((void *)a1 + 144);
    v4 = sub_140e77840(&local_a8);
    v5 = *(uint32_u *)&g_14abbef40;
    v6 = a1->f0xc_32;
    local_110 = 0;
    local_128 = v4;
    local_124 = v5;
    v7 = (struct s_142bf29e0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    local_118 = (uint64_t)a2;
    if (v7 == NULL) {
        v8 = 0xffffffff;
    } else {
        v9 = (struct s_142bf29e0_33 *)v7->f0x6e70_64;
        if (v9 == NULL) {
            v8 = 0xffffffff;
        } else {
            *(uint32_u *)local_78 = v6;
            *(ptr_u *)local_108 = local_78;
            *(ptr_u *)&local_108[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_108[8] = (void *)sub_14556f630;
            *(ptr_u *)&local_78[8] = &local_110;
            *(ptr_u *)&local_108[24] = (void *)sub_140004380;
            sub_144ecfc10(v9->f0x14_32, v9->f0x18_64, local_108);
            v10 = (struct s_142bf29e0_34 *)local_110;
            if (v10 == NULL) {
                v8 = 0xffffffff;
            } else {
                v8 = v10->f0xd4_32;
            }
        }
    }
    v11 = local_128;
    v13 = a1->f0x4_32;
    v12 = *(uint32_u *)&g_147c18338;
    v14 = *(ptr_u *)&g_14abb6918;
    local_120 = (uint64_t)a1;
    v15 = v2 > v3;
    v16 = -v8;
    v17 = 0;
    for (;;) {
        if (v16 == (uint32_t)v17) goto continue_b23;
        v18 = (uint64_t)((uint32_t)(v12 + v17) & 0x1f) * 20;
        v19 = *(uint32_u *)(g_149a9f9f4 + v18);
        if (v19 == 0 || v19 != v11) goto continue_b23;
        v20 = v18 + (uint64_t)g_149a9f9f0;
        if (*(uint32_u *)(g_149a9f9f8 + v18) != v13) goto continue_b23;
        v21 = *(uint8_t *)(g_149a9fa00 + v18);
        if (local_124 - *(uint32_u *)(g_149a9f9fc + v18) <= 2499 && v21 == (uint8_t)v15) {
            return 0;
        }
        if (v21 == (uint8_t)v15) goto continue_b23;
        v22 = *(uint32_u *)v20;
        if (v22 == 0x1ffff) {
            return 0;
        }
        v23 = v22 & 0x1ffff;
        v24 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v23 << 2));
        if ((~v24 & v14->f0x30_32) != 0 || (v24 & 0x7fe0000) != (v22 & 0xfffe0000)) {
            return 0;
        }
        v25 = (void *)v14->f0x0_64;
        if (v25 == NULL) {
            return 0;
        }
        local_e8 = *(uint128_t *)(v25 + v23 * v14->f0x8_32 + 112);
        sub_144dc3790(&local_e8, local_108);
        v26 = *(float_u *)&local_108[8];
        v27 = !(v26 > v3);
        if (__builtin_expect(!!(((v3 > v26) & v21) != 0), 0)) {
            return 0;
        }
        if (((v27 | v21) & 1) == 0) {
            return 0;
        }
        v11 = local_128;
    continue_b23:
        if ((uint32_t)v17 != -31) {
            v17 = (uint32_t)v17 - 1;
        } else {
            break;
        }
    }
    v28 = (struct s_142bf2d50_1 *)local_118;
    local_b8 = *(uint128_t *)((void *)v28 + 112);
    sub_144dc3790(&local_b8, local_88);
    v29 = (struct s_142bf2d50_0 *)local_120;
    v30 = *(uint32_u *)&local_88[8];
    v31 = *(uint128_t *)((void *)v29 + 80);
    local_d8 = *(uint128_t *)((void *)v29 + 144);
    local_c8 = v31;
    sub_142bf2cd0(&local_c8, &local_d8, local_108, v30);
    v32 = sub_142bf2d50(v29, v28, local_108);
    return (uint8_t)v32 ^ 1;
}

void sub_142bf2cd0(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v7;
    float v5, v6;

    v1 = *(uint128_t *)a2;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    v4 = v_fsub32x4(*(uint128_t *)a1, v3);
    v5 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
    if (__builtin_expect(!!(!(1e-6f > v5)), 0)) {
        v6 = (a4 - as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2))) / v5;
        v7 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6));
        v3 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v4, v3);
    }
    *(uint128_t *)a3 = v3;
    return;
}

int8_t sub_142bf2d50(struct s_142bf2d50_0 *a1, struct s_142bf2d50_1 *a2, struct s_142bf2d50_2 *a3)
{
    bool v1;
    float v2, v3, v12;
    uint64_t v4;
    uint32_t v5, v8, v9, v10;
    struct s_142bf2d50_33 *v6;
    struct s_142bf2d50_32 *v7;
    struct s_142bf2d50_34 *v11;
    uint128_t v13, v14, v15, v16, v17, v18;
    uint64_t local_110;
    uint8_t local_108[32];
    uint8_t local_e8[16];
    uint128_t local_d8;

    if (__builtin_expect(!!((uint8_t)sub_140e789a0(a1->f0x1c_32) != 0), 1)) {
        return 0;
    }
    v1 = (uint8_t)sub_145440dc0(a2->f0x9c_32) != 0;
    if (v1) {
        v2 = 1.0f;
    } else {
        v2 = 0.0f;
    }
    if (__builtin_expect(!!(v1), 1)) {
        v3 = 1.75f;
    } else {
        v3 = 2.75f;
    }
    v4 = 8;
    do {
        v5 = *(uint32_u *)(g_149a9f9e8 + v4);
        if (v5 == 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v6 = NULL;
            } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = NULL;
            } else {
                v6 = (struct s_142bf2d50_33 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            }
        }
        v10 = *(uint32_u *)(g_149a9f9ec + v4);
        if (v10 == 0 || *(uint32_u *)(g_149a9f9f0 + v4) == -1 || (void *)v6 == a2) goto continue_b28;
        if (v6 == NULL || a1->f0xc_32 != v10) goto continue_b28;
        local_110 = 0;
        v11 = (struct s_142bf2d50_34 *)sub_144d9f7c0(v6->f0x9c_32);
        if (v11 == NULL) {
            v12 = v2;
        } else {
            v11 = (struct s_142bf2d50_34 *)v11->f0x6e70_64;
            if (v11 == NULL) {
                v12 = v2;
            } else {
                *(uint32_u *)local_e8 = v10;
                *(ptr_u *)&local_e8[8] = &local_110;
                *(ptr_u *)local_108 = local_e8;
                *(ptr_u *)&local_108[8] = (void *)sub_142bf3040;
                *(ptr_u *)&local_108[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                sub_144ecfc10(v11->f0x14_32, v11->f0x18_64, local_108);
                v11 = (struct s_142bf2d50_34 *)local_110;
                if (v11 == NULL) {
                    v12 = v2;
                } else {
                    v11 = (struct s_142bf2d50_34 *)sub_1442c3440(v11->f0x8_64);
                    if ((uint32_t)(uint64_t)v11 == 0) {
                        v12 = 0.0f;
                    } else if ((uint32_t)(uint64_t)v11 != 2) {
                        v12 = v2;
                    } else {
                        v12 = as_f32(as_u32(v2) | 0x80000000);
                    }
                }
            }
        }
        v13 = *(uint128_t *)((void *)a1 + 128);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        local_d8 = *(uint128_t *)((void *)v6 + 112);
        sub_144dc3790(&local_d8, local_108);
        if (v3 > as_f32((uint32_t)((uint128_t)as_u32(f32_fma(v12, as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)), *(float_u *)&local_108[8] - a3->f0x8_f32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return 1;
        }
    continue_b28:
        v4 = v4 + 20;
    } while (v4 != 648);
    return 0;
}

int8_t sub_142bf3040(struct s_142bf3040_0 *a1, struct s_142bf3040_1 *a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v7;
    void *v3, *v9;
    struct s_142bf3040_32 *v6, *v8;

    v1 = sub_1450903f0(a2->f0x34_32);
    if ((uint8_t)v1 == 0) {
        return 1;
    }
    do {
        v2 = a2->f0xc_32;
        if (v2 == 0) goto continue_b7;
        v3 = (void *)a2->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x29432610)   == 0) goto continue_b6;
            v7 = a1->f0x0_32;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                *(ptr_u *)a1->f0x8_64 = v6;
                return 0;
            }
            v8 = v6->f0x2c_32 == v7 ? v6 : NULL;
            *(ptr_u *)a1->f0x8_64 = v8;
            v9 = (void *)a1->f0x8_64;
            return *(uint64_u *)v9 == 0;
        continue_b6:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b7:
        a2 = (struct s_142bf3040_1 *)a2->f0x28_64;
    } while (a2 != NULL);
    v8 = NULL;
    *(ptr_u *)a1->f0x8_64 = v8;
    v9 = (void *)a1->f0x8_64;
    return *(uint64_u *)v9 == 0;
}

void sub_142bf30f0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    local_48 = v2;
    v8 = *(uint128_t *)a4;
    local_38 = v1;
    local_58 = v8;
    v9 = (uint32_t)sub_142bf31b0(&local_38, &local_48, &local_58);
    *(uint128_t *)a3 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v1), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2));
    return;
}

uint128_t sub_142bf31b0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v_fmul32x4(v1, v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), *(uint128_u *)a3))), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
}

void sub_142bf3230(struct s_142bf3230_0 *a1, void *a2)
{
    struct s_140e77b70_1 *v1;

    v1 = (struct s_140e77b70_1 *)sub_140e77fd0(a1);
    sub_140e77f50(a2, sub_142bf2330(a1->f0x0_32), v1); return;
}

uint64_t sub_142bf3270(void *a1, void *a2)
{
    struct s_142bf3270_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18;
    v256_t v16;

    v1 = (struct s_142bf3270_32 *)sub_140b961d0(*(uint32_u *)a1);
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        if (((uint32_t)28 >> (v2 & 0x1f)) & 1) {
            v3 = *(uint128_t *)(a1 + 32);
            v4 = *(uint128_t *)(a1 + 64);
            v5 = v_fsub32x4(*(uint128_t *)(a1 + 48), v3);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
            v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v4, v4, 1, 2, 4, 7)));
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
            *(uint128_t *)(a2 + 16) = v4;
            *(uint128_t *)(a2 + 32) = v10;
            v1 = (struct s_142bf3270_32 *)(uint64_t)v2;
            *(uint128_t *)(a2 + 48) = v3;
            return (uint64_t)v1;
        }
        v1 = (struct s_142bf3270_32 *)(uint64_t)v2;
    }
    v16 = *(v256_u *)(a1 + 96);
    *(v256_u *)(a2 + 16) = *(v256_u *)(a1 + 112);
    *(v256_u *)a2 = v16;
    v17 = *(uint128_t *)(a1 + 144);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
    *(uint128_t *)(a2 + 48) = v3;
    return (uint64_t)v1;
}

int8_t sub_142bf33a0(void *a1, struct s_142bf33a0_1 *a2, struct s_142bf33a0_2 *a3, struct s_142bf33a0_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v9, *v23;
    uint128_t v3, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53;
    float v4, v5, v20, v22;
    bool v21;
    uint8_t v54;

    v1 = (void *)a5;
    v2 = a1 + 144;
    v3 = *(uint128_t *)v2;
    v4 = *(float_u *)&g_149aa3664;
    v5 = *(float_u *)&g_149aa3668;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v3);
    v8 = (uint64_t)v_fsub32x4(v7, *(uint128_u *)a2);
    v9 = *(ptr_u *)(sub_144e63d10(a3->f0x9c_32) + 2344);
    v10 = VCALL(v9, 8)(v9, v7);
    v11 = *(uint128_t *)(a1 + 96);
    v12 = *(uint128_t *)v2;
    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v11);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v8), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v21 = v20 > 0.0f;
    if (v21) {
        v22 = -1.0f;
    } else {
        v22 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f == v20) & 0x3f800000);
    }
    v23 = a1 + 112;
    v24 = *(uint128_t *)v23;
    v25 = *(uint128_t *)a2;
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v27 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v12);
    v28 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v10), 2.0f, v4) * v22);
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v17, v27);
    a4->f0x8_32 = a2->f0x8_32;
    *(uint8_t *)v1 = v21;
    v29 = *(uint128_t *)v2;
    v31 = *(uint128_t *)a2;
    v30 = *(uint128_t *)v23;
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v33 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v_fmul32x4(v30, (uint128_t)(uint64_t)v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v32, v32, 1, 3), v29), v31))), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) >= 0.0f) {
        v39 = *(uint128_t *)(a1 + 128);
        v40 = *(uint128_t *)a4;
        v41 = v_fsub32x4(v40, v31);
        v42 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v10), v5) + 0.2f);
        v43 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v39);
        v48 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rsqrtps(v50);
        v52 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v_shuffle32x4(v41, v41, 1, 2, 4, 7)))), v_fsub32x4(v40, v_shuffle32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v24), v27), 4, 5, 2, 3))), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = 0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) * v22;
    } else {
        v54 = 0;
    }
    return v54;
}

int32_t sub_142bf36d0(struct s_142bf36d0_0 *a1, struct s_142bf36d0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1, *v2, *v7, *v9, *v54, *v96, *v102, *v124;
    uint128_t v3, v4, v8, v10, v11, v12, v13, v18, v19, v24, v27, v28, v31, v32, v34, v35, v36, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v72, v73, v74, v75, v76, v77,
        v79, v80, v81, v82, v83, v84, v85, v87, v88, v89, v90, v91, v92, v93, v94, v95, v98, v100, v101,
        v117, v118, v119, v120, v121;
    uint32_t v5, v42, v78, v113, v123;
    uint64_t v6, v15, v21, v29, v40, v43, v50, v51, v70, v71, v97, v99, v103, v104, v105, v106, v109,
        v110, v111, v112, v114, v125, v127, v128;
    float v14, v22, v23, v26, v37, v38, v39, v86;
    struct s_142bf36d0_32 *v16;
    struct s_142bf36d0_33 *v17;
    uint8_t v20, v122;
    struct s_142bf36d0_34 *v25;
    struct s_142bf36d0_35 *v30;
    struct s_144e40a00_0 *v33;
    struct s_142bf36d0_36 *v41;
    v256_t v44, v45, v46, v47, v48, v49;
    struct s_144f65500_0 *v52;
    struct s_142bf36d0_37 *v53;
    uint16_t v107, v126;
    bool v108;
    struct s_142bf36d0_39 *v115;
    struct s_142bf36d0_40 *v116;
    uint8_t local_1008[80];
    uint32_t local_fb8;
    uint8_t local_fb4[12];
    uint8_t local_fa8[16];
    uint8_t local_f98[32];
    uint8_t local_f78[80];
    uint128_t local_f28;
    uint128_t local_f18;
    uint8_t local_f08[32];
    uint128_t local_ee8;
    uint8_t local_ed8[16];
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint8_t local_e68[56];
    uint8_t local_e28[40];
    uint8_t local_e00[8];
    uint8_t local_df8[1232];
    uint8_t local_928[40];
    uint8_t local_900[1133];
    uint8_t local_488[400];
    uint8_t local_2f8[572];

    v1 = (void *)a5;
    if (v1 != NULL) {
        *(uint8_t *)v1 = 0;
    }
    *(uint32_u *)a4 = 5;
    v2 = (void *)a2 + 112;
    local_e98 = *(uint128_t *)v2;
    sub_144dc3790(&local_e98, local_fa8);
    ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(a2,   &v3);
    v4 = v_fsub32x4(v_shuffle32x4(v3, v3, -1, -1, 4, -1), *(uint128_u *)local_fa8);
    v5 = *(uint32_u *)&local_fa8[8];
    v6 = sub_141352dc0(a1->f0x58_32, a2);
    v7 = (void *)a1 + 80;
    v8 = *(uint128_t *)v7;
    v9 = (void *)a1 + 144;
    local_ea8 = v8;
    local_eb8 = *(uint128_t *)v9;
    sub_140e78780(&local_ea8, &local_eb8, &local_e78, v5);
    v10 = local_e78;
    v11 = v_fadd32x4(v4, v10);
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = *(float_u *)&g_1491ad5bc;
    if (__builtin_expect(!!(as_f32((uint32_t)v13) > v14 * v14), 0)) {
        v15 = 0;
        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
    }
    v16 = (struct s_142bf36d0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v16 != NULL) {
        v17 = (struct s_142bf36d0_33 *)sub_140543400(v16->f0x1d70_64, v16->f0x1d78_16, 0);
        if ((v17->f0xe0_8 & 1) != 0) {
            if (v17->f0xa4_f32 >= 0.0f) {
                v18 = v_fsub32x4(*(uint128_t *)((void *)v17 + 16), v10);
                v19 = v_fmul32x4(v18, v18);
                if ((uint8_t)sub_144dc0540(a2, 0) == 0) {
                    v20 = 0;
                } else if ((uint8_t)sub_141900c20(v17->f0x8_64, 1) == 0) {
                    v20 = 0;
                } else {
                    v21 = v17->f0x8_64;
                    v20 = v21 != sub_140b961d0(a1->f0x0_32);
                }
                v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                if (v22 >= 9.0f || v20 != 0) {
                    local_ec8 = *(uint128_t *)v2;
                    v23 = v17->f0x18_f32;
                    sub_144dc3790(&local_ec8, local_928);
                    if (0.2f > v23 - *(float_u *)&local_928[8]) {
                        ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(a2,   &v24);
                        if ((!(0.1f > v22) & v20) != 0) {
                            v15 = 0;
                            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                        }
                        if (!(as_f32((uint32_t)v24) * as_f32((uint32_t)v24) >= as_f32((uint32_t)v13))) {
                            v15 = 0;
                            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                        }
                    }
                }
            }
        }
        v25 = (struct s_142bf36d0_34 *)sub_14117d680(v16->f0x1d70_64, v16->f0x1d78_16, 0);
        if ((v25->f0x1bc_8 & 1) != 0) {
            v26 = v25->f0x1b4_f32;
            if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v26)) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v26 * v26), v13)) & 1) == 0) {
                v27 = v_fsub32x4(*(uint128_t *)((void *)v25 + 256), v10);
                v28 = v_fmul32x4(v27, v27);
                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 9.0f), 0)) {
                    *(uint32_u *)a4 = 4;
                    v15 = 0;
                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                }
            }
        }
    }
    if (__builtin_expect(!!(as_f32((uint32_t)(v_shuffle64x2(v11, v11, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 2.5f), 0)) {
        v15 = 0;
        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
    }
    v29 = sub_144e63d10(a2->f0x9c_32);
    v30 = (struct s_142bf36d0_35 *)sub_140b961d0(a1->f0x0_32);
    v31 = *(uint128_t *)(v29 + 2080);
    if (v30 == NULL) {
        v32 = 0;
    } else if (((uint32_t)28 >> (v30->f0x30_32 & 0x1f)) & 1) {
        if ((v30->f0xed_8 & 0x40) != 0) {
            v15 = 0;
            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
        }
        v33 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v30->f0x9c_32, 28);
        if (v33 == NULL) {
            v32 = 0;
        } else {
            sub_144e40a00(v33, local_928);
            v32 = *(uint128_t *)local_928;
            v29 = (uint64_t)local_928;
        }
    } else {
        v32 = 0;
    }
    v34 = v_fsub32x4(v32, v31);
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 4.0f) {
        v15 = 0;
        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
    }
    if (__builtin_expect(!!(a6 != 0), 1)) {
        sub_142bf2400(a1);
    }
    v37 = *(float_u *)&g_149aa3664;
    v38 = *(float_u *)&g_149aa3668;
    v39 = *(float_u *)&g_149aa366c;
    v40 = sub_144da28f0(a2->f0x9c_32);
    if (a3 == 0) {
        if ((uint8_t)v40 == 0) {
            v15 = (v29 & 0xffffffffffffff00) | 1;
            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
        }
    }
    *(uint32_u *)&local_488[368] = 0;
    *(uint128_u *)&local_488[376] = 0;
    *(ptr_u *)&local_488[392] = local_2f8;
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_2f8[568] = 0;
    sub_1405ca410(local_e28);
    v41 = *(ptr_u *)local_e28;
    *(uint32_u *)&local_1008[68] = a3;
    if (v41->f0x1e_8 != 3) {
        memcpy(local_928, local_e28, 1280);
    } else {
        v42 = *(uint32_u *)&local_e28[36];
        *(v256_u *)local_928 = *(v256_u *)local_e28;
        *(uint64_u *)&local_928[32] = 256;
        if (v42 != 0) {
            v43 = (uint64_t)v42 << 2;
            if (v42 >= 257) {
                *(uint32_u *)&local_928[32] = v42;
            }
            memcpy(local_900, local_e00, v43);
            *(uint32_u *)&local_928[36] = v42;
        }
        v44 = *(v256_u *)&local_df8[1016];
        v45 = *(v256_u *)&local_df8[1093];
        v46 = *(v256_u *)&local_df8[1080];
        *(v256_u *)&local_900[1056] = *(v256_u *)&local_df8[1048];
        v47 = *(v256_u *)&local_df8[1136];
        *(v256_u *)&local_900[1101] = v45;
        *(v256_u *)&local_900[1088] = v46;
        *(v256_u *)&local_900[1024] = v44;
        v48 = *(v256_u *)&local_df8[1168];
        *(v256_u *)local_488 = v47;
        v49 = *(v256_u *)&local_df8[1200];
        *(v256_u *)&local_488[32] = v48;
        *(v256_u *)&local_488[64] = v49;
    }
    *(ptr_u *)local_928 = local_488;
    *(uint64_u *)&local_900[1104] = 0x800200;
    v50 = sub_141fcce00(a1->f0x0_32, a2) | 0x2a04;
    *(v256_u *)&local_e68[24] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_900[1096] = v50;
    *(v256_u *)local_e68 = v256(0, 0, 0, 0);
    v51 = sub_14522cfb0(a2, local_e68, 6);
    *(ptr_u *)(local_1008 + ((uint64_t)(uint32_t)v51 << 3) + 416) = a2;
    sub_1451ae770(local_928, local_e68, (uint32_t)(v51 + 1), 0);
    *(uint64_u *)&local_900[1112] = 0x40000;
    *(uint64_u *)&local_e28[8] = 0;
    sub_142bf4510(a1, &local_e28[8]);
    *(ptr_u *)local_e28 = a1;
    sub_1451ae500(local_928, local_e28);
    *(ptr_u *)&local_488[376] = local_e28;
    v52 = *(ptr_u *)local_928;
    *(ptr_u *)local_e28 = local_df8;
    *(uint64_u *)&local_e28[24] = 0x4ffffffff;
    *(uint128_u *)&local_e28[8] = 0;
    *(uint32_u *)&local_e28[32] = 0;
    *(uint8_t *)&local_e28[36] = 0;
    *(v256_u *)&local_df8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_df8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_df8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_df8[40] = 0xffff;
    *(v256_u *)&local_df8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_df8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_df8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_df8[104] = 0xffff;
    *(v256_u *)&local_df8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_df8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_df8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_df8[168] = 0xffff;
    *(v256_u *)&local_df8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_df8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_df8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_df8[232] = 0xffff;
    sub_144f65500(v52, local_df8, 4, 0);
    v53 = *(ptr_u *)local_928;
    *(uint8_t *)&local_1008[49] = v6;
    v53->f0x10_64 = (uint64_t)local_e28;
    v54 = (void *)a1 + 112;
    v55 = *(uint128_t *)v54;
    v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = rsqrtps(v58);
    v60 = (uint128_t)as_u32(v38 + 0.2f);
    v61 = v_fmul32x4(v_fmul32x4(v55, v_shuffle32x4(v60, v60, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
    if ((uint8_t)v6 == 0) {
        v62 = v_fadd32x4(v10, v61);
        if ((uint8_t)sub_142bf4520(a1) != 0) {
            local_e88 = *(uint128_t *)local_fa8;
            if ((uint8_t)sub_142bf33a0(a1, &local_e88, a2, local_f98, local_f78) != 0) {
                *(uint128_t *)&local_f78[32] = v62;
                v63 = *(uint128_t *)((void *)a1 + 128);
                *(float_u *)&local_1008[76] = v38;
                local_fb8 = as_u32(v37);
                *(uint64_u *)&local_1008[56] = 3;
                v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = rsqrtps(v66);
                v68 = *(uint128_t *)local_f98;
                *(uint128_t *)&local_f78[48] = *(uint128_t *)local_fa8;
                v69 = *(uint128_t *)local_f98;
                *(uint128_t *)&local_f08[16] = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v_fmul32x4(v63, v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0)), v62);
                local_ee8 = v68;
                *(uint128_t *)&local_f78[64] = v69;
                v70 = (uint64_t)local_fb4;
                v71 = (uint64_t)local_ed8;
                goto L_b47;
            }
        }
        *(uint128_t *)&local_f78[32] = v62;
        v72 = *(uint128_t *)((void *)a1 + 128);
        *(float_u *)&local_1008[76] = v38;
        *(uint64_u *)&local_1008[56] = 2;
        v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = rsqrtps(v75);
        v77 = *(uint128_t *)local_fa8;
        *(uint128_t *)&local_f08[16] = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v_fmul32x4(v72, v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0)), v62);
        *(uint128_t *)&local_f78[48] = v77;
        if ((~a2->f0xa4_32 & 0x7ffe) == 0) {
            v70 = (uint64_t)&local_fb8;
            v71 = (uint64_t)&local_ee8;
        } else {
            v78 = a2->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v78, v78 >> 16) == 0) {
                v70 = (uint64_t)&local_fb8;
                v71 = (uint64_t)&local_ee8;
            } else {
                v79 = *(uint128_t *)v54;
                v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v83 = rsqrtps(v82);
                v84 = (uint128_t)as_u32(v37 + v37);
                v70 = (uint64_t)&local_fb8;
                v62 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v_fmul32x4(v79, v_shuffle32x4(v84, v84, 0, 0, 0, 0)), v10);
                v71 = (uint64_t)&local_ee8;
            }
        }
    L_b47:
        *(float_u *)v70 = v37;
        *(uint128_t *)v71 = v62;
    } else {
        v85 = v_fadd32x4(v61, *(uint128_u *)v7);
        v86 = f32_max_x86(a1->f0x18_f32 - as_f32((uint32_t)v3), 0.0f);
        v87 = *(uint128_t *)((void *)a1 + 128);
        *(float_u *)&local_1008[76] = v38;
        local_fb8 = as_u32(v37);
        v88 = (uint128_t)as_u32(f32_min_x86(v39, v86));
        v89 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = rsqrtps(v91);
        v93 = (uint32_t)v3;
        v94 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v87);
        v95 = *(uint128_t *)local_fa8;
        *(uint128_t *)&local_f78[32] = v_fmuladd32x4(v94, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v85);
        *(uint128_t *)&local_f08[16] = v_fmuladd32x4(v_fneg32x4(v94), v_shuffle32x4(v88, v88, 0, 0, 0, 0), v85);
        *(uint128_t *)&local_f78[48] = v95;
        local_ee8 = *(uint128_t *)&local_f78[32];
        *(uint64_u *)&local_1008[56] = 2;
    }
    v96 = (void *)sub_144febb80(local_928);
    *(ptr_u *)&local_f78[24] = v96;
    v97 = 0;
    v15 = 0;
    for (;;) {
        v98 = *(uint32_u *)(local_1008 + (v97 << 2) + 76);
        v99 = (uint64_t)local_1008 + (v97 << 4);
        v100 = *(uint128_t *)(v99 + 176);
        v101 = *(uint128_t *)(v99 + 272);
        *(uint128_t *)local_f78 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        *(uint128_t *)local_f98 = v100;
        *(uint128_t *)&local_f98[16] = v101;
        sub_1453159b0(v96, local_f98, local_f78);
        sub_144e71130(*(uint32_u *)&local_e28[24]);
        *(uint16_u *)&local_e28[30] = 0;
        *(uint32_u *)&local_e28[32] = 0;
        v102 = *(ptr_u *)local_e28;
        if (v102 != NULL) {
            memset(v102, 0, (uint32_t)*(uint16_u *)&local_e28[28] << 6);
            if (*(uint16_u *)&local_e28[28] != 0) {
                v103 = 0;
                v104 = 42;
                do {
                    v103 = v103 + 1;
                    v105 = *(uint64_u *)local_e28 + v104;
                    *(uint64_u *)(v105 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v105 = 0;
                    *(uint16_u *)(v105 - 2) = 0xffff;
                    v104 = v104 + 64;
                } while (v103 < *(uint16_u *)&local_e28[28]);
            }
        }
        v106 = sub_1400d0610(local_928, 0);
        v107 = *(uint16_u *)&local_e28[30];
        *(uint16_u *)&local_1008[50] = v107;
        if (((v107 != 0) & (uint8_t)v106) != 1) goto continue_b77;
        v108 = v97 == 0;
        *(uint32_u *)&local_1008[72] = ((uint64_t)v108 << 1) + 1;
        v109 = *(uint64_u *)&g_14abbf348;
        *(uint32_u *)&local_1008[52] = (uint32_t)v108 << 1;
        *(uint64_u *)&local_fb4[4] = v109;
        v110 = 32;
        v111 = 0;
        for (;;) {
            v112 = *(uint64_u *)local_e28 + v110;
            v113 = *(uint32_u *)v112;
            v114 = *(uint64_u *)(*(uint64_u *)&local_fb4[4] + 40) + ((uint32_t)(uint16_t)v113 << 4);
            if (*(uint16_u *)(v114 + 8) != (uint16_t)(v113 >> 16)) break;
            v115 = *(ptr_u *)v114;
            if (v115 == NULL || (v115->f0x154_8 & 1) == 0) break;
            v116 = (struct s_142bf36d0_40 *)v115->f0x48_64;
            if (v116 == NULL) break;
            v117 = *(uint128_t *)(v112 - 32);
            if ((uint64_t)v116 == sub_140b961d0(a1->f0x0_32)) {
                *(uint128_t *)local_f08 = v117;
                v118 = *(uint128_t *)((void *)a1 + 128);
                local_f18 = v118;
                local_f28 = *(uint128_t *)v9;
                sub_142bf30f0(&local_f18, &local_f28, local_f98, local_f08);
                v119 = v_fsub32x4(*(uint128_t *)local_f98, v117);
                v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                if (0.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)))) {
                    *(uint32_u *)a4 = *(uint32_u *)&local_1008[52];
                    goto continue_b76;
                }
            }
            v122 = v116->f0x30_8;
            if (__builtin_expect(!!(v122 == 3), 1)) {
                *(uint32_u *)a4 = *(uint32_u *)&local_1008[72];
                v123 = v116->f0x9c_32;
                if ((uint8_t)sub_1450e1ac0(v123) != 0) {
                    v124 = (void *)a5;
                    if (v124 == NULL) break;
                    *(uint8_t *)v124 = 1;
                    break;
                }
                if (*(uint32_u *)&local_1008[68] == 2) goto continue_b76;
                if ((uint8_t)sub_144e23920(v123) != 0) goto continue_b76;
                v125 = sub_145440dc0(a2->f0x9c_32);
            } else {
                if (v122 != 4) {
                    if (((v122 != 2) | *(uint8_t *)&local_1008[49]) != 0) break;
                    if ((uint8_t)sub_141c1bb10(a2, 0) == 0) break;
                    if ((uint8_t)sub_14510e7b0(v116->f0x9c_32) == 0) break;
                    if (!(3.0f >= as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v116, 66))(v116)))) break;
                    *(uint64_u *)&local_fb4[4] = *(uint64_u *)&g_14abbf348;
                    v126 = *(uint16_u *)&local_e28[30];
                    *(uint16_u *)&local_1008[50] = v126;
                    goto continue_b76;
                }
                *(uint32_u *)a4 = *(uint32_u *)&local_1008[52];
                v125 = sub_144f40600(v116->f0x9c_32);
                if (v97 != 0) break;
            }
            if ((uint8_t)v125 == 0) break;
        continue_b76:
            v111 = v111 + 1;
            if (v111 >= *(uint16_u *)&local_1008[50]) goto continue_b77;
            v110 = v110 + 64;
        }
    L_b81:
        sub_144e510e0(local_e28);
        *(uint64_u *)&local_2f8[48] = 128;
        *(uint32_u *)&local_488[388] = 0;
        v127 = *(uint64_u *)&local_488[392];
        if (__builtin_expect(!!((uint64_t)local_2f8 != v127 && v127 != 0), 1)) {
            sub_144d9c130(v127);
        }
        *(uint32_u *)&local_488[384] = 6;
        *(uint64_u *)&local_488[392] = 0;
        sub_144f67c80(local_928);
        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
    continue_b77:
        v97 = v97 + 1;
        v128 = *(uint64_u *)&local_1008[56];
        v15 = (v15 & 0xffffffffffffff00) | (uint8_t)(v97 >= v128);
        if (v97 == v128) goto L_b81;
        v96 = *(ptr_u *)&local_f78[24];
    }
}

int8_t sub_142bf4480(uint64_t a1, uint32_t a2)
{
    struct s_142bf4480_32 *v1;
    uint8_t v2;
    uint64_t v3, v7;
    struct s_142bf4480_33 *v4;
    struct s_142bf4480_34 *v5;
    uint32_t v6;
    struct s_142bf4480_35 *v8;

    v1 = *(ptr_u *)&g_14abbf348;
    v2 = 1;
    v3 = v1->f0x28_64 + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a2 >> 16)) {
        return v2;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return v2;
    }
    v5 = (struct s_142bf4480_34 *)v4->f0x48_64;
    if (((v5 == NULL) | ((v4->f0x154_8 & 1) == 0)) != 0) {
        return v2;
    }
    if (v5->f0x30_8 != 4) {
        return v2;
    }
    v6 = v5->f0x9c_32;
    v7 = sub_144dd11b0(v6);
    if ((uint8_t)v7 == 0) {
        v2 = 1;
    } else {
        v8 = (struct s_142bf4480_35 *)sub_144de6230(v6);
        if (v8 == NULL) {
            v2 = 1;
        } else {
            v2 = v8->f0x30_8 != 3;
        }
    }
    return v2;
}

void *sub_142bf4510(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142bf4480;
    return a1;
}

int8_t sub_142bf4520(struct s_140e77fd0_0 *a1)
{
    struct s_142bf4520_32 *v1;
    uint8_t v2;

    v1 = (struct s_142bf4520_32 *)sub_143a47d80(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v2 = v1->f0x11_8;
    }
    return v2;
}
