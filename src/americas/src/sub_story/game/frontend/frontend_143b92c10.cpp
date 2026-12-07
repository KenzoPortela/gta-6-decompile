#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b92c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_141029b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a2e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/streaming/streaming_14142e4c0.h"
#include "americas/src/sub_story/game/scene/scene_14142e670.h"
#include "americas/src/sub_story/game/streaming/streaming_14142e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142e6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142ea80.h"
#include "americas/src/sub_story/game/streaming/streaming_14142ea90.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b940.h"
#include "americas/src/sub_story/game/network/network_1416e9b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/network/network_1417ca7e0.h"
#include "americas/src/sub_story/game/audio/audio_1418c9420.h"
#include "americas/src/sub_story/game/audio/audio_1418c9570.h"
#include "americas/src/sub_story/game/script/script_1419fcde0.h"
#include "americas/src/sub_story/game/peds/peds_141a07e70.h"
#include "americas/src/sub_story/game/frontend/frontend_141a33730.h"
#include "americas/src/sub_story/game/frontend/frontend_141a337b0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b060.h"
#include "americas/src/sub_story/game/system/system_141b58600.h"
#include "americas/src/sub_story/game/stats/stats_141b59a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79610.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6250.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56b70.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca00d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc75b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14207d360.h"
#include "americas/src/sub_story/game/frontend/frontend_14207d3b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14207d770.h"
#include "americas/src/sub_story/game/frontend/frontend_14207db30.h"
#include "americas/src/sub_story/game/frontend/frontend_14207dbb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14207dcf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14207dd90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/network/network_145811c20.h"
#include "americas/src/sub_story/game/network/network_145863790.h"
#include "americas/src/sub_story/game/scene/scene_1458bf030.h"
#include "americas/src/sub_story/game/system/system_145da4580.h"
#include "americas/src/sub_story/game/system/system_145da4700.h"
#include "americas/src/sub_story/game/system/system_145da4720.h"

int8_t class_14652df90::vf11(void *a2, struct s_14003d350_38 *a3)
{
    struct s_143b92c10_32 *v1;
    uint32_t v2, v12;
    struct s_143b92c10_33 *v3;
    void *v4, *v5, *v6;
    uint8_t v7, v14;
    uint128_t v8, v9, v10;
    float v11;
    bool v13;
    struct s_143b92c10_34 *v15;
    uint128_t local_58;
    uint128_t local_48;

    if (a3 == NULL || a3->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_143b92c10_32 *)sub_141a07f60(((struct s_1405e53a0_0 *)(this)), a3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x90_32;
    v3 = (struct s_143b92c10_33 *)sub_14142e670(((struct s_1405e53a0_0 *)(this)), v1->f0x1b8_32);
    if (v2 >= v3->f0x8_16) {
        sub_145da4720(this, a3);
        return 1;
    }
    v4 = (void *)((uint64_t)v2 * 240 + v3->f0x0_64);
    if (__builtin_expect(!!(v4 != a2), 0)) {
        sub_145da4720(this, a3);
        return 1;
    }
    v5 = ((char *)(v4)) + 228;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
    sub_143b945c0(((struct s_1405e53a0_0 *)(this)), a3, 0, 0);
    v6 = (void *)this->f0x2160_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v6, 5)(v6))), &local_48);
        sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v4, 5)(v4))), &local_58);
        v8 = v_fsub32x4(local_48, local_58);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)sub_14142ea80());
        v7 = v11 * v11 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    }
    v12 = *(uint32_u *)(((char *)(v4)) + 224);
    v13 = v12 < this->f0x2150_32;
    v14 = v12 == this->f0x6148_32;
    if (v7 != 0 || (v13 & v14) != 0) {
        v15 = (struct s_143b92c10_34 *)this->f0x6140_64;
        if (v15 != NULL && v15->f0x2b58_32 == 1) {
            v15->f0xb254_8 = v15->f0xb254_8 | 4;
        }
    }
    sub_145da4720(this, a3);
    return 1;
}

int32_t class_14652df90::vf13(uint64_t a2, struct s_14003d350_38 *a3)
{
    uint64_t rsi;
    struct s_143b92d70_32 *v1;
    uint32_t v2, v4;
    struct s_143b92d70_33 *v3;

    if (a3 == NULL || a3->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_143b92d70_32 *)sub_141a07f60(((struct s_1405e53a0_0 *)(this)), a3);
    if (v1 != NULL) {
        v2 = v1->f0x90_32;
        v3 = (struct s_143b92d70_33 *)sub_14142e670(((struct s_1405e53a0_0 *)(this)), v1->f0x1b8_32);
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if (v2 >= v3->f0x8_16 || (uint64_t)v2 * 240 + v3->f0x0_64 != a2) {
            return v4;
        }
        sub_141a33730(((struct s_1408491a0_0 *)(this)), a3, 1);
        return v4;
    }
    return 0;
}

int32_t class_14652df90::vf21()
{
    return sub_1417ca7e0(this);
}

void sub_143b92e00(struct s_143b92e00_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v13, v14;
    float v3, v4, v5, v12;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_1451ad2b0(a3)));
    if (v1 == 0) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 7808);
        *(uint128_t *)a2 = v2;
        return;
    }
    v3 = a1->f0x1dcc_f32;
    v4 = a1->f0x1dec_f32;
    if (!(v4 >= v3)) {
        v5 = v3 - v4;
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, &local_48);
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 7808);
        v7 = v_fsub32x4(local_48, v6);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10));
        if (!(v5 > v12)) {
            v13 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
            v14 = rcpps(v13);
            *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v_fmul32x4(v7, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0)), v6);
            return;
        }
        v2 = local_48;
        *(uint128_t *)a2 = v2;
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 7808);
    *(uint128_t *)a2 = v2;
    return;
}

void sub_143b92f10(struct class_14652df90 *a1)
{
    int32_t v1;
    float v2, v3;
    uint64_t v4, v5, v10;
    void *v6;
    uint128_t v7, v8, v9;
    uint128_t local_48;

    v1 = a1->f0x2150_32;
    if (v1 >= 1) {
        v2 = a1->f0x1dcc_f32;
        v3 = v2 * v2;
        v4 = v1;
        for (;;) {
            v5 = (uint64_t)a1 + (v4 << 3) + 8008;
            v6 = *(ptr_u *)v5;
            sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v6, 5)(v6))), &local_48);
            v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 7808), local_48);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v3)), 0)) {
                v10 = *(uint64_u *)v5 + 232;
                if (*(uint32_u *)v10 != 0) {
                    *(uint32_u *)v10 = 1;
                }
            } else {
                sub_143b948d0(a1, (uint32_t)(v4 - 1));
            }
            if (v4 > 1) {
                v4 = v4 - 1;
            } else {
                break;
            }
        }
    }
    a1->f0x6168_8 = a1->f0x6168_8 | 0x80;
    a1->f0x6164_8 = a1->f0x6164_8 | 2;
    return;
}

void sub_143b92ff0(struct class_14652df90 *a1)
{
    int32_t v1;
    int64_t v2, v3;
    struct s_143b92ff0_32 *v4;
    struct s_143b92ff0_33 *v5;
    uint32_t v6, v14;
    uint16_t v7;
    void *v8, *v10, *v13;
    uint64_t v9, v11, v12;
    uint128_t v15, v17, v18, v19, v20, v21, v23;
    float v16, v22;
    struct s_141bd6250_1 *v24;
    uint32_t local_7c;
    uint128_t local_78;

    if (a1->f0x6120_64 != 0) {
        v1 = a1->f0x2150_32;
        if (v1 >= 1) {
            v2 = v1;
            for (;;) {
                v3 = v2 - 1;
                v4 = ((struct s_143b92ff0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 8008)));
                if (v4 == NULL) goto continue_b19;
                v5 = (struct s_143b92ff0_33 *)a1->f0x6120_64;
                VCALL(v4, 2)(v4, &local_7c);
                v6 = local_7c;
                v7 = v5->f0x20_16;
                if (__builtin_expect(!!(v5->f0x10_8 == 0), 0)) {
                    if (v7 == 0) {
                        sub_143b948d0(a1, (uint32_t)v3);
                        goto continue_b19;
                    }
                    v8 = (void *)v5->f0x18_64;
                    v9 = (uint64_t)((uint32_t)v7 << 2) * 3;
                    v10 = NULL;
                    while (*(uint32_u *)(((char *)(v8)) + (uint64_t)v10) != v6) {
                        v10 = ((char *)(v10)) + 12;
                        if (v9 == (uint64_t)v10) {
                            sub_143b948d0(a1, (uint32_t)v3);
                            goto continue_b19;
                        }
                    }
                } else {
                    if (v7 == 0) {
                        sub_143b948d0(a1, (uint32_t)v3);
                        goto continue_b19;
                    }
                    v10 = (void *)v5->f0x18_64;
                    v11 = v7;
                    v8 = v10;
                    do {
                        v12 = v11 >> 1;
                        v13 = ((char *)(v8)) + ((v12 + (v11 & 0xfffffffffffffffe)) << 2);
                        v14 = *(uint32_u *)v13;
                        v11 = v14 >= v6 ? v12 : ~v12 + v11;
                        v8 = (void *)(v14 < v6 ? (uint64_t)v13 + 12 : (uint64_t)v8);
                    } while ((int64_t)v11 > 0);
                    if ((uint64_t)v8 == (uint64_t)v10 + (uint64_t)v7 * 12) {
                        sub_143b948d0(a1, (uint32_t)v3);
                        goto continue_b19;
                    }
                    if (*(uint32_u *)v8 != v6) {
                        sub_143b948d0(a1, (uint32_t)v3);
                        goto continue_b19;
                    }
                }
                v15 = *(uint128_t *)(((char *)((void *)a1)) + 7808);
                sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v4, 5)(v4, v8, v10))), &local_78);
                v16 = a1->f0x1dcc_f32;
                v17 = v_fsub32x4(local_78, v15);
                v18 = (uint128_t)as_u32(v16 * v16);
                v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    sub_143b948d0(a1, (uint32_t)v3);
                } else {
                    v22 = *(float_u *)(a1->f0x6120_64 + 60);
                    if (v22 > 1e-6f) {
                        v23 = (uint128_t)as_u32(v22 * v22);
                        if ((v_fcmp_uge32x4(v21, v_shuffle32x4(v23, v23, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v4->f0x14_8 = v4->f0x14_8 | 1;
                            goto continue_b19;
                        }
                    }
                    v24 = (struct s_141bd6250_1 *)sub_145811c20(a1, v4->f0xd4_32, v4->f0xd8_32);
                    if (v24 != NULL) {
                        sub_1458bf030(a1, v24, v4);
                    }
                }
            continue_b19:
                if (v2 > 1) {
                    v2 = v3;
                } else {
                    break;
                }
            }
        }
    }
    a1->f0x6168_8 = a1->f0x6168_8 | 0x80;
    a1->f0x6164_8 = a1->f0x6164_8 | 2;
    return;
}

void sub_143b93200(struct class_14652df90 *a1)
{
    int32_t v1;
    uint128_t local_28;

    v1 = a1->f0x6148_32;
    if (v1 >= 0) {
        sub_143b948d0(a1, (uint32_t)v1);
    }
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 7872);
    sub_145863790(((struct s_1405e53a0_0 *)(a1)), &local_28, ((char *)((void *)a1)) + 0x6148);
    a1->f0x6168_8 = a1->f0x6168_8 | 0x80;
    a1->f0x6164_8 = a1->f0x6164_8 | 2;
    return;
}

void class_14652df90::sub_143b93260()
{
    uint64_t v1, v4, v19, v25, v26, v27, v32, v33, v38, v39, v40, v47, v48, v49, v52;
    void *v2, *v5, *v8, *v13, *v14, *v15, *v18, *v20, *v21, *v22, *v23, *v29, *v34, *v43, *v51;
    int32_t v3, v41;
    int64_t v6, v7;
    uint32_t v9, v11, v12, v30, v31, v36, v42, v45, v50;
    struct s_143b93260_32 *v10;
    uint8_t v16, v17, v24, v28, v37, v46;
    struct s_143b93260_33 *v35;
    struct s_143b93260_34 *v44;
    uint8_t local_72;
    uint8_t local_71[25];

    v1 = sub_1416e9df0(((struct s_14113da50_34 *)(this->f0x6120_64)));
    v2 = (void *)this->f0x6140_64;
    local_72 = v1;
    if (v2 == NULL) {
        *(uint64_u *)&local_71[1] = 0;
    } else {
        *(uint64_u *)&local_71[1] = VCALL(v2, 40)(v2);
    }
    v3 = this->f0x74_32;
    if (__builtin_expect(!!(v3 < 1), 0)) {
        v4 = this->vt->vf1(this);
        if (((uint8_t)v4 | local_72) == 0) {
            sub_1416eaa20(((struct s_1405e53a0_0 *)(this))); return;
        }
    } else {
        v5 = ((char *)((void *)this)) + 128;
        *(ptr_u *)&local_71[17] = ((char *)((void *)this)) + 8592;
        *(uint64_u *)&local_71[9] = 0;
        v6 = v3;
        for (;;) {
            v7 = v6 - 1;
            v8 = ((char *)(v5)) + v7 * 464;
            v9 = *(uint32_u *)(((char *)(v8)) + 96);
            if (__builtin_expect(!!(v9 != 0x1ffff), 1)) {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v11 = v9 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) == 0) {
                    if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                        v13 = (void *)v10->f0x0_64;
                        if (v13 != NULL) {
                            v14 = ((char *)(v13)) + v11 * v10->f0x8_32;
                            if ((uint8_t)sub_144e23920(*(uint32_u *)(((char *)(v14)) + 156)) == 0) {
                                if (*(uint64_u *)&local_71[1] != 0) {
                                    if ((uint8_t)sub_141ca00d0(((struct s_141461cd0_37 *)(*(uint64_u *)&local_71[1])), v14) != 0) {
                                        v15 = ((char *)(v8)) + 392;
                                        v16 = *(uint8_t *)v15;
                                        if ((v16 & 0x20) == 0) {
                                            *(uint8_t *)v15 = v16 | 0x20;
                                        }
                                        sub_141c56b70(((struct s_14113d9b0_0 *)(*(uint64_u *)&local_71[1])), local_71, v14);
                                        v17 = *(uint8_t *)local_71;
                                        v18 = ((char *)(v8)) + 368;
                                        if (v17 != *(uint8_t *)v18) {
                                            *(uint8_t *)v18 = v17;
                                        }
                                    }
                                }
                                v19 = sub_141a08000(((void *)(this->f0x6140_64)), v8);
                                v20 = ((char *)(v8)) + 392;
                                if ((uint8_t)v19 != (*(uint8_t *)v20 & 0x40) >> 6) {
                                    if ((uint8_t)v19 == 0) {
                                        sub_141a33730(((struct s_1408491a0_0 *)(this)), v14, 0);
                                        v21 = ((char *)(v8)) + 168;
                                        if (*(uint32_u *)v21 != -1) {
                                            *(uint32_u *)v21 = 0xffffffff;
                                        }
                                        v22 = ((char *)(v8)) + 192;
                                        if (*(uint32_u *)v22 != -1) {
                                            *(uint32_u *)v22 = 0xffffffff;
                                        }
                                        *(uint32_u *)(((char *)(v8)) + 308) = 0xbf800000;
                                        *(uint32_u *)(((char *)(v8)) + 340) = 0xbf800000;
                                        *(uint32_u *)(((char *)(v8)) + 452) = 0xbf800000;
                                        *(uint128_t *)(((char *)(v8)) + 64) = 0;
                                        *(uint32_u *)(((char *)(v8)) + 440) = 0xffffffff;
                                        v19 = (uint32_t)v19;
                                        v23 = ((char *)(v8)) + 216;
                                        if (*(uint32_u *)v23 != -1) {
                                            *(uint32_u *)v23 = 0xffffffff;
                                        }
                                        v24 = this->f0x6165_8;
                                        if (v24 != 0) {
                                            v25 = (uint64_t)v24 * 352;
                                            v26 = 0;
                                            do {
                                                v27 = (uint64_t)this + v26 + 8912;
                                                if ((uint64_t)v7 == *(uint32_u *)v27) {
                                                    *(uint32_u *)v27 = 0xffffffff;
                                                }
                                                v26 = v26 + 352;
                                            } while (v25 != v26);
                                        }
                                    }
                                    v28 = *(uint8_t *)v20;
                                    if (__builtin_expect(!!((uint8_t)v19 != (v28 & 0x40) >> 6), 0)) {
                                        *(uint8_t *)v20 = ((uint8_t)v19 << 6) | (v28 & 0xbf);
                                    }
                                }
                                if ((uint8_t)v19 == 0) goto continue_b58;
                                if ((this->f0x6164_8 & 1) == 0) {
                                    sub_140849690(((struct s_1408491a0_0 *)(this)));
                                }
                                v29 = ((char *)(v8)) + 216;
                                v30 = *(uint32_u *)v29;
                                if (v30 >= this->f0x6165_8) {
                                    v31 = v30;
                                } else {
                                    v32 = *(uint64_u *)&local_71[17] + (uint64_t)v30 * 352;
                                    if (*(uint32_u *)(v32 + 332) != 0) {
                                        v31 = v30;
                                    } else {
                                        sub_143b95100(this, ((struct s_140001440_32 *)(v14)), v30);
                                        *(uint32_u *)(v32 + 320) = 0xffffffff;
                                        if (*(uint32_u *)v29 == -1) {
                                            v31 = 0xffffffff;
                                        } else {
                                            *(uint32_u *)v29 = 0xffffffff;
                                            v31 = 0xffffffff;
                                        }
                                    }
                                }
                                if (local_72 == 0) goto continue_b58;
                                v33 = *(uint64_u *)&local_71[9];
                                *(uint64_u *)&local_71[9] = (v33 & 0xffffffffffffff00) | ((uint8_t)v33 | (v31 >= this->f0x6165_8));
                                goto continue_b58;
                            }
                        }
                    }
                }
            }
            v34 = ((char *)(v8)) + 440;
            v35 = (struct s_143b93260_33 *)sub_14142e670(((struct s_1405e53a0_0 *)(this)), *(uint32_u *)v34);
            v36 = *(uint32_u *)(((char *)(v8)) + 144);
            if (v36 < v35->f0x8_16) {
                *(uint32_u *)(v35->f0x0_64 + (uint64_t)v36 * 240 + 220) = 0xffffffff;
            }
            v37 = this->f0x6165_8;
            if (v37 != 0) {
                v38 = (uint64_t)v37 * 352;
                v39 = 0;
                do {
                    v40 = (uint64_t)this + v39 + 8912;
                    if ((uint64_t)v7 == *(uint32_u *)v40) {
                        *(uint32_u *)v40 = 0xffffffff;
                    }
                    v39 = v39 + 352;
                } while (v38 != v39);
            }
            sub_14207d770(((struct s_14207d770_0 *)(v8)));
            this->f0x6164_8 = this->f0x6164_8 | 2;
            v41 = this->f0x74_32;
            if (v6 < v41) {
                v42 = v41 - 1;
                v43 = ((char *)(v5)) + (uint64_t)v42 * 464;
                sub_1419fd1e0(((struct s_1419fd1e0_0 *)(v8)), ((struct s_1419fd1e0_1 *)(v43)));
                v44 = (struct s_143b93260_34 *)sub_14142e670(((struct s_1405e53a0_0 *)(this)), *(uint32_u *)v34);
                v45 = *(uint32_u *)(((char *)(v43)) + 144);
                if (v45 < v44->f0x8_16) {
                    *(uint32_u *)(v44->f0x0_64 + (uint64_t)v45 * 240 + 220) = v7;
                }
                v46 = this->f0x6165_8;
                if (v46 != 0) {
                    v47 = (uint64_t)v46 * 352;
                    v48 = 0;
                    do {
                        v49 = (uint64_t)this + v48 + 8912;
                        if (*(uint32_u *)v49 == v42) {
                            *(uint32_u *)v49 = v7;
                        }
                        v48 = v48 + 352;
                    } while (v47 != v48);
                }
            }
            v50 = this->f0x74_32;
            v51 = (void *)this->f0x40_64;
            v52 = v50 - 1;
            if (__builtin_expect(!!(v50 == 1), 0)) {
                VTCALL(v51, 2)(((char *)((void *)this)) + 64, v52);
            } else {
                VTCALL(v51, 1)(((char *)((void *)this)) + 64, v52);
            }
        continue_b58:
            if (v6 > 1) {
                v6 = v7;
            } else {
                break;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf1)(this)   == 0) {
            if ((*(uint8_t *)&local_71[9] & 1) != 0) {
                sub_143b95200(((struct s_1408491a0_0 *)(this))); return;
            }
            if (local_72 == 0) {
                sub_1416eaa20(((struct s_1405e53a0_0 *)(this))); return;
            }
        }
    }
    return;
}

void sub_143b93700(struct class_14652df90 *a1)
{
    struct s_1418c9420_0 *v1;

    if (__builtin_expect(!!((a1->f0x6168_8 & 4) == 0), 0)) {
        v1 = (struct s_1418c9420_0 *)a1->f0x6120_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_1418c9420(v1, a1) != 0) {
                sub_145da4700(a1); return;
            }
        }
        return;
    }
    sub_145da4700(a1); return;
}

void sub_143b93740(struct s_143b93740_0 *a1)
{
    uint32_t v1, v3, v17, v24, v25;
    uint16_t v2, v6, v22, v28;
    uint64_t v4, v9, v13, v21, v27, v29;
    float v5, v19;
    void *v7, *v8;
    uint128_t v10, v23, v26;
    uint8_t v11, v12, v18;
    struct s_143b93740_32 *v14;
    struct s_143b93740_33 *v15;
    struct s_143b93740_34 *v16;
    int32_t v20;
    uint8_t local_88[32];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x2178_32;
    if (v1 == 0) {
        v2 = a1->f0x6168_16;
        if (((uint8_t)v2 & 0x10) == 0) {
            return;
        }
        v3 = a1->f0x6160_32;
        if (v3 != 0) {
            v4 = sub_144dc06c0(v3);
            if ((uint32_t)v4 < *(uint32_u *)&g_149e44674) {
                return;
            }
        }
        a1->f0x6168_16 = v2 & 0xffef;
        sub_1408497f0(a1);
        v5 = a1->f0x1dcc_f32;
        if (!(v5 > 0.0f)) {
            a1->f0x217c_64 = 0;
            v6 = a1->f0x2172_16;
            v7 = (void *)a1->f0x2168_64;
            if (v6 != 0) {
                v8 = v7;
                v9 = (uint64_t)v6 * 240;
                do {
                    VCALL(v8, 0)(v8, 0);
                    v8 = ((char *)(v8)) + 240;
                    v9 = v9 - 240;
                } while (v9 != 0);
            }
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            a1->f0x2168_64 = 0;
            a1->f0x2170_32 = 0;
            return;
        }
        v10 = sub_14142ea80();
        v11 = a1->f0x6167_8;
        v12 = v11;
        if (v11 >= *(uint8_t *)&g_149e4467e) {
            v13 = a1->f0x2178_32;
        } else {
            *(uint128_t *)&local_88[16] = 0;
            *(uint128_t *)local_88 = *(uint128_t *)(((char *)((void *)a1)) + 7808);
            *(float_u *)&local_88[20] = v5;
            *(uint32_u *)&local_88[16] = v10;
            v14 = (struct s_143b93740_32 *)a1->f0x6140_64;
            if (v14 != NULL && v14->f0x2b58_32 == 1) {
                v15 = (struct s_143b93740_33 *)sub_140655950(v14->f0xb1f4_32);
                if (v15 != NULL) {
                    v16 = (struct s_143b93740_34 *)sub_144f93d60(v15->f0x24_32, ((void *)(v15->f0x28_64)), 25);
                    if (v16 != NULL && (v16->f0x38_8 & 1) != 0) {
                        *(uint32_u *)&local_88[28] = v15->f0x14_32;
                    }
                }
            }
            v13 = sub_141a9b060(((struct s_140983c90_3 *)(local_88)));
            a1->f0x2178_32 = v13;
            v17 = *(uint32_u *)&g_14abbef40;
            a1->f0x6160_32 = v17;
            v18 = a1->f0x6167_8 + 1;
            a1->f0x6167_8 = v18;
            v12 = v18;
        }
        if ((uint32_t)v13 != 0) {
            return;
        }
        if (v12 < *(uint8_t *)&g_149e4467e) {
            a1->f0x6168_8 = a1->f0x6168_8 | 0x10;
            return;
        }
        v19 = a1->f0x1dcc_f32;
        v20 = f32_to_i32_trunc((v19 + v19) / as_f32((uint32_t)v10) + 0.999999f);
        a1->f0x217c_32 = v20;
        a1->f0x2180_32 = v20;
        *(uint64_u *)local_88 = 0;
        *(uint32_u *)&local_88[8] = 0;
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 7808);
        sub_14207dd90(((struct s_1400044d0_16 *)(&local_68)), v10, v19, (uint32_t)v20, v20, ((uint64_t)(local_88)), 1);
        sub_141cc75b0(a1, ((struct s_140040120_33 *)(local_88)));
        sub_141b58600(a1, 0);
        a1->f0x6168_8 = a1->f0x6168_8 | 8;
        if (*(uint16_u *)&local_88[10] == 0) {
            return;
        }
    } else {
        *(uint64_u *)local_88 = 0;
        *(uint32_u *)&local_88[8] = 0;
        v21 = sub_141b79610(v1, ((struct s_140123730_33 *)(local_88)), ((char *)((void *)a1)) + 8572, ((char *)((void *)a1)) + 8576);
        if ((uint32_t)v21 != 21) {
            if (!((uint32_t)v21 != 0)) {
                v27 = sub_141cc75b0(a1, ((struct s_140040120_33 *)(local_88)));
                sub_141b58600(a1, (uint8_t)v27);
                a1->f0x2178_32 = 0;
                v28 = 8;
                a1->f0x6168_16 = a1->f0x6168_16 | v28;
            } else {
                a1->f0x2178_32 = 0;
                if (a1->f0x6167_8 < *(uint8_t *)&g_149e4467e) {
                    v22 = 16;
                } else {
                    v23 = a1->f0x1dcc_32;
                    v24 = a1->f0x2180_32;
                    v25 = a1->f0x217c_32;
                    v26 = sub_14142ea80();
                    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 7808);
                    sub_14207dd90(((struct s_1400044d0_16 *)(&local_58)), v26, v23, v25, v24, ((uint64_t)(local_88)), 1);
                    sub_141cc75b0(a1, ((struct s_140040120_33 *)(local_88)));
                    sub_141b58600(a1, 0);
                    v22 = 8;
                }
                a1->f0x6168_16 = a1->f0x6168_16 | v22;
            }
        }
        if (*(uint16_u *)&local_88[10] == 0) {
            return;
        }
    }
    v29 = *(uint64_u *)local_88;
    if (v29 == 0) {
        return;
    }
    sub_144d9c130(v29);
    return;
}

int32_t sub_143b93ad0(struct class_14652df90 *a1)
{
    int32_t v1, v2, v10, v20;
    uint32_t v3, v8, v13, v14, v15;
    uint64_t v4;
    float v5;
    uint8_t v6, v9;
    uint128_t v7, v16, v17, v18, v19;
    int64_t v11;
    struct s_143b93ad0_32 *v12;
    uint128_t local_88;

    v1 = a1->f0x614c_32;
    v2 = a1->f0x2150_32;
    if (v1 < v2) {
        v3 = v1;
    } else {
        a1->f0x614c_32 = 0;
        v3 = 0;
    }
    if (v2 < 1) {
        v4 = 0;
    } else {
        v5 = a1->f0x1dcc_f32;
        v6 = a1->f0x6168_16;
        v7 = (uint128_t)as_u32(v5 * v5);
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v4 = 0;
        do {
            v11 = v8;
            v12 = ((struct s_14142e4c0_1 *)(*(ptr_u *)(((char *)((void *)a1)) + (v11 << 3) + 8016)));
            v13 = a1->f0x614c_32;
            if ((v9 & 1) == 0) {
                v14 = v13;
            } else {
                v15 = v13 + 1;
                a1->f0x614c_32 = v15;
                v14 = v15;
            }
            v9 = v8 == v14;
            if (v12 == NULL) goto continue_b16;
            if (__builtin_expect(!!(v10 <= 1 && v12->f0xe8_32 == 1), 0)) {
                sub_145da4580(a1, v12, v11);
                v10 = v10 + 1;
            }
            if ((v12->f0x14_8 & 1) != 0) goto continue_b16;
            if ((uint8_t)sub_141029b50(a1, v12) == 0) {
                if ((v6 & 8) == 0 && (int32_t)v12->f0xd4_32 > -1) goto continue_b16;
            } else {
                v16 = *(uint128_t *)(((char *)((void *)a1)) + 7808);
                sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v12, 5)(v12))), &local_88);
                v4 = (v4 & 0xffffffffffffff00) | 1;
                v17 = v_fsub32x4(local_88, v16);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                    sub_143b948d0(a1, v8);
                    v8 = v8 - 1;
                    goto continue_b16;
                }
            }
            sub_14142e4c0(((struct s_1405e53a0_0 *)(a1)), v12, v11);
        continue_b16:
            v20 = v8 + 1;
            v8 = v20;
        } while ((int32_t)v8 < (int32_t)a1->f0x2150_32);
        v3 = a1->f0x614c_32;
    }
    a1->f0x614c_32 = v3 + 1;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void class_14652df90::sub_143b93c80(struct s_143b93c80_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v12, v14, v16, v18, v20, v21, v27, v28, v29;
    struct s_143b93c80_32 *v2;
    uint64_t v4;
    uint128_t v5, v8, v23, v24, v25;
    float v6, v7, v10, v26;
    void *v9, *v17, *v22;
    int64_t v11;
    struct s_143b93c80_33 *v13;
    struct s_143b93c80_34 *v15;
    struct s_143b93c80_35 *v19;
    uint32_t local_c4;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (this->f0x6120_64 == 0) {
        return;
    }
    if (VCALL(a2, 22)(a2)   == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 18))(a2)   == 0) {
        return;
    }
    if ((*(uint8_t *)sub_14168ba10(a2->f0xd0_32) & 1) == 0 || a2->f0x60_8 != 1) {
        return;
    }
    v1 = a2->f0xd8_32;
    if (v1 > 35) {
        return;
    }
    v2 = (struct s_143b93c80_32 *)sub_14142e670(((struct s_1405e53a0_0 *)(this)), v1);
    v3 = a2->f0xd4_32;
    if (v3 >= v2->f0x8_16) {
        return;
    }
    v4 = v2->f0x0_64 + (uint64_t)v3 * 240;
    if (*(uint32_u *)(v4 + 220) < this->f0x74_32 || (*(uint8_t *)(v4 + 20) & 1) != 0) {
        return;
    }
    v5 = VCALL(a2, 23)(a2, this->f0x6120_64);
    v6 = *(float_u *)&g_149e44668;
    if (v6 >= as_f32((uint32_t)v5)) {
        return;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(a2, 5)(a2, v6))), &local_98);
    if ((int32_t)this->f0x74_32 < 1) {
        return;
    }
    v7 = *(float_u *)&g_149e4466c;
    v8 = local_98;
    local_c4 = 0xffffffff;
    local_c0 = (uint64_t)this + 128;
    v9 = ((char *)((void *)this)) + 224;
    v10 = v7 * v7;
    v11 = 0;
    do {
        v12 = *(uint32_u *)(((char *)(v9)) + 344);
        if (v12 > 35) goto continue_b25;
        v13 = (struct s_143b93c80_33 *)this->vt->vf15(this, *(uint32_u *)(((char *)(v9)) + 24));
        if (v13 != NULL && v13->f0x8_64 != 0) {
            v14 = *(uint32_u *)(((char *)(v9)) + 48);
            v15 = (struct s_143b93c80_34 *)sub_14142e670(((struct s_1405e53a0_0 *)(this)), v12);
            if (v14 < v15->f0x8_16) {
                v16 = *(uint32_u *)(v15->f0x0_64 + (uint64_t)v14 * 240 + 224);
                if (v16 != a3 && v16 < this->f0x2150_32) {
                    v17 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v16 << 3) + 8016);
                    if (v17 != NULL) {
                        if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v17, 23))(v17, this->f0x6120_64)) >= as_f32((uint32_t)v5)) goto continue_b25;
                    }
                }
            }
        }
        v18 = *(uint32_u *)v9;
        if (v18 == 0x1ffff) goto continue_b25;
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v20 = v18 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if ((~v21 & v19->f0x30_32) != 0) goto continue_b25;
        if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) goto continue_b25;
        v22 = (void *)v19->f0x0_64;
        if (v22 != NULL) {
            local_b8 = *(uint128_t *)(((char *)(v22)) + v20 * v19->f0x8_32 + 112);
            sub_144dc3790(&local_b8, &local_a8);
            v23 = v_fsub32x4(v8, local_a8);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
            local_c4 = v10 > v26 ? (uint32_t)v11 : local_c4;
            v10 = f32_min_x86(v26, v10);
        }
    continue_b25:
        v27 = this->f0x74_32;
        v11 = v11 + 1;
        v9 = ((char *)(v9)) + 464;
    } while (v11 < (int32_t)v27);
    v28 = local_c4;
    if (v28 < v27) {
        v29 = *(uint32_u *)(local_c0 + (uint64_t)v28 * 464 + 440);
        a2->f0xd8_32 = v29;
        *(uint32_u *)(v4 + 216) = v29;
    }
    return;
}

int8_t sub_143b93f70(struct s_143b93fb0_0 *a1, uint16_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_143b93fb0(a1, a3)));
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint16_u *)v1 & a2) != 0) {
            return v2;
        }
        v1 = v2;
    }
    if (a4 != NULL) {
        if ((*(uint16_u *)a4 & a2) != 0) {
            return 1;
        }
    }
    return 0;
}

void *sub_143b93fb0(struct s_143b93fb0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (((a2 == 0) | (a1 == NULL)) != 0) {
        return NULL;
    }
    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 2));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = v7 < a2 ? (uint64_t)v6 + 12 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 12 && *(uint32_u *)v4 == a2) {
        return (void *)(v4 + 4);
    }
    return NULL;
}

void *sub_143b94020(struct s_143b94020_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v7;
    uint128_t v3, v8, v9, v10;
    float v6, v11;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = (uint64_t)v1 << 4;
        v5 = 0;
        v6 = 100000000.0f;
        v2 = 0;
        do {
            v7 = *(uint64_u *)(((char *)((void *)a1)) + v5 + 64);
            if (v7 != 0) {
                local_88 = *(uint128_t *)(v7 + 112);
                sub_144dc3790(&local_88, &local_78);
                v8 = v_fsub32x4(v3, local_78);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
                v2 = v6 > v11 ? v7 : v2;
                v6 = f32_min_x86(v11, v6);
            }
            v5 = v5 + 16;
        } while (v4 != v5);
    }
    return (void *)v2;
}

void sub_143b940f0(struct s_143b940f0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_143b940f0_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    float v23, v25, v27;
    uint128_t local_88;
    uint128_t local_78;

    *(uint128_t *)a2 = 0;
    v1 = a1->f0x6138_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143b940f0_32 *)a1->f0x6140_64;
    if (v2 == NULL || v2->f0x2b58_32 != 1) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)(((char *)((void *)v2)) + 0x2ad0);
        local_88 = 0;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
            v3 = 0;
        } else if ((uint8_t)sub_1405bb340(((struct class_146399310 *)(v2)), &local_88) == 0) {
            v3 = 0;
        } else {
            v5 = v_shuffle32x4(v_fsub32x4(local_88, v4), 0, 0, 1, 6, 3);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v3 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
            *(uint128_t *)a2 = v3;
        }
    }
    sub_143b94510(v1, v2, &local_88);
    v10 = local_88;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
            v11 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 7808), v10), 0, 0, 1, 6, 3);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v3 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
            *(uint128_t *)a2 = v3;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v3)) & 7) == 0) {
            sub_143b94560(v1, v2, &local_78);
            v16 = local_78;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v16)) & 7) != 0) {
                v17 = v_shuffle32x4(v_fsub32x4(v10, v16), 0, 0, 1, 6, 3);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                v3 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
                *(uint128_t *)a2 = v3;
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        ((void (*)(FD_ANYARGS))sub_143b94590)(v1, v2,   &v22);
        v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v22)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v24 = fmodf(v23 + as_f32((uint32_t)v22), 6.2831855f);
        v25 = as_f32((uint32_t)v24) - v23;
        v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
        v27 = as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v22)), v22, v26), v26));
        v28 = (uint128_t)as_u32(v27 * 0.63661975f);
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v31 = v_ftosi_rtz32x4(v_fadd32x4(v29, v30));
        v32 = v_sitof32x4(v31);
        v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0)));
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
        v36 = v31 & u128(0x100000001, 0x100000001);
        v37 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v_select32x4(v_eq32x4(v36, 0), v35, v37);
        v39 = v_select32x4(v_sub32x4(0, v36), v35, v37);
        v40 = v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
        v41 = v_fmul32x4(v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v42 = v_fmul32x4(v_shuffle32x4(v40, v40, 1, 0, 7, 7), 0x3f800000);
        v43 = v_fadd32x4(v41, v42);
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 0, 6, 5), v_fsub32x4(v42, v41), 5, 1, -1, 3);
    }
    return;
}

void sub_143b94510(uint64_t a1, struct s_143b94510_1 *a2, void *a3)
{
    if (__builtin_expect(!!(a1 != 0 && a2 != NULL), 1)) {
        if (a2->f0x2b58_32 == 1) {
            *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a2)) + 0x3020);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0), 1)) {
                return;
            }
        }
        *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a2)) + 0x2ad0);
        return;
    }
    *(uint128_t *)a3 = 0;
    return;
}

void sub_143b94560(uint64_t a1, struct s_143b94560_1 *a2, void *a3)
{
    if (__builtin_expect(!!(a1 == 0 || a2 == NULL || a2->f0x2b58_32 != 1), 0)) {
        *(uint128_t *)a3 = 0;
        return;
    }
    *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a2)) + 0x3010);
    return;
}

void sub_143b94590(uint64_t a1, struct s_143b94590_1 *a2)
{
    return;
}

void sub_143b945c0(struct s_143b945c0_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    int32_t v1, v14, v24;
    struct s_143b945c0_33 *v2;
    struct s_143b945c0_32 *v3;
    uint64_t v4, v15, v16, v25, v26;
    uint32_t v5, v6, v7, v8, v10, v12;
    struct s_143b945c0_34 *v9;
    struct s_143b945c0_35 *v11;
    struct s_1400f70b0_0 *v13;
    struct s_143b945c0_37 *v17;
    uint128_t v18, v19, v20, v22, v23;
    float v21;
    void *v27, *v28, *v29;
    uint8_t local_4d8[56];
    uint32_t local_4a0;
    uint32_t local_49c;
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[16];
    uint32_t local_468;

    v1 = a1->f0x74_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = ((struct s_141a337b0_1 *)(((char *)((void *)a1)) + 128));
    v4 = v1;
    do {
        v5 = v3->f0x60_32;
        if (v5 == 0x1ffff) goto continue_143b9464d;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_143b9464d;
        if (v6 * v2->f0x8_32 + v2->f0x0_64 != (uint64_t)a2) goto continue_143b9464d;
        v8 = *(uint32_u *)(a4 != 0 ? (uint64_t)v3 + 444 : (uint64_t)v3 + 144);
        v9 = (struct s_143b945c0_34 *)sub_14142e670(a1, v3->f0x1b8_32);
        if (v8 >= v9->f0x8_16) {
            return;
        }
        v10 = *(uint32_u *)(v9->f0x0_64 + (uint64_t)v8 * 240 + 224);
        if (v10 >= a1->f0x2150_32) {
            v11 = NULL;
        } else {
            v11 = ((struct s_143b945c0_35 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v10 << 3) + 8016)));
        }
        sub_141a337b0(a1, v3, 1, a4);
        if (v8 >= v9->f0x8_16) {
            return;
        }
        if (v11 != NULL) {
            v12 = v11->f0xd0_32;
            if (__builtin_expect(!!((*(uint8_t *)sub_14168ba10(v12) & 4) != 0), 0)) {
                v13 = (struct s_1400f70b0_0 *)a1->f0x2158_64;
                if (__builtin_expect(!!(v13 == NULL || (*(uint8_t *)&g_149e4467f & 1) == 0), 0)) {
                    v14 = a1->f0x2150_32;
                    if (v14 != 0) {
                        v15 = (int64_t)v14 << 3;
                        v16 = 0;
                        do {
                            v17 = ((struct s_1410a2e70_0 *)(*(ptr_u *)(((char *)((void *)a1)) + v16 + 8016)));
                            if ((void *)v11 == v17) goto continue_b30;
                            VCALL(v11, 2)(v11, &local_468);
                            VCALL(v17, 2)(v17, &local_4a0);
                            if (local_468 != local_4a0) goto continue_b30;
                            sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v17, 5)(v17))), &local_488);
                            sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v11, 5)(v11))), &local_498);
                            v18 = v_fsub32x4(local_498, local_488);
                            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                            v21 = *(float_u *)(((char *)(sub_14168ba10(v11->f0xd0_32))) + 4);
                            v22 = (uint128_t)as_u32(v21 * v21);
                            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_shuffle32x4(v22, v22, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                                v17->f0x14_8 = v17->f0x14_8 | 1;
                            }
                        continue_b30:
                            v16 = v16 + 8;
                        } while (v15 != v16);
                    }
                } else {
                    v23 = *(uint32_u *)(((char *)(sub_14168ba10(v12))) + 4);
                    sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v11, 5)(v11))), local_478);
                    v24 = (uint32_t)sub_144f8d270(v13, local_478, v23, &local_468, 64, 0);
                    if (v24 >= 1) {
                        v25 = (uint64_t)(uint32_t)v24 << 4;
                        v26 = 0;
                        do {
                            v27 = *(ptr_u *)(local_4d8 + v26 + 112);
                            v28 = ((char *)(v27)) - 128;
                            if (v11 == v28) goto continue_b22;
                            VCALL(v11, 2)(v11, &local_4a0);
                            VCALL(v28, 2)(v28, &local_49c);
                            if (local_4a0 == local_49c) {
                                v29 = ((char *)(v27)) - 108;
                                *(uint8_t *)v29 = *(uint8_t *)v29 | 1;
                            }
                        continue_b22:
                            v26 = v26 + 16;
                        } while (v25 != v26);
                    }
                }
            }
            v11->f0x14_8 = v11->f0x14_8 | 1;
        }
        if (a3 == 0) {
            return;
        }
        sub_1416e9b70(a1);
        return;
    continue_143b9464d:
        v3 = ((struct s_141a337b0_1 *)(((char *)((void *)v3)) + 464));
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}

void sub_143b948d0(struct class_14652df90 *a1, int32_t a2)
{
    int32_t v1, v12, v13;
    uint32_t v2, v3, v4, v9, v15;
    uint64_t v5, v6;
    struct s_143b948d0_32 *v7;
    struct s_143b948d0_33 *v8;
    void *v10, *v11, *v16;
    struct s_143b948d0_34 *v14;

    if (a2 < 0) {
        return;
    }
    v1 = a1->f0x2150_32;
    if (v1 <= a2) {
        return;
    }
    v2 = a1->f0x6148_32;
    if (v2 == (uint32_t)a2) {
        v3 = 0xffffffff;
        a1->f0x6148_32 = v3;
    } else if (v2 == (uint32_t)(v1 - 1)) {
        v4 = a2;
        a1->f0x6148_32 = v4;
    }
    v5 = (uint32_t)a2;
    v6 = (uint64_t)a1 + (v5 << 3) + 8016;
    v7 = ((struct s_143b948d0_32 *)(*(ptr_u *)v6));
    v8 = (struct s_143b948d0_33 *)sub_14142e670(((struct s_1405e53a0_0 *)(a1)), v7->f0xd8_32);
    v9 = v7->f0xd4_32;
    if (v9 < v8->f0x8_16) {
        v10 = (void *)(v8->f0x0_64 + (uint64_t)v9 * 240);
        if (*(uint32_u *)(((char *)(v10)) + 224) == (uint32_t)a2) {
            sub_14142ea90(((struct s_14142ea90_0 *)(v10)), 0xffffffff, 0);
            v7 = ((struct s_143b948d0_32 *)(*(ptr_u *)v6));
        }
    }
    if ((v7->f0xe4_8 & 2) == 0) {
        a1->f0x1f28_16 = a1->f0x1f28_16 - 1;
    }
    sub_14207dcf0(((struct s_1400f70b0_0 *)(a1->f0x2158_64)), ((struct s_140032520_42 *)(v7)));
    v11 = *(ptr_u *)v6;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 1);
    }
    v12 = a1->f0x2150_32;
    v13 = v12 - 1;
    a1->f0x2150_32 = v13;
    v14 = ((struct s_1401139d0_34 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v12 << 3) + 8008)));
    *(ptr_u *)v6 = v14;
    if (((v14 == NULL) | (v13 <= a2)) == 0) {
        v15 = v14->f0xd4_32;
        if (v15 < v8->f0x8_16) {
            v16 = (void *)(v8->f0x0_64 + (uint64_t)v15 * 240);
            if (*(uint32_u *)(((char *)(v16)) + 224) == (uint32_t)v13) {
                sub_14142ea90(((struct s_14142ea90_0 *)(v16)), v5, v14); return;
            }
        }
    }
    return;
}

int32_t sub_143b94a20(struct class_14652df90 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v6, v17, v18, v21, v25;
    void *v2, *v3, *v10, *v12, *v14, *v15, *v29;
    uint32_t v4, v5, v8, v9, v13, v20, v23, v24, v27, v28;
    struct s_143b94a20_32 *v7;
    struct s_14207d360_0 *v11;
    uint128_t v16, v19;
    struct s_143b94a20_33 *v22;
    struct s_143b94a20_34 *v26;
    uint8_t local_f6;
    uint8_t local_f5;
    uint8_t local_f4[12];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[24];
    uint8_t local_90[24];
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = a2;
    if ((uint8_t)sub_144ecebe0(a2) == 0) {
        return 0;
    }
    sub_1411f6c50(((struct s_140064f50_2 *)(local_90)), v1);
    v2 = *(ptr_u *)&local_90[8];
    v3 = *(ptr_u *)&local_90[16];
    v4 = (v1 & 0xffffffffffffff00) | 1;
    if (v2 == v3) {
        return v4;
    }
    local_f5 = a3;
    for (;;) {
        v5 = *(uint32_u *)v2;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_143b94ad9;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_143b94ad9;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_143b94ad9;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_143b94ad9;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_143b94ad9;
        *(ptr_u *)local_90 = v2;
        local_f6 = a4;
        v11 = ((struct s_14207d360_0 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32));
        do {
            *(uint32_u *)local_f4 = 0xffffffff;
            v12 = ((char *)((void *)v11)) + 112;
            local_e8 = *(uint128_t *)v12;
            sub_144dc3790(&local_e8, local_a8);
            v13 = (uint32_t)sub_14142e6f0(((struct s_1405e53a0_0 *)(a1)), ((struct s_14005d3e0_0 *)(local_a8)));
            if (v13 < a1->f0x2170_16) {
                v14 = (void *)a1->f0x2168_64;
                v15 = ((char *)(v14)) + (uint64_t)v13 * 240;
                sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v15, 5)(v15, v14))), &local_b8);
                if (local_f5 != 0) {
                    v16 = sub_14142ea80();
                    local_c8 = local_b8;
                    if ((uint8_t)sub_14207d3b0(v11, &local_c8, insert128(v16, as_u32(as_f32((uint32_t)v16) * 0.5f), 0, 32)) != 0) {
                        v17 = (uint64_t)&g_14652df64;
                        v18 = (uint64_t)local_68;
                        goto L_b16;
                    }
                }
                if (local_f6 == 0) goto L_b18;
                if ((uint8_t)sub_14207d360(v11) == 0) goto L_b18;
                v17 = (uint64_t)&g_14652df60;
                v18 = (uint64_t)local_78;
            L_b16:
                v19 = *(uint128_t *)v12;
                *(uint64_u *)&local_f4[4] = v17;
                local_d8 = v19;
                sub_144dc3790(&local_d8, ((void *)(v18)));
                if (__builtin_expect(!!((uint8_t)sub_141b59a00(((struct s_1405e53a0_0 *)(a1)), *(uint32_u *)*(uint64_u *)&local_f4[4], ((void *)(v18)), v11, ((uint64_t)(local_f4)), 0) != 0 && a1->f0x2150_32 == 64), 1)) {
                    return 0;
                }
            }
        L_b18:
            v2 = ((char *)(v2)) + 4;
            for (;;) {
                if (v2 == v3) {
                    return v4;
                }
                v20 = *(uint32_u *)v2;
                v21 = (uint64_t)v20 & 0x1ffff;
                if (v21 != 0x1ffff) {
                    v22 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                    if (v22 != NULL) {
                        v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                        if (((v23 >> 17) & 0x3ff) == v20 >> 22) {
                            v24 = v22->f0x30_32;
                            if ((v23 & v24) != v24) {
                                v25 = 0;
                                goto continue_b26;
                            }
                            v25 = v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64;
                            goto continue_b26;
                        }
                    }
                }
                v25 = 0;
            continue_b26:
                if (v25 == 0) {
                    v2 = ((char *)(v2)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v21 == 0x1ffff) {
                return v4;
            }
            v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
            if (v26 == NULL) {
                return v4;
            }
            v27 = *(uint32_u *)(v26->f0x28_64 + (v21 << 2));
            if (((v27 >> 17) & 0x3ff) != v20 >> 22) {
                return v4;
            }
            v28 = v26->f0x30_32;
            if ((v27 & v28) != v28) {
                return v4;
            }
            v29 = (void *)v26->f0x0_64;
            v11 = ((struct s_14207d360_0 *)(((char *)(v29)) + v26->f0x8_32 * (uint32_t)v21));
        } while (v29 != NULL);
        return v4;
    continue_143b94ad9:
        v2 = ((char *)(v2)) + 4;
        if (v2 == v3) {
            return v4;
        }
    }
}

int32_t sub_143b94d40(uint32_t a1, void *a2, struct s_143b94d40_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t r12;
    struct s_143b94d40_32 *v1, *v2;
    uint16_t v3, v4;
    uint128_t v5, v6, v7, v9;
    float v8;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = (struct s_143b94d40_32 *)a5;
    if (a4 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 20))(v1)   != 0) {
            v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xece9b297)   != 0 ? v1 : NULL;
            if (VCALL(v2, 22)(v2)   == a4) {
                return 0;
            }
            r12 = 0;
        }
    }
    v3 = a3->f0x0_16;
    if (((uint8_t)v3 & 2) == 0) {
        return (r12 & 0xffffffffffffff00) | 1;
    }
    v4 = (uint32_t)v3 & 0x10;
    if ((uint8_t)(v4 >> 4) != (*(uint8_t *)sub_14168ba10(v1->f0xd0_32) & 0x10) >> 4) {
        return (r12 & 0xffffffffffffff00) | 1;
    }
    if (!(a3->f0x8_f32 > 0.0f)) {
        if (!(a3->f0x4_f32 > 0.0f)) {
            return (r12 & 0xffffffffffffff00) | 1;
        }
        VCALL(v1, 2)(v1, &local_5c);
        if (local_5c != a1) {
            return (r12 & 0xffffffffffffff00) | 1;
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v1, 5)(v1))), &local_58);
    v5 = v_fsub32x4(*(uint128_t *)a2, local_58);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    VCALL(v1, 2)(v1, &local_5c);
    v8 = *(float_u *)(((char *)((void *)a3)) + ((uint64_t)(local_5c != a1) << 2) + 4);
    v9 = (uint128_t)as_u32(v8 * v8);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    return (r12 & 0xffffffffffffff00) | 1;
}

void *class_14652f1d8::sub_143b94ea0(uint64_t a2, void *a3)
{
    uint16_t v1;
    uint64_t v2, v5, v6, v7, v9, v12;
    struct s_143b94ea0_32 *v3, *v8;
    uint32_t v4, v11, v14;
    void *v10, *v13, *v15, *v16;
    uint64_t local_48;
    uint128_t local_38;

    v1 = this->f0x48_16;
    if (__builtin_expect(!!(this->f0x38_8 == 0), 0)) {
        if (v1 == 0) {
            v2 = v1;
            v3 = (struct s_143b94ea0_32 *)this->f0x40_64;
            v4 = 0x3d6addac;
        } else {
            v5 = (uint32_t)v1 << 4;
            v3 = (struct s_143b94ea0_32 *)this->f0x40_64;
            v6 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)v3)) + v6) == (uint32_t)a2) break;
                v6 = v6 + 16;
                if (v5 == v6) {
                    v2 = v1;
                    v3 = (struct s_143b94ea0_32 *)this->f0x40_64;
                    v4 = 0x3d6addac;
                    goto L_b11;
                }
            }
            v2 = v1;
            v4 = a2;
        }
    } else if (v1 == 0) {
        v2 = v1;
        v3 = (struct s_143b94ea0_32 *)this->f0x40_64;
        v4 = 0x3d6addac;
    } else {
        v3 = (struct s_143b94ea0_32 *)this->f0x40_64;
        v7 = v1;
        v8 = v3;
        do {
            v9 = v7 >> 1;
            v10 = ((char *)((void *)v8)) + (v9 << 4);
            v11 = *(uint32_u *)v10;
            v7 = v11 >= (uint32_t)a2 ? v9 : ~v9 + v7;
            v8 = (struct s_143b94ea0_32 *)(v11 < (uint32_t)a2 ? (uint64_t)v10 + 16 : (uint64_t)v8);
        } while ((int64_t)v7 > 0);
        if ((uint64_t)v8 == ((uint32_t)v1 << 4) + (uint64_t)v3) {
            v2 = v1;
            v3 = (struct s_143b94ea0_32 *)this->f0x40_64;
            v4 = 0x3d6addac;
        } else if (v8->f0x0_32 == (uint32_t)a2) {
            v2 = v1;
            v4 = a2;
        } else {
            v2 = v1;
            v3 = (struct s_143b94ea0_32 *)this->f0x40_64;
            v4 = 0x3d6addac;
        }
    }
    do {
    L_b11:
        v12 = v2 >> 1;
        v13 = ((char *)((void *)v3)) + (v12 << 4);
        v14 = *(uint32_u *)v13;
        v2 = v14 >= v4 ? v12 : ~v12 + v2;
        v3 = (struct s_143b94ea0_32 *)(v14 < v4 ? (uint64_t)v13 + 16 : (uint64_t)v3);
    } while ((int64_t)v2 > 0);
    v15 = (void *)v3->f0x8_64;
    local_38 = *(uint128_t *)a3;
    v16 = *(ptr_u *)v15;
    local_48 = 0;
    return (void *)VTCALL(v16, 1)(v15, a2, &local_38);
}

void *sub_143b94f90(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3, *v5;
    int64_t v4;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    v4 = v1;
    do {
        v2 = v2 >> 1;
        v5 = ((char *)(v3)) + v2 * 112;
        if (*(uint32_u *)v5 < a3) {
            v2 = ~v2 + v4;
            v3 = ((char *)(v5)) + 112;
        }
        v4 = v2;
    } while (v4 > 0);
    if (__builtin_expect(!!((uint64_t)v3 != (uint64_t)a1 + v1 * 112 && *(uint32_u *)v3 == a3), 0)) {
        return ((char *)(v3)) + 8;
    }
    return NULL;
}

void sub_143b94fe0(struct s_143b94fe0_0 *a1, struct s_143b94fe0_1 *a2)
{
    float v1, v2;
    uint16_t v3;
    uint32_t v4, v5;
    int32_t v6;
    uint64_t v7, v8, v9, v11;
    int8_t v10;
    struct s_143b94fe0_32 *v12;
    uint128_t local_38;
    uint8_t local_28[16];

    a1->f0x6120_64 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x48_f32;
    v2 = a1->f0x1dcc_f32;
    a1->f0x1dcc_f32 = v1;
    a1->f0x1dec_32 = a2->f0x4c_32;
    a1->f0x1e0c_32 = a2->f0x50_32;
    a1->f0x1e2c_32 = a2->f0x54_32;
    v3 = a1->f0x6168_16;
    if (v2 != v1) {
        v4 = (uint32_t)v3 | 0x10;
        a1->f0x6168_16 = v4;
        a1->f0x6167_8 = 0;
        v5 = v4;
    } else {
        v5 = v3;
    }
    a1->f0x6168_16 = ((uint8_t)sub_1416e9df0(a2) == 0 ? v5 : v5 | 8) | 0x101;
    v6 = a1->f0x74_32;
    if (v6 >= 1) {
        v7 = (int64_t)v6 * 464;
        v8 = 0;
        do {
            v9 = (uint64_t)a1 + v8 + 520;
            v10 = *(uint8_t *)v9;
            if (v10 <= -1) {
                *(uint8_t *)v9 = v10 & 0x7f;
            }
            v8 = v8 + 464;
        } while (v7 != v8);
    }
    if ((a2->f0x60_8 & 0x10) == 0) {
        local_38 = 0;
        v11 = (uint64_t)&local_38;
    } else {
        v12 = (struct s_143b94fe0_32 *)a1->f0x6140_64;
        if (v12 == NULL) {
            local_38 = 0;
            v11 = (uint64_t)&local_38;
        } else {
            sub_143b92e00(a1, local_28, v12->f0x2a78_32);
            v11 = (uint64_t)local_28;
        }
    }
    sub_14207db30(a1, ((void *)(v11)));
    a1->f0x6164_8 = a1->f0x6164_8 | 2;
    return;
}

void sub_143b95100(struct class_14652df90 *a1, struct s_143b95100_1 *a2, uint32_t a3)
{
    struct s_143b95100_32 *v1;
    struct s_143b95100_33 *v2;
    uint8_t v3;
    struct s_143b95100_34 *v4;
    uint32_t v5;
    uint64_t v6;
    uint8_t local_1f8[228];
    uint8_t local_d8[173];

    v1 = (struct s_143b95100_32 *)sub_144dd30d0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (*(uint16_u *)(((char *)((void *)a1)) + (uint64_t)a3 * 352 + 8616) == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    *(uint8_t *)&local_d8[172] = 1;
    *(uint32_u *)&local_d8[16] = 0xff2584ff;
    v2 = (struct s_143b95100_33 *)sub_1418c9570(((struct s_1408491a0_0 *)(a1)), a2);
    if (v2 != NULL) {
        v3 = v2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1f8[56] = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        sub_141799750(v1->f0x8_64, ((struct s_1400010f0_32 *)(local_1f8)));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v6 = *(uint64_u *)&local_1f8[216];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return;
}

void sub_143b95200(struct s_143b95200_0 *a1)
{
    uint32_t v1, v3, v10, v15, v19;
    int32_t v2, v23;
    uint8_t v4, v24;
    void *v5, *v11, *v12;
    uint64_t v6, v8, v9, v16, v21, v26, v30;
    int64_t v7;
    struct s_143b95200_32 *v13;
    struct s_143b95200_33 *v14;
    struct s_143b95200_34 *v17;
    uint128_t v18, v25, v27, v28, v29;
    struct s_143b95200_35 *v20;
    float v22;
    uint8_t local_1b8[80];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[128];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x74_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = a1->f0x6165_8;
        v5 = ((char *)((void *)a1)) + 344;
        v3 = 0;
        v6 = 0;
        do {
            if (*(uint32_u *)v5 >= v4) {
                *(ptr_u *)(local_1b8 + ((int64_t)(int32_t)v3 << 3) + 160) = ((char *)(v5)) - 216;
                *(uint32_u *)(((char *)(v5)) + 232) = v6;
                v3 = v3 + 1;
            }
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 464;
        } while ((uint64_t)v2 != v6);
    }
    v7 = (int32_t)v3;
    v8 = (uint64_t)local_1b8 + (v7 << 3);
    sub_143b95540(local_118, ((void *)(v8 + 160)), v7, a1);
    v9 = sub_143b96100(a1);
    v10 = a1->f0x6165_8;
    *(uint32_u *)&local_1b8[36] = v10;
    if ((uint32_t)v9 < v10) {
        v11 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v9 * 352;
        v12 = ((char *)(v11)) + 8912;
        if (*(uint32_u *)v12 >= a1->f0x74_32 && *(int32_u *)(((char *)(v11)) + 8924) >= 1) {
            v13 = ((struct s_143b95200_32 *)(*(ptr_u *)(v8 + 152)));
            *(uint32_u *)(((char *)(v11)) + 8928) = v1;
            if ((v13->f0x188_8 & 0x20) != 0) {
                if (v13->f0xd8_32 != (uint32_t)v9) {
                    v13->f0xd8_32 = v9;
                }
                *(uint32_u *)v12 = v13->f0x1c0_32;
                v3 = v3 - 1;
            }
        }
    }
    if ((int32_t)v3 < 1) {
        return;
    }
    *(ptr_u *)&local_1b8[56] = a1;
    *(ptr_u *)&local_1b8[40] = ((char *)((void *)a1)) + 8592;
    *(uint64_u *)&local_1b8[72] = v3;
    v14 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
    *(uint64_u *)&local_1b8[64] = v14->f0x0_64;
    v15 = v14->f0x8_32;
    *(uint32_u *)&local_1b8[52] = v15;
    v16 = 0;
    do {
        v17 = ((struct s_143b95200_34 *)(*(ptr_u *)(local_1b8 + (v16 << 3) + 160)));
        local_148 = *(uint128_t *)(*(uint64_u *)&local_1b8[64] + (v17->f0x60_32 & 0x1ffff) * *(uint32_u *)&local_1b8[52] + 112);
        sub_144dc3790(&local_148, &local_128);
        if (*(uint8_t *)&local_1b8[36] == 0) goto continue_b33;
        v18 = local_128;
        v19 = a1->f0x74_32;
        v7 = ((uint64_t)v7 & 0xffffffffffffff00) | a1->f0x6165_8;
        v20 = ((struct s_143b95200_35 *)(*(ptr_u *)&local_1b8[40]));
        v21 = 0;
        v22 = 100000000.0f;
        v23 = 0xffffffff;
        v24 = *(uint32_u *)&local_1b8[36];
        do {
            if (v20->f0x154_8 != 1 || v20->f0x140_32 < v19 || v20->f0x14c_32 == 0 || v20->f0x150_32 >= v1) goto continue_b27;
            v25 = *(uint128_t *)v20;
            local_158 = v18;
            v26 = ((uint64_t)(sub_143b94020(((struct s_1400668b0_32 *)(v20)), &local_158)));
            if (v26 != 0) {
                local_168 = *(uint128_t *)(v26 + 112);
                sub_144dc3790(&local_168, &local_138);
                v25 = local_138;
            }
            v27 = v_fsub32x4(v18, v25);
            v28 = v_fmul32x4(v27, v27);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            if (v21 > 35) {
                v29 = insert128(v29, as_u32(as_f32((uint32_t)v29) * 0.5625f), 0, 32);
            }
            v24 = v7;
            v23 = v22 > as_f32((uint32_t)v29) ? (uint32_t)v21 : (uint32_t)v23;
            v22 = f32_min_x86(as_f32((uint32_t)v29), v22);
        continue_b27:
            v21 = v21 + 1;
            v20 = ((struct s_143b95200_35 *)(((char *)((void *)v20)) + 352));
        } while (v21 < v24);
        a1 = ((struct s_1408491a0_0 *)(*(ptr_u *)&local_1b8[56]));
        if (!(100000000.0f > v22)) goto continue_b33;
        v30 = (int64_t)v23 * 352;
        *(uint32_u *)(*(uint64_u *)&local_1b8[40] + v30 + 336) = v1;
        if ((v17->f0x188_8 & 0x20) == 0) goto continue_b33;
        if (__builtin_expect(!!(v17->f0xd8_32 != (uint32_t)v23), 1)) {
            v17->f0xd8_32 = v23;
        }
        *(uint32_u *)(v30 + *(uint64_u *)&local_1b8[40] + 320) = v17->f0x1c0_32;
    continue_b33:
        v16 = v16 + 1;
    } while (v16 != *(uint64_u *)&local_1b8[72]);
    return;
}

void sub_143b95540(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v3, v10, v13, v14, v16, v34, v71, v72, v94, v96, v97, v98, v100, v101, v102, v103, v104,
        v105;
    void *v2, *v5, *v7, *v8, *v9, *v12, *v15, *v18, *v50, *v70, *v73, *v93, *v95, *v99, *v106, *v107,
        *v108, *v112, *v124, *v134;
    uint64_t v4, v6, v11;
    struct s_143b95540_32 *v17;
    struct s_143b95540_34 *v19, *v35, *v62, *v75;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v36, v37, v38, v39, v40,
        v41, v42, v44, v45, v46, v47, v48, v49, v53, v55, v56, v57, v58, v59, v60, v64, v65, v66, v67,
        v68, v69, v76, v78, v79, v80, v81, v82, v83, v87, v88, v89, v90, v91, v92, v113, v115, v116, v117,
        v118, v119, v120, v121, v126, v128, v129, v130, v131, v132, v133;
    struct s_143b95540_33 *v27, *v85;
    struct s_143b95540_35 *v43, *v52;
    struct s_143b95540_36 *v51;
    struct s_143b95540_37 *v54;
    struct s_143b95540_38 *v61;
    struct s_143b95540_39 *v63;
    struct s_143b95540_40 *v74;
    struct s_143b95540_41 *v77;
    struct s_143b95540_42 *v84;
    struct s_143b95540_43 *v86;
    struct s_143b95540_44 *v109;
    uint32_t v110, v122;
    struct s_143b95540_45 *v111;
    struct s_143b95540_47 *v114;
    struct s_143b95540_48 *v123;
    struct s_143b95540_49 *v125;
    struct s_143b95540_50 *v127;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[16];
    uint8_t local_1f8[32];
    uint8_t local_1d8[48];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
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
    uint128_t local_88;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        *(ptr_u *)&local_1f8[24] = a4;
        v2 = a2;
        do {
            local_210 = (uint64_t)a2;
            local_218 = (uint64_t)a1;
            if (a3 < 1) {
                v3 = v1 >> 3;
                v4 = (v1 >> 4) - 1;
                for (;;) {
                    v5 = (void *)local_218;
                    *(uint64_u *)local_208 = *(uint64_u *)(((char *)(a1)) + (v4 << 3));
                    sub_143b961e0(v5, v4, v3, ((uint64_t)(local_208)), ((uint64_t)(a4)));
                    a1 = (void *)local_218;
                    if (__builtin_expect(!!((uint64_t)(v4 + 1) > 1), 1)) {
                        v4 = v4 - 1;
                    } else {
                        break;
                    }
                }
                v6 = (uint64_t)a2 - (uint64_t)a1;
                if (v6 < 9) {
                    return;
                }
                local_210 = local_210 - 8;
                for (;;) {
                    v7 = (void *)local_210;
                    v6 = v6 - 8;
                    *(uint64_u *)local_208 = *(uint64_u *)v7;
                    v8 = (void *)local_218;
                    *(uint64_u *)v7 = *(uint64_u *)a1;
                    sub_143b961e0(v8, 0, v6 >> 3, ((uint64_t)(local_208)), ((uint64_t)(a4)));
                    a1 = (void *)local_218;
                    local_210 = (uint64_t)v7 - 8;
                    if (v6 <= 8) {
                        return;
                    }
                }
            }
            v9 = ((char *)(a2)) - 8;
            *(uint64_u *)&local_1d8[40] = a3;
            v10 = v1 >> 4;
            *(ptr_u *)&local_1d8[32] = v2;
            a2 = ((char *)(a1)) + (v10 << 3);
            local_220 = v10;
            v11 = (int64_t)((uint64_t)v9 - (uint64_t)a1) >> 3;
            if (v11 < 41) {
                v12 = v9;
            } else {
                v13 = v11 + 1;
                v14 = v13 & 0xfffffffffffffff8;
                v15 = ((char *)(a1)) + v14;
                v16 = v13 >> 3 << 4;
                *(ptr_u *)&local_1d8[24] = v15;
                sub_143b96480(a1, v15, ((char *)(a1)) + v16, a4);
                sub_143b96480(((char *)(a2)) - v14, a2, ((char *)(a2)) + v14, a4);
                v12 = ((char *)(v9)) - v14;
                sub_143b96480(((char *)(v9)) - v16, v12, v9, a4);
                a1 = *(ptr_u *)&local_1d8[24];
            }
            sub_143b96480(a1, a2, v12, a4);
            v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            while ((uint64_t)a2 > local_218) {
                v18 = ((char *)(a2)) - 8;
                v19 = ((struct s_140007de0_32 *)(*(ptr_u *)a2));
                *(uint128_t *)local_1d8 = *(uint128_t *)(v17->f0x0_64 + (*(uint32_u *)(*(uint64_u *)v18 + 96) & 0x1ffff) * v17->f0x8_32 + 112);
                sub_144dc3790(local_1d8, local_208);
                v20 = *(uint128_t *)(((char *)(a4)) + 7808);
                v21 = v_fsub32x4(*(uint128_t *)local_208, v20);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                local_88 = *(uint128_t *)(v17->f0x0_64 + (v19->f0x60_32 & 0x1ffff) * v17->f0x8_32 + 112);
                sub_144dc3790(&local_88, local_1f8);
                v24 = v_fsub32x4(*(uint128_t *)local_1f8, v20);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) break;
                v27 = ((struct s_140007de0_32 *)(*(ptr_u *)v18));
                local_98 = *(uint128_t *)(v17->f0x0_64 + (*(uint32_u *)(*(uint64_u *)a2 + 96) & 0x1ffff) * v17->f0x8_32 + 112);
                sub_144dc3790(&local_98, local_208);
                v28 = v_fsub32x4(*(uint128_t *)local_208, v20);
                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                local_a8 = *(uint128_t *)(v17->f0x0_64 + (v27->f0x60_32 & 0x1ffff) * v17->f0x8_32 + 112);
                sub_144dc3790(&local_a8, local_1f8);
                v31 = v_fsub32x4(*(uint128_t *)local_1f8, v20);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) break;
                a2 = v18;
            }
            v34 = local_218 + (local_220 << 3) + 8;
            while (v34 < local_210) {
                v35 = ((struct s_140007de0_32 *)(*(ptr_u *)a2));
                local_b8 = *(uint128_t *)(v17->f0x0_64 + (*(uint32_u *)(*(uint64_u *)v34 + 96) & 0x1ffff) * v17->f0x8_32 + 112);
                sub_144dc3790(&local_b8, local_208);
                v36 = *(uint128_t *)(((char *)(a4)) + 7808);
                v37 = v_fsub32x4(*(uint128_t *)local_208, v36);
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                local_c8 = *(uint128_t *)(v17->f0x0_64 + (v35->f0x60_32 & 0x1ffff) * v17->f0x8_32 + 112);
                sub_144dc3790(&local_c8, local_1f8);
                v40 = v_fsub32x4(*(uint128_t *)local_1f8, v36);
                v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))) break;
                v43 = ((struct s_140007de0_32 *)(*(ptr_u *)v34));
                local_d8 = *(uint128_t *)(v17->f0x0_64 + (*(uint32_u *)(*(uint64_u *)a2 + 96) & 0x1ffff) * v17->f0x8_32 + 112);
                sub_144dc3790(&local_d8, local_208);
                v44 = v_fsub32x4(*(uint128_t *)local_208, v36);
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                local_e8 = *(uint128_t *)(v17->f0x0_64 + (v43->f0x60_32 & 0x1ffff) * v17->f0x8_32 + 112);
                sub_144dc3790(&local_e8, local_1f8);
                v47 = v_fsub32x4(*(uint128_t *)local_1f8, v36);
                v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)))) break;
                v34 = v34 + 8;
            }
            v2 = (void *)local_210;
            local_220 = v34;
            v50 = a2;
            for (;;) {
                if (v34 < (uint64_t)v2) {
                    v51 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v52 = ((struct s_140007de0_32 *)(*(ptr_u *)v34));
                    local_f8 = *(uint128_t *)(v51->f0x0_64 + (*(uint32_u *)(*(uint64_u *)a2 + 96) & 0x1ffff) * v51->f0x8_32 + 112);
                    sub_144dc3790(&local_f8, local_208);
                    v53 = *(uint128_t *)(*(uint64_u *)&local_1f8[24] + 7808);
                    v54 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v55 = v_fsub32x4(*(uint128_t *)local_208, v53);
                    v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    local_108 = *(uint128_t *)(v54->f0x0_64 + (v52->f0x60_32 & 0x1ffff) * v54->f0x8_32 + 112);
                    sub_144dc3790(&local_108, local_1f8);
                    v58 = v_fsub32x4(*(uint128_t *)local_1f8, v53);
                    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))))) {
                        v61 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v62 = ((struct s_140007de0_32 *)(*(ptr_u *)a2));
                        local_118 = *(uint128_t *)(v61->f0x0_64 + (*(uint32_u *)(*(uint64_u *)v34 + 96) & 0x1ffff) * v61->f0x8_32 + 112);
                        sub_144dc3790(&local_118, local_208);
                        v63 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v64 = v_fsub32x4(*(uint128_t *)local_208, v53);
                        v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                        local_128 = *(uint128_t *)(v63->f0x0_64 + (v62->f0x60_32 & 0x1ffff) * v63->f0x8_32 + 112);
                        sub_144dc3790(&local_128, local_1f8);
                        v67 = v_fsub32x4(*(uint128_t *)local_1f8, v53);
                        v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)))) goto L_b24;
                        v70 = (void *)local_220;
                        if (v34 != (uint64_t)v70) {
                            v71 = *(uint64_u *)v70;
                            *(uint64_u *)v70 = *(uint64_u *)v34;
                            *(uint64_u *)v34 = v71;
                        }
                        local_220 = (uint64_t)v70 + 8;
                    }
                    v34 = v34 + 8;
                    continue;
                }
            L_b24:
                v72 = local_218;
                if ((uint64_t)v50 <= v72) {
                    v73 = v50;
                } else {
                    do {
                        v74 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v75 = ((struct s_140007de0_32 *)(*(ptr_u *)a2));
                        v73 = ((char *)(v50)) - 8;
                        local_138 = *(uint128_t *)(v74->f0x0_64 + (*(uint32_u *)(*(uint64_u *)v73 + 96) & 0x1ffff) * v74->f0x8_32 + 112);
                        sub_144dc3790(&local_138, local_208);
                        v76 = *(uint128_t *)(*(uint64_u *)&local_1f8[24] + 7808);
                        v77 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v78 = v_fsub32x4(*(uint128_t *)local_208, v76);
                        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                        local_148 = *(uint128_t *)(v77->f0x0_64 + (v75->f0x60_32 & 0x1ffff) * v77->f0x8_32 + 112);
                        sub_144dc3790(&local_148, local_1f8);
                        v81 = v_fsub32x4(*(uint128_t *)local_1f8, v76);
                        v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))))), 1)) {
                            v84 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v85 = ((struct s_140007de0_32 *)(*(ptr_u *)v73));
                            local_158 = *(uint128_t *)(v84->f0x0_64 + (*(uint32_u *)(*(uint64_u *)a2 + 96) & 0x1ffff) * v84->f0x8_32 + 112);
                            sub_144dc3790(&local_158, local_208);
                            v86 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v87 = v_fsub32x4(*(uint128_t *)local_208, v76);
                            v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                            local_168 = *(uint128_t *)(v86->f0x0_64 + (v85->f0x60_32 & 0x1ffff) * v86->f0x8_32 + 112);
                            sub_144dc3790(&local_168, local_1f8);
                            v90 = v_fsub32x4(*(uint128_t *)local_1f8, v76);
                            v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)))) {
                                v2 = (void *)local_210;
                                v73 = v50;
                                v72 = local_218;
                                goto L_b34;
                            }
                            v93 = ((char *)(a2)) - 8;
                            if (__builtin_expect(!!(v50 == a2), 0)) {
                                a2 = v93;
                            } else {
                                v94 = *(uint64_u *)v93;
                                *(uint64_u *)v93 = *(uint64_u *)v73;
                                *(uint64_u *)v73 = v94;
                                a2 = v93;
                            }
                        }
                        v2 = (void *)local_210;
                        v72 = local_218;
                        v50 = v73;
                    } while ((uint64_t)v50 > v72);
                }
            L_b34:
                if (v34 == (uint64_t)v2 && (uint64_t)v73 == v72) break;
                if ((uint64_t)v73 == v72) {
                    v95 = (void *)local_220;
                    if ((uint64_t)v95 != v34) {
                        v96 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)v95;
                        *(uint64_u *)v95 = v96;
                    }
                    v98 = *(uint64_u *)a2;
                    v97 = *(uint64_u *)v34;
                    local_220 = (uint64_t)v95 + 8;
                    *(uint64_u *)a2 = v97;
                    *(uint64_u *)v34 = v98;
                    v34 = v34 + 8;
                    a2 = ((char *)(a2)) + 8;
                    v50 = v73;
                } else {
                    v50 = ((char *)(v73)) - 8;
                    if (__builtin_expect(!!(v34 == (uint64_t)v2), 1)) {
                        v99 = ((char *)(a2)) - 8;
                        v100 = *(uint64_u *)v99;
                        if (v73 != a2) {
                            v101 = *(uint64_u *)v50;
                            *(uint64_u *)v50 = v100;
                            *(uint64_u *)v99 = v101;
                            v100 = v101;
                        }
                        v102 = local_220 - 8;
                        v103 = *(uint64_u *)v102;
                        local_220 = v102;
                        *(uint64_u *)v99 = v103;
                        *(uint64_u *)v102 = v100;
                        a2 = v99;
                    } else {
                        *(uint64_u *)v34 = *(uint64_u *)v50;
                        v104 = *(uint64_u *)v34;
                        *(uint64_u *)v50 = v104;
                        v34 = v34 + 8;
                    }
                }
            }
            v105 = *(uint64_u *)&local_1d8[40];
            a1 = (void *)local_220;
            a4 = *(ptr_u *)&local_1f8[24];
            a3 = (v105 >> 2) + (v105 >> 1);
            if ((int64_t)((uint64_t)a2 - v72) >= (int64_t)(*(uint64_u *)&local_1d8[32] - (uint64_t)a1)) {
                sub_143b95540(a1, v2, a3, a4);
                a1 = (void *)local_218;
                local_220 = (uint64_t)a1;
                v2 = a2;
            } else {
                sub_143b95540(((void *)(v72)), a2, a3, a4);
                a2 = v2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
    } else {
        local_220 = (uint64_t)a1;
    }
    v106 = (void *)local_220;
    local_210 = (uint64_t)a2;
    if (v106 == a2) {
        return;
    }
    v107 = ((char *)(v106)) + 8;
    if ((uint64_t)v107 == local_210) {
        return;
    }
    v108 = v106;
    do {
        v109 = ((struct s_140007de0_32 *)(*(ptr_u *)(((char *)(v106)) + 8)));
        v110 = v109->f0x60_32;
        local_218 = *(uint64_u *)v108;
        v111 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_178 = *(uint128_t *)(v111->f0x0_64 + (v110 & 0x1ffff) * v111->f0x8_32 + 112);
        sub_144dc3790(&local_178, local_208);
        v112 = ((char *)(a4)) + 7808;
        v113 = *(uint128_t *)v112;
        v114 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v115 = v_fsub32x4(*(uint128_t *)local_208, v113);
        v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
        v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
        local_188 = *(uint128_t *)(v114->f0x0_64 + (*(uint32_u *)(local_218 + 96) & 0x1ffff) * v114->f0x8_32 + 112);
        sub_144dc3790(&local_188, local_1f8);
        v118 = *(uint128_t *)local_1f8;
        local_218 = (uint64_t)v107;
        v119 = v_fsub32x4(v118, v113);
        v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7))))), 1)) {
            v122 = v110;
            for (;;) {
                v123 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v124 = ((char *)(v107)) - 8;
                v125 = ((struct s_140007de0_32 *)(*(ptr_u *)v124));
                local_198 = *(uint128_t *)(v123->f0x0_64 + (v122 & 0x1ffff) * v123->f0x8_32 + 112);
                sub_144dc3790(&local_198, local_208);
                v126 = *(uint128_t *)v112;
                v127 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v128 = v_fsub32x4(*(uint128_t *)local_208, v126);
                v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
                v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                local_1a8 = *(uint128_t *)(v127->f0x0_64 + (v125->f0x60_32 & 0x1ffff) * v127->f0x8_32 + 112);
                sub_144dc3790(&local_1a8, local_1f8);
                v131 = v_fsub32x4(*(uint128_t *)local_1f8, v126);
                v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
                v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7))))) break;
                *(uint64_u *)v107 = *(uint64_u *)v124;
                v122 = v109->f0x60_32;
                v107 = v124;
            }
            v106 = (void *)local_218;
            v108 = (void *)local_220;
        } else {
            v107 = (void *)local_220;
            v134 = (void *)local_218;
            sub_140301860(v107, v134, ((char *)(v106)) + 16);
            v106 = v134;
            v108 = v107;
        }
        *(ptr_u *)v107 = v109;
        v107 = ((char *)(v106)) + 8;
    } while ((uint64_t)v107 != local_210);
    return;
}

int32_t sub_143b96100(struct s_143b96100_0 *a1)
{
    struct s_143b96100_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v10;
    void *v4, *v8;
    uint128_t v7, v11, v12, v13;
    float v9, v14;
    uint128_t local_28;

    v1 = (struct s_143b96100_32 *)a1->f0x6140_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = sub_14142e6b0(((struct s_1405e53a0_0 *)(a1)), ((uint64_t)(sub_144f57870(v1->f0x2b60_32))));
        if ((uint32_t)v3 < a1->f0x6165_8) {
            return v3;
        }
        v2 = v3;
    }
    v4 = ((char *)((void *)a1)) + 7808;
    local_28 = *(uint128_t *)v4;
    v5 = (uint32_t)sub_14142e6f0(((struct s_1405e53a0_0 *)(a1)), ((struct s_14005d3e0_0 *)(&local_28)));
    if (v5 < a1->f0x2170_16) {
        v6 = *(uint32_u *)(a1->f0x2168_64 + (uint64_t)v5 * 240 + 216);
        if (v6 < a1->f0x6165_8) {
            return (uint64_t)v6;
        }
    }
    v7 = *(uint128_t *)v4;
    v8 = ((char *)((void *)a1)) + 8592;
    v9 = 100000000.0f;
    v3 = v2;
    v10 = 0;
    for (;;) {
        v11 = v_fsub32x4(v7, *(uint128_u *)v8);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v3 = v9 > v14 ? (uint32_t)v10 : (uint32_t)v3;
        if (v10 == 35) {
            return v3;
        }
        v8 = ((char *)(v8)) + 352;
        v9 = f32_min_x86(v14, v9);
        v10 = v10 + 1;
    }
}

void sub_143b961e0(void *a1, int64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    int64_t v1, v2, v3, v6, v7, v19;
    struct s_143b961e0_32 *v4;
    uint64_t v5, v18;
    void *v8;
    struct s_143b961e0_33 *v9;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v23, v25, v26, v27, v28, v29, v30;
    struct s_143b961e0_35 *v11;
    struct s_143b961e0_36 *v20;
    struct s_143b961e0_37 *v21;
    struct s_143b961e0_38 *v22;
    struct s_143b961e0_39 *v24;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a3 - 1;
    local_f0 = a4;
    *(uint64_u *)&local_d8[24] = a3;
    local_f8 = a2;
    *(uint64_u *)&local_d8[16] = v1;
    v2 = v1 >> 1;
    if (v2 > a2) {
        v3 = local_f8;
        do {
            v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            v8 = ((char *)(a1)) + (v3 << 4);
            v9 = ((struct s_140007de0_32 *)(*(ptr_u *)(((char *)(v8)) + 8)));
            local_88 = *(uint128_t *)(v4->f0x0_64 + (*(uint32_u *)(*(uint64_u *)(((char *)(v8)) + 16) + 96) & 0x1ffff) * v4->f0x8_32 + 112);
            sub_144dc3790(&local_88, local_d8);
            v10 = *(uint128_t *)(a5 + 7808);
            v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v12 = v_fsub32x4(*(uint128_t *)local_d8, v10);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            local_98 = *(uint128_t *)(v11->f0x0_64 + (v9->f0x60_32 & 0x1ffff) * v11->f0x8_32 + 112);
            sub_144dc3790(&local_98, &local_e8);
            v15 = v_fsub32x4(local_e8, v10);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            a2 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) ? v6 : v7;
            *(uint64_u *)(((char *)(a1)) + (v3 << 3)) = *(uint64_u *)(((char *)(a1)) + (a2 << 3));
            v3 = a2;
        } while (v3 < v2);
    }
    v18 = *(uint64_u *)&local_d8[24];
    if (((uint8_t)v18 & 1) == 0 && a2 == v2) {
        a2 = *(uint64_u *)&local_d8[16];
        *(uint64_u *)(((char *)(a1)) + (v2 << 3)) = *(uint64_u *)(((char *)(a1)) + (v18 << 3) - 8);
    }
    if (__builtin_expect(!!(a2 <= (int64_t)local_f8), 0)) {
        v19 = a2;
        *(uint64_u *)(((char *)(a1)) + (v19 << 3)) = *(uint64_u *)local_f0;
        return;
    }
    do {
        v19 = (a2 - 1) >> 1;
        v20 = ((struct s_140007de0_32 *)(*(ptr_u *)(((char *)(a1)) + (v19 << 3))));
        v21 = ((struct s_140007de0_32 *)(*(ptr_u *)local_f0));
        v22 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_a8 = *(uint128_t *)(v22->f0x0_64 + (v20->f0x60_32 & 0x1ffff) * v22->f0x8_32 + 112);
        sub_144dc3790(&local_a8, local_d8);
        v23 = *(uint128_t *)(a5 + 7808);
        v24 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v25 = v_fsub32x4(*(uint128_t *)local_d8, v23);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        local_b8 = *(uint128_t *)(v24->f0x0_64 + (v21->f0x60_32 & 0x1ffff) * v24->f0x8_32 + 112);
        sub_144dc3790(&local_b8, &local_e8);
        v28 = v_fsub32x4(local_e8, v23);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))))) {
            v19 = a2;
            *(uint64_u *)(((char *)(a1)) + (v19 << 3)) = *(uint64_u *)local_f0;
            return;
        }
        *(ptr_u *)(((char *)(a1)) + (a2 << 3)) = v20;
        a2 = v19;
    } while (a2 > (int64_t)local_f8);
    *(uint64_u *)(((char *)(a1)) + (v19 << 3)) = *(uint64_u *)local_f0;
    return;
}

void sub_143b96480(void *a1, void *a2, void *a3, void *a4)
{
    struct s_143b96480_32 *v1, *v2, *v13, *v24;
    struct s_143b96480_33 *v3;
    void *v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v15, v17, v18, v19, v20, v21, v22, v25, v27, v28, v29, v30,
        v31, v32;
    struct s_143b96480_34 *v6;
    struct s_143b96480_35 *v14;
    struct s_143b96480_36 *v16;
    struct s_143b96480_37 *v23;
    struct s_143b96480_38 *v26;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = ((struct s_140007de0_32 *)(*(ptr_u *)a2));
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)a1));
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_88 = *(uint128_t *)(v3->f0x0_64 + (v1->f0x60_32 & 0x1ffff) * v3->f0x8_32 + 112);
    sub_144dc3790(&local_88, &local_e8);
    v4 = ((char *)(a4)) + 7808;
    v5 = *(uint128_t *)v4;
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v7 = v_fsub32x4(local_e8, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    local_98 = *(uint128_t *)(v6->f0x0_64 + (v2->f0x60_32 & 0x1ffff) * v6->f0x8_32 + 112);
    sub_144dc3790(&local_98, &local_f8);
    v10 = v_fsub32x4(local_f8, v5);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
        *(ptr_u *)a2 = v2;
        *(ptr_u *)a1 = v1;
        v1 = ((struct s_140007de0_32 *)(*(ptr_u *)a2));
    }
    v13 = ((struct s_140007de0_32 *)(*(ptr_u *)a3));
    v14 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_a8 = *(uint128_t *)(v14->f0x0_64 + (v13->f0x60_32 & 0x1ffff) * v14->f0x8_32 + 112);
    sub_144dc3790(&local_a8, &local_e8);
    v15 = *(uint128_t *)v4;
    v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v17 = v_fsub32x4(local_e8, v15);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    local_b8 = *(uint128_t *)(v16->f0x0_64 + (v1->f0x60_32 & 0x1ffff) * v16->f0x8_32 + 112);
    sub_144dc3790(&local_b8, &local_f8);
    v20 = v_fsub32x4(local_f8, v15);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
        *(ptr_u *)a3 = v1;
        *(ptr_u *)a2 = v13;
        v23 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v24 = ((struct s_140007de0_32 *)(*(ptr_u *)a1));
        local_c8 = *(uint128_t *)(v23->f0x0_64 + (v13->f0x60_32 & 0x1ffff) * v23->f0x8_32 + 112);
        sub_144dc3790(&local_c8, &local_e8);
        v25 = *(uint128_t *)v4;
        v26 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v27 = v_fsub32x4(local_e8, v25);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        local_d8 = *(uint128_t *)(v26->f0x0_64 + (v24->f0x60_32 & 0x1ffff) * v26->f0x8_32 + 112);
        sub_144dc3790(&local_d8, &local_f8);
        v30 = v_fsub32x4(local_f8, v25);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))) {
            *(ptr_u *)a2 = v24;
            *(ptr_u *)a1 = v13;
        }
    }
    return;
}
