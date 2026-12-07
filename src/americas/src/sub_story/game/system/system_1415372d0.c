#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/system/system_140180980.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_1404550b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1550.h"
#include "americas/src/sub_story/game/task/ai_14068e240.h"
#include "americas/src/sub_story/game/scene/scene_1406edf20.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dda0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/system/system_140c57640.h"
#include "americas/src/sub_story/game/streaming/streaming_140c682e0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/task/ai_140fda0c0.h"
#include "americas/src/sub_story/game/task/ai_140fe7270.h"
#include "americas/src/sub_story/game/frontend/frontend_14104e980.h"
#include "americas/src/sub_story/game/script/script_1410749c0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/animation/animation_14153b930.h"
#include "americas/src/sub_story/game/text/text_1418927b0.h"
#include "americas/src/sub_story/game/text/text_141892950.h"
#include "americas/src/sub_story/game/network/network_141a57190.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f80df0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e8aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433ea7d0.h"
#include "americas/src/sub_story/game/system/system_143d55740.h"
#include "americas/src/sub_story/game/system/system_143d55770.h"
#include "americas/src/sub_story/game/system/system_143d55890.h"
#include "americas/src/sub_story/game/system/system_143d55a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f80cf0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/scene/scene_14506e270.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/camera/camera_14515c1b0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_14540c440.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/renderer/renderer_14552acc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1415372d0(struct s_1415372d0_0 *a1)
{
    uint32_t v1, v6, v8, v15, v21;
    uint64_t v2, v9, v17, v18, v23, v24, v26;
    uint128_t v3, v4;
    v256_t v5, v27;
    struct s_1415372d0_32 *v7;
    struct s_1415372d0_33 *v10;
    struct s_1415372d0_34 *v11;
    void *v12, *v16, *v22, *v25;
    uint8_t v13, v14, v19, v20;

    v1 = a1->f0x5e0_32;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v3 = *(uint128_t *)(v2 + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = *(v256_u *)(v2 + 64);
        a1->f0x620_64 = *(uint64_u *)(v2 + 96);
        a1->f0x628_64 = *(uint64_u *)(v2 + 104);
        *(v256_u *)((void *)a1 + 1536) = v5;
        *(uint128_t *)((void *)a1 + 1584) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        if ((uint8_t)sub_141537510(a1) == 0) {
            return;
        }
        v6 = a1->f0x5e0_32;
    } else {
        v6 = v1;
    }
    if (v6 != 1) {
        if (v6 != 2) {
            return;
        }
    } else {
        v7 = (struct s_1415372d0_32 *)a1->f0x590_64;
        if (v7 != NULL) {
            v8 = v7->f0x20_32;
            if (v8 == 3) {
                return;
            }
            if (v8 != 4) {
                v9 = 3;
                sub_141a57520(a1, v9); return;
            }
            v10 = (struct s_1415372d0_33 *)sub_14000b810(*(uint32_u *)(v2 + 156));
            if (v10 != NULL) {
                v11 = (struct s_1415372d0_34 *)sub_140a6dda0(v10->f0x9c_32);
                if (v11 != NULL && v11->f0x5e0_32 != 0) {
                    return;
                }
            }
            v12 = (void *)a1 + 16;
            sub_1415378e0(v12);
            sub_1415375c0(v12);
            sub_141538660(v12);
            sub_14153a3d0(v12, a1->f0x5d8_32, 0, 0);
            v13 = a1->f0x5ac_8;
            v14 = a1->f0x5ad_8;
            v15 = a1->f0x5ae_8;
            if ((uint32_t)(v14 + (uint64_t)v13) + v15 != 0) {
                v16 = (void *)a1->f0x598_64;
                v17 = (uint64_t)((v13 + (v14 + v15)) << 3) * 5;
                v18 = 0;
                do {
                    if (*(uint32_u *)(v16 + v18 + 32) - 3 > 1) {
                        v9 = 4;
                        sub_141a57520(a1, v9); return;
                    }
                    v18 = v18 + 40;
                } while (v17 != v18);
            }
            a1->f0x5e0_32 = 2;
        }
    }
    v19 = a1->f0x5ac_8;
    v20 = a1->f0x5ad_8;
    v21 = a1->f0x5ae_8;
    if ((uint32_t)(v20 + (uint64_t)v19) + v21 != 0) {
        v22 = (void *)a1->f0x598_64;
        v23 = (uint64_t)((v19 + (v20 + v21)) << 3) * 5;
        v24 = 0;
        do {
            if (*(uint32_u *)(v22 + v24 + 32) == 3) {
                return;
            }
            v24 = v24 + 40;
        } while (v23 != v24);
    }
    v25 = (void *)a1 + 16;
    v26 = sub_1415396a0(v25);
    v27 = *(v256_u *)((void *)a1 + 48);
    *(v256_u *)((void *)a1 + 1536) = *(v256_u *)v25;
    *(v256_u *)&a1->f0x620_64 = v27;
    sub_140c57640(a1, (uint64_t)((uint8_t)v26 ^ 1) * 5 + 1);
    sub_141537790(a1, (uint8_t)v26, 1); return;
}

int32_t sub_141537510(struct s_141537510_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2, *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x5e0_32 != 0) {
        return v1;
    }
    v2 = (void *)a1 + 1536;
    if (0.0f > a1->f0x628_f32) {
        *(uint128_t *)v2 = *(uint128_u *)v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v3 = (void *)a1 + 1568;
        *(uint128_t *)v3 = *(uint128_u *)v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_141537ec0(a1, v2);
    sub_141537b20((void *)a1 + 16, a1->f0x66c_32, a1->f0x670_32, a1->f0x688_32);
    if (*(uint32_u *)(a1->f0x590_64 + 32) - 3 > 1) {
        sub_141a57520(a1, 3);
        v1 = 0;
    }
    return v1;
}

void sub_1415375c0(struct s_1415375c0_0 *a1)
{
    struct s_1415375c0_32 *v1;
    struct s_1415375c0_33 *v2;
    struct s_1404532f0_0 *v3;
    uint16_t v4;
    void *v5, *v6, *v7, *v12;
    float v8, v13, v14, v15;
    uint64_t v9;
    uint32_t v10, v11, v16, v17;
    struct s_1415375c0_35 *v18;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_1415375c0_32 *)a1->f0x580_64;
    v2 = (struct s_1415375c0_33 *)a1->f0x590_64;
    v3 = (struct s_1404532f0_0 *)sub_141537700(a1->f0x598_32);
    local_34 = 0;
    local_38 = 0;
    sub_141537710(v3, v2, &local_34, &local_38);
    v4 = v1->f0x1c_16;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v1->f0x0_64;
    v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v7 = v5 + 8;
    v8 = 100000000.0f;
    v9 = 0;
    v10 = 0xffffffff;
    do {
        v11 = *(uint32_u *)(v7 + 24);
        v12 = v6 + ((uint32_t)(uint16_t)v11 << 4);
        if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16)) goto continue_b4;
        if (*(uint64_u *)v12 == 0) goto continue_b4;
        v13 = *(float_u *)v7 - a1->f0x38_f32;
        v14 = as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v15 = f32_max_x86(v14, v13);
        v16 = as_u32(v15);
        if (v8 > v15) {
            v8 = as_f32(v16);
            v10 = v9;
        }
    continue_b4:
        v9 = v9 + 1;
        v7 = v7 + 64;
    } while (v4 != v9);
    if ((int32_t)v10 < 0) {
        return;
    }
    if (v2 != NULL) {
        v17 = v2->f0x9c_32;
        v18 = (struct s_1415375c0_35 *)sub_14068e420(v17);
        if (v18 != NULL) {
            if ((uint8_t)sub_141537730(v18->f0x8_32, *(uint32_u *)(v2->f0x20_64 + 92), v17) != 0) {
                return;
            }
            v5 = (void *)v1->f0x0_64;
        }
    }
    a1->f0x38_f32 = f32_fma(as_f32(local_38) + as_f32(local_34), 0.5f, *(float_u *)(v5 + ((uint64_t)v10 << 6) + 8) + 0.005f);
    return;
}

uint64_t sub_141537700(uint32_t a1)
{
    return sub_144e929d0(a1);
}

void sub_141537710(struct s_1404532f0_0 *a1, struct s_1405ed3e0_0 *a2, void *a3, void *a4)
{
    if (a2 == NULL) {
        sub_1404532f0(a1, a3, a4); return;
    }
    sub_1405ed3e0(a2, a3, a4); return;
}

int8_t sub_141537730(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_141537730_32 *v1;
    uint32_t v2;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = (struct s_141537730_32 *)sub_141f7f8e0(a3);
    if (v1 == NULL) {
        v2 = 0x3fffff;
    } else {
        v2 = *(uint32_u *)(v1->f0x20_64 + 92);
    }
    local_38 = 0;
    return sub_140451eb0(a1, local_28, local_28, a2, v2, 0xffffffff, &local_38);
}

void sub_141537790(struct s_141537790_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v7;
    struct s_141537790_33 *v4;
    struct s_141537790_32 *v5;
    struct s_141537790_34 *v6;
    uint32_t local_3c;
    uint8_t local_38[32];

    if (a2 != 0) {
        sub_143d55890(a1); return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    if (a1->f0x688_32 != 7) {
        if ((((uint8_t)sub_14104e980(v2, *(uint8_t *)(v1 + 250)) ^ 1) | a3) != 0) {
            v3 = 2;
            sub_141a57520(a1, v3); return;
        }
        v4 = (struct s_141537790_33 *)sub_144db7a10(v2);
        if (v4 == NULL) {
            return;
        }
        if ((uint8_t)sub_143d55740(v4) == 0) {
            if ((v4->f0x222_8 & 0x10) == 0) {
                return;
            }
            v4->f0x224_8 = v4->f0x224_8 & 0xfe;
            return;
        }
        v4->f0x4b0_32 = 0;
    } else {
        v5 = (struct s_141537790_32 *)sub_144db7a10(v2);
        if (v5 == NULL) {
            return;
        }
        if ((uint8_t)sub_143d55770(v5) == 0) {
            if ((*(uint8_t *)(v1 + 49) & 1) != 0) {
                return;
            }
            v6 = *(ptr_u *)&g_14abbe8c8;
            v7 = (uint32_t)((v1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            local_3c = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            *(ptr_u *)local_38 = &local_3c;
            *(ptr_u *)&local_38[8] = (void *)sub_143d55a90;
            *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(6, local_38);
            return;
        }
        v5->f0x4b4_32 = 0;
    }
    v3 = 5;
    sub_141a57520(a1, v3); return;
}

void sub_1415378e0(struct s_1415378e0_0 *a1)
{
    struct s_1415378e0_32 *v1;
    uint32_t v2;
    struct s_1415378e0_33 *v3;
    uint128_t v4, v5, v7, v9, v10, v12, v14, v15, v16, v17;
    struct s_1415378e0_34 *v6;
    void *v8, *v11;
    uint64_t v13;
    v256_t v18;
    uint8_t local_158[64];
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = (struct s_1415378e0_32 *)a1->f0x590_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e72d10(v1->f0x20_64) == 0) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1415378e0_33 *)sub_144e72cf0(v2);
    if (v3 == NULL) {
        return;
    }
    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    *(uint64_u *)local_158 = 0x3f800000;
    *(uint64_u *)&local_158[8] = 0;
    *(uint64_u *)&local_158[16] = 0x3f80000000000000;
    *(uint64_u *)&local_158[24] = 0;
    *(uint64_u *)&local_158[32] = 0;
    *(uint64_u *)&local_158[40] = 0x3f800000;
    *(uint128_t *)&local_118[48] = 0;
    *(uint128_t *)&local_158[48] = 0;
    if ((uint8_t)sub_14153b6f0(v3, v2, local_118, local_158) != 0) {
        v4 = *(uint128_t *)&local_158[48];
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)((void *)a1 + 1456) = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        v6 = (struct s_1415378e0_34 *)sub_14068e420(v1->f0x9c_32);
        if (v6 != NULL) {
            if ((uint8_t)sub_14153b670(v6->f0x8_32, v1, v3) != 0) {
                return;
            }
        }
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0;
        *(uint64_u *)&local_98[16] = 0x3f80000000000000;
        *(uint64_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[40] = 0x3f800000;
        *(uint128_t *)&local_98[48] = 0;
        v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)local_d8 = *(uint128_t *)a1;
        v8 = (void *)a1 + 48;
        v9 = *(uint128_t *)v8;
        v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v9));
        v11 = (void *)a1 + 16;
        v12 = v_shuffle32x4(0, *(uint128_u *)v11, 4, 5, 6, 3);
        v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        v14 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 32), 4, 5, 6, 3);
        *(uint128_t *)&local_d8[48] = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
        *(uint128_t *)&local_d8[16] = v12;
        *(uint128_t *)&local_d8[32] = v14;
        ((void (*)(FD_ANYARGS))sub_141538630)(v3->f0x9c_32,   &v15);
        sub_1404550b0(local_158, local_118, local_d8, local_98, (uint32_t)v15);
        v16 = *(uint128_t *)&local_98[48];
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = *(v256_u *)local_98;
        *(v256_u *)v11 = *(v256_u *)&local_98[16];
        *(v256_u *)a1 = v18;
        *(uint128_t *)v8 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
    }
    return;
}

void sub_141537b20(struct s_141537b20_0 *a1, float a2, float a3, uint32_t a4)
{
    struct s_141537b20_32 *v1;
    uint32_t v2;
    uint64_t v3, v11, v12, v15, v23, v26;
    v256_t v4, v5, v6, v7, v8, v9;
    struct s_141537b20_34 *v10;
    int64_t v13;
    uint16_t v14;
    struct s_141537b20_36 *v16, *v18;
    void *v17, *v22;
    uint128_t v19, v20, v21, v24;
    struct s_144fac560_0 *v25;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = (struct s_141537b20_32 *)a1->f0x590_64;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(local_db8);
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v2 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8c8[32] = v2;
            }
            memcpy(local_8a0, local_d90, v3);
            *(uint32_u *)&local_8c8[36] = v2;
        }
        v4 = *(v256_u *)&local_d90[1024];
        v5 = *(v256_u *)&local_d90[1101];
        v6 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v7 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v5;
        *(v256_u *)&local_8a0[1088] = v6;
        *(v256_u *)&local_8a0[1024] = v4;
        v8 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v7;
        v9 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v8;
        *(v256_u *)&local_428[48] = v9;
    }
    *(ptr_u *)local_8c8 = local_428;
    v10 = (struct s_141537b20_34 *)a1->f0x580_64;
    *(ptr_u *)&local_428[376] = v10;
    if (v10 == NULL) {
        v11 = (uint64_t)local_428;
        v12 = 0;
        v13 = 0;
    } else {
        if (v10->f0x20_32 == 3) {
            sub_144e710b0(v10);
        }
        v12 = v10->f0x0_64;
        if (v12 == 0) {
            sub_144ec6720();
            v14 = v10->f0x1c_16;
            v15 = (uint32_t)v14 << 6;
            v16 = (struct s_141537b20_36 *)sub_144f97130(v15);
            if (v14 != 0 && v16 != NULL) {
                v17 = (void *)v16 + v15;
                v18 = v16;
                do {
                    *(v256_u *)((void *)v18 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v18 = v256(0, 0, 0, 0);
                    v18->f0x20_64 = 0xffffffff00000000;
                    v18->f0x28_16 = 0xffff;
                    v18 = (void *)v18 + 64;
                } while (v18 != v17);
            }
            v10->f0x0_64 = (uint64_t)v16;
            sub_144ec6670();
            v10->f0x24_8 = 1;
            v12 = v10->f0x0_64;
        }
        v11 = *(uint64_u *)local_8c8;
        v13 = v10->f0x1c_16;
    }
    sub_144f65500(v11, v12, v13, 0);
    v19 = (uint128_t)as_u32(a3);
    v20 = (uint128_t)as_u32(a2);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = v10;
    v21 = *(uint128_t *)((void *)a1 + 48);
    v22 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v21);
    local_dc8 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v21);
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v22, &local_dc8, &local_dd8, 0);
    if (a4 == 9) {
        *(uint64_u *)&local_8a0[1096] = 160;
        ((void (*)(FD_ANYARGS))sub_144f64030)(local_8c8, v1, 0, 0);
        v23 = __clobbered_r8;
    } else {
        *(uint64_u *)&local_8a0[1096] = 32;
        v23 = (uint64_t)&local_dd8;
    }
    if (v1 == NULL) {
        v24 = 0;
    } else {
        v25 = (struct s_144fac560_0 *)v1->f0x38_64;
        if (v25 == NULL) {
            v24 = 0;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(v25, 0, (v23 & 0xffffffffffff0000) | 0xffff,   &v24);
        }
    }
    *(uint32_u *)&local_8a0[1120] = v24;
    sub_1400d0610(local_8c8, a1->f0x5c4_8);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v26 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return;
}

void sub_141537ec0(struct s_141537ec0_0 *a1, struct s_141537ec0_1 *a2)
{
    uint64_t v1, v3;
    v256_t v2;
    struct s_141537ec0_33 *v4;
    struct s_141537ec0_34 *v5;
    void *v6, *v7, *v8;
    uint8_t v9;

    v1 = a1->f0x8_64;
    a1->f0x5d4_8 = 1;
    v2 = *(v256_u *)((void *)a2 + 32);
    v3 = v1 & 0xfffffffffffffff0;
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 48) = v2;
    a1->f0x5a0_64 = v3;
    a1->f0x5a8_32 = *(uint32_u *)(*(uint64_u *)(v3 + 32) + 92);
    v4 = (struct s_141537ec0_33 *)sub_144f97130(40);
    if (v4 != NULL) {
        v4->f0x10_64 = 0;
        *(uint128_u *)v4 = 0;
        v4->f0x18_64 = 0x8ffffffff;
        v4->f0x20_32 = 0;
        v4->f0x24_8 = 0;
    }
    a1->f0x590_64 = (uint64_t)v4;
    v5 = (struct s_141537ec0_34 *)sub_144f97130(848);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (void *)v5 + 8;
        v7 = (void *)v5 + 48;
        v5->f0x0_64 = 21;
        v5->f0x18_64 = 0;
        v8 = (void *)v5 + 88;
        v9 = *(uint8_t *)&g_14abc3b78;
        *(uint128_u *)v6 = 0;
        v5->f0x20_32 = 0xffffffff;
        if (v9 == 0) {
            v5->f0x24_64 = 1;
            v5->f0x2c_8 = 0;
            v5->f0x40_64 = 0;
            *(uint128_u *)v7 = 0;
            v5->f0x48_64 = 0x1ffffffff;
            v5->f0x50_32 = 0;
            v5->f0x54_8 = 0;
            v5->f0x68_64 = 0;
            *(uint128_u *)v8 = 0;
            v5->f0x70_32 = 0xffffffff;
            v5->f0x74_16 = 1;
            v5->f0x76_16 = 0;
            v5->f0x78_32 = 0;
            v5->f0x7c_8 = 0;
            *(uint128_u *)((void *)v5 + 128) = 0;
            v5->f0x90_64 = 0;
            v5->f0x98_32 = 0xffffffff;
            v5->f0x9c_16 = 1;
            v5->f0x9e_16 = 0;
            v5->f0xa0_32 = 0;
            v5->f0xa4_8 = 0;
            *(uint128_u *)((void *)v5 + 168) = 0;
            v5->f0xb8_64 = 0;
            v5->f0xc0_64 = 0x1ffffffff;
            v5->f0xc8_32 = 0;
            v5->f0xcc_8 = 0;
            *(uint128_u *)((void *)v5 + 208) = 0;
            v5->f0xe0_64 = 0;
            v5->f0xe8_64 = 0x1ffffffff;
            v5->f0xf0_32 = 0;
            v5->f0xf4_8 = 0;
            v5->f0x108_64 = 0;
            *(uint128_u *)((void *)v5 + 248) = 0;
            v5->f0x110_64 = 0x1ffffffff;
            v5->f0x118_32 = 0;
            v5->f0x11c_8 = 0;
            v5->f0x130_64 = 0;
            *(uint128_u *)((void *)v5 + 288) = 0;
            v5->f0x138_64 = 0x1ffffffff;
            v5->f0x140_32 = 0;
            v5->f0x144_8 = 0;
            v5->f0x158_64 = 0;
            *(uint128_u *)((void *)v5 + 328) = 0;
            v5->f0x160_64 = 0x1ffffffff;
            v5->f0x168_32 = 0;
            v5->f0x16c_8 = 0;
            v5->f0x180_64 = 0;
            *(uint128_u *)((void *)v5 + 368) = 0;
            v5->f0x188_64 = 0x1ffffffff;
            v5->f0x190_32 = 0;
            v5->f0x194_8 = 0;
            v5->f0x1a8_64 = 0;
            *(uint128_u *)((void *)v5 + 408) = 0;
            v5->f0x1b0_64 = 0x1ffffffff;
            v5->f0x1b8_32 = 0;
            v5->f0x1bc_8 = 0;
            v5->f0x1d0_64 = 0;
            *(uint128_u *)((void *)v5 + 448) = 0;
            v5->f0x1d8_64 = 0x1ffffffff;
            v5->f0x1e0_32 = 0;
            v5->f0x1e4_8 = 0;
            v5->f0x1f8_64 = 0;
            *(uint128_u *)((void *)v5 + 488) = 0;
            v5->f0x200_64 = 0x1ffffffff;
            v5->f0x208_32 = 0;
            v5->f0x20c_8 = 0;
            v5->f0x220_64 = 0;
            *(uint128_u *)((void *)v5 + 528) = 0;
            v5->f0x228_64 = 0x1ffffffff;
            v5->f0x230_32 = 0;
            v5->f0x234_8 = 0;
            v5->f0x248_64 = 0;
            *(uint128_u *)((void *)v5 + 568) = 0;
            v5->f0x250_64 = 0x1ffffffff;
            v5->f0x258_32 = 0;
            v5->f0x25c_8 = 0;
            v5->f0x270_64 = 0;
            *(uint128_u *)((void *)v5 + 608) = 0;
            v5->f0x278_64 = 0x1ffffffff;
            v5->f0x280_32 = 0;
            v5->f0x284_8 = 0;
            v5->f0x298_64 = 0;
            *(uint128_u *)((void *)v5 + 648) = 0;
            v5->f0x2a0_64 = 0x1ffffffff;
            v5->f0x2a8_32 = 0;
            v5->f0x2ac_8 = 0;
            v5->f0x2c0_64 = 0;
            *(uint128_u *)((void *)v5 + 688) = 0;
            v5->f0x2c8_64 = 0x1ffffffff;
            v5->f0x2d0_32 = 0;
            v5->f0x2d4_8 = 0;
            v5->f0x2e8_64 = 0;
            *(uint128_u *)((void *)v5 + 728) = 0;
            v5->f0x2f0_64 = 0x1ffffffff;
            v5->f0x2f8_32 = 0;
            v5->f0x2fc_8 = 0;
            v5->f0x310_64 = 0;
            *(uint128_u *)((void *)v5 + 768) = 0;
            v5->f0x318_64 = 0x1ffffffff;
            v5->f0x320_32 = 0;
            v5->f0x324_8 = 0;
            v5->f0x338_64 = 0;
            *(uint128_u *)((void *)v5 + 808) = 0;
            v5->f0x340_64 = 0x1ffffffff;
            v5->f0x348_32 = 0;
            v5->f0x34c_8 = 0;
        } else {
            v5->f0x2c_8 = 0;
            v5->f0x24_64 = 1;
            v5->f0x40_64 = 0;
            *(uint128_u *)v7 = 0;
            v5->f0x48_64 = 0x1ffffffff;
            v5->f0x50_32 = 0;
            v5->f0x54_8 = 0;
            v5->f0x68_64 = 0;
            *(uint128_u *)v8 = 0;
            v5->f0x70_64 = 0x1ffffffff;
            v5->f0x78_32 = 0;
            v5->f0x7c_8 = 0;
            *(uint128_u *)((void *)v5 + 128) = 0;
            v5->f0x90_64 = 0;
            v5->f0x98_64 = 0x1ffffffff;
            v5->f0xa0_32 = 0;
            v5->f0xa4_8 = 0;
            *(uint128_u *)((void *)v5 + 168) = 0;
            v5->f0xb8_64 = 0;
            v5->f0xc0_64 = 0x1ffffffff;
            v5->f0xc8_32 = 0;
            v5->f0xcc_8 = 0;
            v5->f0xe0_64 = 0;
            *(uint128_u *)((void *)v5 + 208) = 0;
            v5->f0xe8_32 = 0xffffffff;
            v5->f0xee_16 = 0;
            v5->f0xf0_32 = 0;
            v5->f0xf4_8 = 0;
            v5->f0xec_16 = 1;
            v5->f0x108_64 = 0;
            *(uint128_u *)((void *)v5 + 248) = 0;
            v5->f0x110_64 = 0x1ffffffff;
            v5->f0x118_32 = 0;
            v5->f0x11c_8 = 0;
            v5->f0x130_64 = 0;
            *(uint128_u *)((void *)v5 + 288) = 0;
            v5->f0x138_64 = 0x1ffffffff;
            v5->f0x140_32 = 0;
            v5->f0x144_8 = 0;
            v5->f0x158_64 = 0;
            *(uint128_u *)((void *)v5 + 328) = 0;
            v5->f0x160_64 = 0x1ffffffff;
            v5->f0x168_32 = 0;
            v5->f0x16c_8 = 0;
            v5->f0x180_64 = 0;
            *(uint128_u *)((void *)v5 + 368) = 0;
            v5->f0x188_32 = 0xffffffff;
            v5->f0x18e_16 = 0;
            v5->f0x190_32 = 0;
            v5->f0x194_8 = 0;
            v5->f0x18c_16 = 1;
            v5->f0x1a8_64 = 0;
            *(uint128_u *)((void *)v5 + 408) = 0;
            v5->f0x1b0_32 = 0xffffffff;
            v5->f0x1b6_16 = 0;
            v5->f0x1b8_32 = 0;
            v5->f0x1bc_8 = 0;
            v5->f0x1b4_16 = 1;
            v5->f0x1d0_64 = 0;
            *(uint128_u *)((void *)v5 + 448) = 0;
            v5->f0x1d8_32 = 0xffffffff;
            v5->f0x1de_16 = 0;
            v5->f0x1e0_32 = 0;
            v5->f0x1e4_8 = 0;
            v5->f0x1dc_16 = 1;
            v5->f0x1f8_64 = 0;
            *(uint128_u *)((void *)v5 + 488) = 0;
            v5->f0x200_32 = 0xffffffff;
            v5->f0x206_16 = 0;
            v5->f0x208_32 = 0;
            v5->f0x20c_8 = 0;
            v5->f0x204_16 = 1;
            v5->f0x220_64 = 0;
            *(uint128_u *)((void *)v5 + 528) = 0;
            v5->f0x228_32 = 0xffffffff;
            v5->f0x22e_16 = 0;
            v5->f0x230_32 = 0;
            v5->f0x234_8 = 0;
            v5->f0x22c_16 = 1;
            v5->f0x248_64 = 0;
            *(uint128_u *)((void *)v5 + 568) = 0;
            v5->f0x250_32 = 0xffffffff;
            v5->f0x256_16 = 0;
            v5->f0x258_32 = 0;
            v5->f0x25c_8 = 0;
            v5->f0x254_16 = 1;
            v5->f0x270_64 = 0;
            *(uint128_u *)((void *)v5 + 608) = 0;
            v5->f0x278_32 = 0xffffffff;
            v5->f0x27e_16 = 0;
            v5->f0x280_32 = 0;
            v5->f0x284_8 = 0;
            v5->f0x27c_16 = 1;
            v5->f0x298_64 = 0;
            *(uint128_u *)((void *)v5 + 648) = 0;
            v5->f0x2a0_32 = 0xffffffff;
            v5->f0x2a6_16 = 0;
            v5->f0x2a8_32 = 0;
            v5->f0x2ac_8 = 0;
            v5->f0x2a4_16 = 1;
            v5->f0x2c0_64 = 0;
            *(uint128_u *)((void *)v5 + 688) = 0;
            v5->f0x2c8_32 = 0xffffffff;
            v5->f0x2ce_16 = 0;
            v5->f0x2d0_32 = 0;
            v5->f0x2d4_8 = 0;
            v5->f0x2cc_16 = 1;
            v5->f0x2e8_64 = 0;
            *(uint128_u *)((void *)v5 + 728) = 0;
            v5->f0x2f0_32 = 0xffffffff;
            v5->f0x2f6_16 = 0;
            v5->f0x2f8_32 = 0;
            v5->f0x2fc_8 = 0;
            v5->f0x2f4_16 = 1;
            v5->f0x310_64 = 0;
            *(uint128_u *)((void *)v5 + 768) = 0;
            v5->f0x318_32 = 0xffffffff;
            v5->f0x31e_16 = 0;
            v5->f0x320_32 = 0;
            v5->f0x324_8 = 0;
            v5->f0x31c_16 = 1;
            v5->f0x338_64 = 0;
            *(uint128_u *)((void *)v5 + 808) = 0;
            v5->f0x340_32 = 0xffffffff;
            v5->f0x346_16 = 0;
            v5->f0x348_32 = 0;
            v5->f0x34c_8 = 0;
            v5->f0x344_16 = 1;
        }
    }
    a1->f0x598_64 = (uint64_t)v6;
    a1->f0x5ac_16 = 0;
    a1->f0x5ae_8 = 0;
    a1->f0x5d8_32 = a2->f0x88_32;
    a1->f0x5d6_8 = a2->f0x7c_8;
    a1->f0x5e0_64 = 1;
    a1->f0x5e8_32 = 0;
    a1->f0x5f8_32 = 0xffffffff;
    a1->f0x5f0_64 = 0;
    return;
}

void sub_141538630(uint32_t a1)
{
    struct s_141538630_32 *v1;

    v1 = (struct s_141538630_32 *)sub_144e4f2e0(a1);
    return;
}

void sub_141538660(struct s_141538660_0 *a1)
{
    struct s_141538660_32 *v1;
    struct s_141538660_33 *v2;
    void *v3, *v7, *v11, *v12, *v15, *v26, *v35, *v38, *v41, *v64, *v81, *v86;
    uint64_t v4, v5, v6, v24, v33, v37, v40, v43, v44, v46, v47, v49, v50, v52, v53, v55, v56, v58, v66,
        v76, v77, v79, v84, v87, v88, v89;
    uint16_t v8, v18, v22;
    bool v9, v23;
    uint32_t v10, v20, v21, v63, v85;
    struct s_141538660_34 *v13;
    struct s_144e72d10_0 *v14;
    int32_t v16, v25, v29, v30, v34, v36, v39, v42, v45, v48, v51, v54, v60, v62, v65, v78;
    uint128_t v17, v19, v27, v28, v32, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    uint8_t v31;
    struct s_141538660_35 *v57;
    struct s_141538660_36 *v59;
    struct s_141538660_37 *v61;
    struct s_141539050_0 *v80;
    struct s_141538660_38 *v82;
    struct s_14153b930_0 *v83;
    uint8_t local_99;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[72];

    v1 = (struct s_141538660_32 *)sub_141537700(a1->f0x598_32);
    local_98 = (uint64_t)a1;
    v2 = (struct s_141538660_33 *)a1->f0x590_64;
    v3 = (void *)sub_141539020(v2, 0);
    v4 = v1->f0xf8_64;
    v5 = *(int32_u *)v3;
    v6 = *(int32_u *)(v3 + 4);
    v7 = *(ptr_u *)v4;
    v8 = *(uint16_u *)(v7 + (v5 << 1));
    v9 = *(uint16_u *)(v7 + (v6 << 1)) != 0xffff;
    v10 = (*(uint16_u *)(v7 + ((int64_t)*(int32_u *)(v3 + 12) << 1)) != 0xffff) + (uint32_t)(*(uint16_u *)(v7 + ((int64_t)*(int32_u *)(v3 + 8) << 1)) != 0xffff) + (v9 + (uint32_t)(v8 != 0xffff));
    if (v2 == NULL) {
        v11 = (void *)local_98;
        local_99 = v10 == 3;
        v12 = v11 + 64;
        *(ptr_u *)&local_88[64] = v11 + 128;
        if (v8 == 0xffff) {
            v13 = (struct s_141538660_34 *)local_98;
            if (v9) goto L_b6;
            goto L_b8;
        }
        v13 = (struct s_141538660_34 *)local_98;
    } else {
        v14 = (struct s_144e72d10_0 *)v2->f0x20_64;
        local_90 = (uint64_t)v2;
        if ((uint8_t)sub_144e72d10(v14) != 0) {
            v15 = (void *)sub_141539020(local_90, 1);
            v16 = *(uint32_u *)v15;
            v17 = v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
            v18 = *(uint16_u *)(v7 + ((int64_t)v16 << 1));
            v13 = (struct s_141538660_34 *)local_98;
            v19 = v_sext16to32x4((uint64_t)v_eq16x8(insert128(insert128(insert128((uint128_t)v18, *(uint16_u *)(v7 + ((int64_t)*(int32_u *)(v15 + 4) << 1)), 16, 16), *(uint16_u *)(v7 + ((int64_t)*(int32_u *)(v15 + 8) << 1)), 32, 16), *(uint16_u *)(v7 + ((int64_t)*(int32_u *)(v15 + 12) << 1)), 48, 16), v17) ^ (uint64_t)v17);
            v20 = popcnt32(movemask32x4(v19)) + ((*(uint16_u *)(v7 + ((int64_t)*(int32_u *)(v15 + 20) << 1)) != 0xffff) + (uint32_t)(*(uint16_u *)(v7 + ((int64_t)*(int32_u *)(v15 + 16) << 1)) != 0xffff));
            if (v20 <= v10) {
                v21 = v10;
                v22 = v8;
            } else {
                v13->f0x5c5_8 = 1;
                v21 = v20;
                v22 = v18;
                v3 = v15;
                v5 = (uint32_t)v16;
            }
        } else {
            v21 = v10;
            v13 = (struct s_141538660_34 *)local_98;
            v22 = v8;
        }
        v12 = (void *)v13 + 64;
        local_99 = v21 == 3;
        *(ptr_u *)&local_88[64] = (void *)v13 + 128;
        if (v22 == 0xffff) {
            v2 = (struct s_141538660_33 *)local_90;
            if ((uint8_t)sub_144e72d10(v2->f0x20_64) == 0) {
                class_1462e6510__vf70((struct class_1462e6510 *)v2, local_88);
                *(uint128_t *)v12 = *(uint128_t *)local_88;
                v13->f0x44_32 = *(uint32_u *)&local_88[20];
                v13->f0x50_32 = 0;
                v4 = v1->f0xf8_64;
                v6 = *(int32_u *)(v3 + 4);
                v23 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1)) == 0xffff;
            } else {
                v6 = *(int32_u *)(v3 + 4);
                v23 = *(uint16_u *)(v7 + (v6 << 1)) == 0xffff;
            }
            if (!v23) goto L_b6;
            goto L_b48;
        }
        v2 = (struct s_141538660_33 *)local_90;
    }
    sub_140453350(local_88, v4, (uint32_t)v5);
    *(uint128_t *)v12 = *(uint128_t *)local_88;
    v13->f0x50_32 = 0;
    v4 = v1->f0xf8_64;
    v6 = *(int32_u *)(v3 + 4);
    if (*(uint16_u *)(*(uint64_u *)v4 + (v6 << 1)) == 0xffff) {
        if (v2 == NULL) goto L_b8;
    L_b48:
        if ((uint8_t)sub_144e72d10(v2->f0x20_64) != 0) goto L_b8;
        class_1462e6510__vf70((struct class_1462e6510 *)v2, local_88);
        *(uint128_t *)((void *)v13 + 128) = *(uint128_t *)local_88;
        v4 = (uint64_t)local_88;
        v13->f0x90_32 = 1;
        goto L_b8;
    }
L_b6:
    sub_140453350(local_88, v4, v6);
    *(uint128_t *)((void *)v13 + 128) = *(uint128_t *)local_88;
    v13->f0x90_32 = 1;
L_b8:
    v24 = v1->f0xf8_64;
    v25 = *(uint32_u *)(v3 + 8);
    v26 = *(ptr_u *)v24;
    if (*(uint16_u *)(v26 + ((int64_t)v25 << 1)) == 0xffff) {
        if (local_99 != 0) {
            v27 = *(uint128_t *)v12;
            *(uint128_t *)&v13->f0xc0_32 = v27;
            v13->f0xd0_32 = 2;
            v24 = v1->f0xf8_64;
            v26 = *(ptr_u *)v24;
        } else if (v2 == NULL) {
            v4 = v24;
        } else if ((uint8_t)sub_144e72d10(v2->f0x20_64) != 0) {
            v4 = v24;
        } else {
            class_1462e6510__vf70((struct class_1462e6510 *)v2, local_88);
            *(uint128_t *)&v13->f0xc0_32 = *(uint128_t *)local_88;
            v13->f0xc4_32 = *(uint32_u *)&local_88[20];
            v13->f0xc0_32 = *(uint32_u *)&local_88[16];
            v4 = (uint64_t)local_88;
            v13->f0xd0_32 = 2;
            v24 = v1->f0xf8_64;
            v26 = *(ptr_u *)v24;
        }
    } else {
        sub_140453350(local_88, v24, (uint32_t)v25);
        v28 = *(uint128_t *)local_88;
        v4 = (uint64_t)local_88;
        *(uint128_t *)&v13->f0xc0_32 = v28;
        v13->f0xd0_32 = 2;
        v24 = v1->f0xf8_64;
        v26 = *(ptr_u *)v24;
    }
    v29 = *(uint32_u *)(v3 + 12);
    if (*(uint16_u *)(v26 + ((int64_t)v29 << 1)) == 0xffff) {
        if (local_99 == 0) {
            if (v2 == NULL) {
                *(uint128_t *)local_88 = 0;
                v30 = 0;
                v31 = 0;
                goto L_b57;
            }
            if ((uint8_t)sub_144e72d10(v2->f0x20_64) != 0) goto L_b15;
            class_1462e6510__vf70((struct class_1462e6510 *)v2, local_88);
            *(uint128_t *)&v13->f0x100_32 = *(uint128_t *)local_88;
            v13->f0x100_32 = *(uint32_u *)&local_88[16];
            v13->f0x110_32 = 3;
            v4 = (uint64_t)local_88;
            goto L_b15;
        }
        v32 = *(uint128_t *)*(uint64_u *)&local_88[64];
    } else {
        sub_140453350(local_88, v24, (uint32_t)v29);
        v32 = *(uint128_t *)local_88;
        v4 = (uint64_t)local_88;
    }
    *(uint128_t *)&v13->f0x100_32 = v32;
    v13->f0x110_32 = 3;
    if (v2 == NULL) {
        *(uint128_t *)local_88 = 0;
        v30 = 0;
        v31 = 0;
        goto L_b57;
    }
L_b15:
    if ((uint8_t)sub_144e72d10(v2->f0x20_64) != 0) {
        v33 = v1->f0xf8_64;
        v34 = *(uint32_u *)(v3 + 16);
        v35 = *(ptr_u *)v33;
        if (*(uint16_u *)(v35 + ((int64_t)v34 << 1)) != 0xffff) {
            sub_140453350(local_88, v33, (uint32_t)v34);
            *(uint128_t *)((void *)v13 + 320) = *(uint128_t *)local_88;
            v13->f0x150_32 = 4;
            v33 = v1->f0xf8_64;
            v35 = *(ptr_u *)v33;
            v30 = 1;
            v4 = (uint64_t)local_88;
        } else {
            v30 = 0;
        }
        v36 = *(uint32_u *)(v3 + 20);
        if (*(uint16_u *)(v35 + ((int64_t)v36 << 1)) != 0xffff) {
            v37 = (uint32_t)(v30 << 6);
            sub_140453350(local_88, v33, (uint32_t)v36);
            v38 = v12 + v37;
            *(uint128_t *)(v38 + 256) = *(uint128_t *)local_88;
            *(uint32_u *)(v38 + 272) = 5;
            v33 = v1->f0xf8_64;
            v35 = *(ptr_u *)v33;
            v30 = v30 + 1;
            v4 = (uint64_t)local_88;
        }
        v39 = *(uint32_u *)(v3 + 24);
        if (*(uint16_u *)(v35 + ((int64_t)v39 << 1)) != 0xffff) {
            v40 = (uint32_t)(v30 << 6);
            sub_140453350(local_88, v33, (uint32_t)v39);
            v41 = v12 + v40;
            *(uint128_t *)(v41 + 256) = *(uint128_t *)local_88;
            *(uint32_u *)(v41 + 272) = 6;
            v33 = v1->f0xf8_64;
            v35 = *(ptr_u *)v33;
            v30 = v30 + 1;
            v4 = (uint64_t)local_88;
        }
        v42 = *(uint32_u *)(v3 + 28);
        if (*(uint16_u *)(v35 + ((int64_t)v42 << 1)) != 0xffff) {
            v43 = (uint32_t)(v30 << 6);
            sub_140453350(local_88, v33, (uint32_t)v42);
            v44 = v43 + (uint64_t)v12;
            *(uint128_t *)(v44 + 256) = *(uint128_t *)local_88;
            *(uint32_u *)(v44 + 272) = 7;
            v33 = v1->f0xf8_64;
            v35 = *(ptr_u *)v33;
            v30 = v30 + 1;
            v4 = (uint64_t)local_88;
        }
        v45 = *(uint32_u *)(v3 + 32);
        if (*(uint16_u *)(v35 + ((int64_t)v45 << 1)) != 0xffff) {
            v46 = (uint32_t)(v30 << 6);
            sub_140453350(local_88, v33, (uint32_t)v45);
            v47 = v46 + (uint64_t)v12;
            *(uint128_t *)(v47 + 256) = *(uint128_t *)local_88;
            *(uint32_u *)(v47 + 272) = 8;
            v33 = v1->f0xf8_64;
            v35 = *(ptr_u *)v33;
            v30 = v30 + 1;
            v4 = (uint64_t)local_88;
        }
        v48 = *(uint32_u *)(v3 + 36);
        if (*(uint16_u *)(v35 + ((int64_t)v48 << 1)) != 0xffff) {
            v49 = (uint32_t)(v30 << 6);
            sub_140453350(local_88, v33, (uint32_t)v48);
            v50 = v49 + (uint64_t)v12;
            *(uint128_t *)(v50 + 256) = *(uint128_t *)local_88;
            *(uint32_u *)(v50 + 272) = 9;
            v33 = v1->f0xf8_64;
            v35 = *(ptr_u *)v33;
            v30 = v30 + 1;
            v4 = (uint64_t)local_88;
        }
        v51 = *(uint32_u *)(v3 + 40);
        if (*(uint16_u *)(v35 + ((int64_t)v51 << 1)) != 0xffff) {
            v52 = (uint32_t)(v30 << 6);
            sub_140453350(local_88, v33, (uint32_t)v51);
            v53 = v52 + (uint64_t)v12;
            *(uint128_t *)(v53 + 256) = *(uint128_t *)local_88;
            *(uint32_u *)(v53 + 272) = 10;
            v33 = v1->f0xf8_64;
            v35 = *(ptr_u *)v33;
            v30 = v30 + 1;
            v4 = (uint64_t)local_88;
        }
        v54 = *(uint32_u *)(v3 + 44);
        if (*(uint16_u *)(v35 + ((int64_t)v54 << 1)) != 0xffff) {
            v55 = (uint32_t)(v30 << 6);
            sub_140453350(local_88, v33, (uint32_t)v54);
            v56 = v55 + (uint64_t)v12;
            *(uint128_t *)(v56 + 256) = *(uint128_t *)local_88;
            *(uint32_u *)(v56 + 272) = 11;
            v30 = v30 + 1;
        }
        v57 = (struct s_141538660_35 *)sub_144e72cf0(v2->f0x9c_32);
        if (v57 != NULL) {
            v58 = sub_14153b7d0(v57->f0x9c_32, v2);
            if ((uint32_t)v58 == -1) {
                v31 = 0;
            } else {
                sub_144ec0a70(VCALL(v2, 21)(v2), (uint32_t)v58, local_88);
                *(uint128_t *)((void *)v13 + 1440) = *(uint128_t *)&local_88[48];
                v13->f0x59f_8 = 1;
                v31 = 0;
            }
        } else {
            v59 = (struct s_141538660_36 *)sub_144f80cf0(v2);
            if (v59 == NULL) {
                v31 = 0;
            } else {
                v60 = v59->f0x30_32;
                v61 = (struct s_141538660_37 *)VCALL(v2, 21)(v2);
                v62 = v61->f0x1d0_32;
                v63 = v60 - v62;
                if (v60 >= v62) {
                    v64 = (void *)v61 + 416;
                    v65 = v63;
                } else {
                    v64 = (void *)(v61->f0x18_64 + 48);
                    v65 = v60;
                }
                v66 = *(uint64_u *)v64 + ((int64_t)v65 << 6);
                v67 = *(uint128_t *)(v66 + 16);
                v68 = *(uint128_t *)v66;
                v69 = *(uint128_t *)(v66 + 32);
                v70 = v_shuffle32x4(v68, v69, 0, 4, 1, 5);
                v71 = v_shuffle32x4(v67, 0, 0, 4, 1, 5);
                v72 = *(uint32_u *)(v66 + 52);
                v73 = *(uint32_u *)(v66 + 48);
                v74 = *(uint32_u *)(v66 + 56);
                v75 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v68, v69, 2, 6, 3, 7), v_shuffle32x4(v67, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v70, v71, 2, 6, 3, 7), v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v70, v71, 0, 4, 1, 5), v_shuffle32x4(v73, v73, 0, 0, 0, 0)))));
                *(uint128_t *)((void *)v13 + 1440) = v75;
                *(uint128_t *)(v12 + (uint32_t)(v30 << 6) + 256) = v75;
                v31 = 1;
            }
        }
    } else {
        v76 = 4;
        v30 = 0;
        do {
            v77 = v1->f0xf8_64;
            v78 = *(uint32_u *)(v3 + (v76 << 2));
            if (*(uint16_u *)(*(uint64_u *)v77 + ((int64_t)v78 << 1)) != 0xffff) {
                sub_140453350(local_88, v77, (uint32_t)v78);
                v79 = ((int64_t)v30 << 6) + (uint64_t)v12;
                *(uint128_t *)(v79 + 256) = *(uint128_t *)local_88;
                *(uint32_u *)(v79 + 272) = v76;
                v30 = v30 + 1;
            }
            v76 = v76 + 1;
        } while (v76 != 21);
        v31 = 0;
    }
    *(uint128_t *)local_88 = 0;
    if (v13->f0x5c6_8 == 1) {
        v80 = (struct s_141539050_0 *)sub_14068e420(v2->f0x9c_32);
        if (v80 == NULL) {
            v81 = (void *)sub_144e3bfa0(v2);
            v82 = (struct s_141538660_38 *)sub_144e8f430(v81, *(uint32_u *)&g_14aae383c);
            if (v82 != NULL) {
                if (VCALL(&v82->f0x8_64, 4)((void *)v82 + 8)   != 0) {
                    v83 = (struct s_14153b930_0 *)sub_14546c500();
                    if (VCALL(&v82->f0x8_64, 7)((void *)v82 + 8)   == 0) {
                        v84 = 0;
                    } else {
                        v84 = *(uint32_u *)(VCALL(&v82->f0x8_64, 7)((void *)v82 + 8)   + 24);
                    }
                    sub_14153b930(v83, local_88, v2, v84);
                }
            }
        } else {
            sub_141539050(v80, local_88, v2);
        }
        v85 = *(uint32_u *)&local_88[4];
        if (v85 != 0) {
            v86 = *(ptr_u *)&local_88[8];
            v87 = (uint64_t)v85 << 4;
            v88 = 0;
            do {
                *(uint128_t *)(v12 + (v88 << 2)) = *(uint128_t *)(v86 + v88);
                v88 = v88 + 16;
            } while (v87 != v88);
        }
    }
L_b57:
    v13->f0x59c_8 = (uint8_t)v30 + 4;
    v13->f0x59e_8 = v31;
    *(uint32_u *)&local_88[4] = 0;
    v89 = *(uint64_u *)&local_88[8];
    if (v89 != 0) {
        sub_144d9c130(v89);
    }
    return;
}

void *sub_141539020(struct s_141539020_0 *a1, uint8_t a2)
{
    if (a1 != NULL) {
        if (a2 == 0) {
            if ((uint8_t)sub_144e72d10(a1->f0x20_64) != 0) {
                return (void *)&g_1461f7c00;
            }
        }
    }
    return (void *)&g_1461f7c30;
}

void sub_141539050(struct s_141539050_0 *a1, struct s_141539050_1 *a2, struct s_141539050_2 *a3)
{
    struct s_141539050_32 *v1;
    struct s_141539050_33 *v2, *v6;
    uint64_t v3, v4, v7, v8, v13, v17, v19, v23, v25, v29, v31, v35, v37, v41, v43, v47, v49, v53, v55,
        v59, v61, v65, v67, v71, v72, v74;
    struct s_141539050_34 *v5;
    uint32_t v9, v11, v12, v15, v16, v18, v21, v22, v24, v27, v28, v30, v33, v34, v36, v39, v40, v42,
        v45, v46, v48, v51, v52, v54, v57, v58, v60, v63, v64, v66, v69, v70, v73, v75, v77;
    struct s_141539050_35 *v10;
    void *v14, *v20, *v26, *v32, *v38, *v44, *v50, *v56, *v62, *v68, *v78;
    struct s_141539050_38 *v76;

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_141539050_32 *)sub_141f7f8e0(a3->f0x9c_32);
    v2 = (struct s_141539050_33 *)a3->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    if (v1 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_141539050_34 *)v1->f0x20_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = v5->f0x60_64;
        }
    }
    if ((uint8_t)sub_1409d3e70(0x5e10a198, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
        v6 = (struct s_141539050_33 *)a3->f0x20_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0x60_64;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "mb210",   &v8);
        if (v7 == v8) {
            v9 = a3->f0x9c_32;
            v10 = (struct s_141539050_35 *)sub_14068e420(v9);
            if (v10 != NULL) {
                if (sub_144f91750(v10->f0x8_32) != 0) {
                    v11 = *(uint32_u *)(sub_14068e420(v9) + 8);
                    if (*(uint64_u *)(sub_144f91750(v11) + 16) == 0xc1d9b34869ae5ba6) {
                        v12 = a2->f0x4_32;
                        if (v12 != a2->f0x0_32) {
                            v13 = v12;
                            v14 = (void *)a2->f0x8_64;
                        } else {
                            v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
                            v14 = (void *)sub_144d9c140(16, (uint64_t)v15 << 4);
                            v16 = a2->f0x4_32;
                            if (v16 != 0) {
                                memcpy(v14, a2->f0x8_64, (uint64_t)v16 << 4);
                            }
                            v17 = a2->f0x8_64;
                            if (v17 != 0) {
                                sub_144d9c130(v17);
                            }
                            a2->f0x8_64 = (uint64_t)v14;
                            a2->f0x0_32 = v15;
                            v13 = a2->f0x4_32;
                        }
                        a2->f0x4_32 = v13 + 1;
                        *(uint64_u *)(v14 + ((uint64_t)(uint32_t)v13 << 4)) = 0x405c9019bf7816df;
                        *(uint64_u *)(v14 + ((uint64_t)(uint32_t)v13 << 4) + 8) = 0xbf7816dfbf949fcf;
                        v18 = a2->f0x4_32;
                        if (v18 != a2->f0x0_32) {
                            v19 = v18;
                            v20 = (void *)a2->f0x8_64;
                        } else {
                            v21 = (v18 > 1 ? v18 >> 1 : 1) + v18;
                            v20 = (void *)sub_144d9c140(16, (uint64_t)v21 << 4);
                            v22 = a2->f0x4_32;
                            if (v22 != 0) {
                                memcpy(v20, a2->f0x8_64, (uint64_t)v22 << 4);
                            }
                            v23 = a2->f0x8_64;
                            if (v23 != 0) {
                                sub_144d9c130(v23);
                            }
                            a2->f0x8_64 = (uint64_t)v20;
                            a2->f0x0_32 = v21;
                            v19 = a2->f0x4_32;
                        }
                        a2->f0x4_32 = v19 + 1;
                        *(uint64_u *)(v20 + ((uint64_t)(uint32_t)v19 << 4)) = 0xc0410abfbf96de7f;
                        *(uint64_u *)(v20 + ((uint64_t)(uint32_t)v19 << 4) + 8) = 0xbf96de7fbf96c32b;
                        v24 = a2->f0x4_32;
                        if (v24 != a2->f0x0_32) {
                            v25 = v24;
                            v26 = (void *)a2->f0x8_64;
                        } else {
                            v27 = (v24 > 1 ? v24 >> 1 : 1) + v24;
                            v26 = (void *)sub_144d9c140(16, (uint64_t)v27 << 4);
                            v28 = a2->f0x4_32;
                            if (v28 != 0) {
                                memcpy(v26, a2->f0x8_64, (uint64_t)v28 << 4);
                            }
                            v29 = a2->f0x8_64;
                            if (v29 != 0) {
                                sub_144d9c130(v29);
                            }
                            a2->f0x8_64 = (uint64_t)v26;
                            a2->f0x0_32 = v27;
                            v25 = a2->f0x4_32;
                        }
                        a2->f0x4_32 = v25 + 1;
                        *(uint64_u *)(v26 + ((uint64_t)(uint32_t)v25 << 4)) = 0x405c8eef3f7a7ac8;
                        *(uint64_u *)(v26 + ((uint64_t)(uint32_t)v25 << 4) + 8) = 0x3f7a7ac8bf954fb5;
                        v30 = a2->f0x4_32;
                        if (v30 != a2->f0x0_32) {
                            v31 = v30;
                            v32 = (void *)a2->f0x8_64;
                        } else {
                            v33 = (v30 > 1 ? v30 >> 1 : 1) + v30;
                            v32 = (void *)sub_144d9c140(16, (uint64_t)v33 << 4);
                            v34 = a2->f0x4_32;
                            if (v34 != 0) {
                                memcpy(v32, a2->f0x8_64, (uint64_t)v34 << 4);
                            }
                            v35 = a2->f0x8_64;
                            if (v35 != 0) {
                                sub_144d9c130(v35);
                            }
                            a2->f0x8_64 = (uint64_t)v32;
                            a2->f0x0_32 = v33;
                            v31 = a2->f0x4_32;
                        }
                        a2->f0x4_32 = v31 + 1;
                        *(uint64_u *)(v32 + ((uint64_t)(uint32_t)v31 << 4)) = 0xc04066a13f988dc1;
                        *(uint64_u *)(v32 + ((uint64_t)(uint32_t)v31 << 4) + 8) = 0x3f988dc1bf960c07;
                        v36 = a2->f0x4_32;
                        if (v36 != a2->f0x0_32) {
                            v37 = v36;
                            v38 = (void *)a2->f0x8_64;
                        } else {
                            v39 = (v36 > 1 ? v36 >> 1 : 1) + v36;
                            v38 = (void *)sub_144d9c140(16, (uint64_t)v39 << 4);
                            v40 = a2->f0x4_32;
                            if (v40 != 0) {
                                memcpy(v38, a2->f0x8_64, (uint64_t)v40 << 4);
                            }
                            v41 = a2->f0x8_64;
                            if (v41 != 0) {
                                sub_144d9c130(v41);
                            }
                            a2->f0x8_64 = (uint64_t)v38;
                            a2->f0x0_32 = v39;
                            v37 = a2->f0x4_32;
                        }
                        a2->f0x4_32 = v37 + 1;
                        *(uint64_u *)(v38 + ((uint64_t)(uint32_t)v37 << 4)) = 0xbfe3719fbf96ca71;
                        *(uint64_u *)(v38 + ((uint64_t)(uint32_t)v37 << 4) + 8) = 0xbf96ca71bf9693ea;
                        v42 = a2->f0x4_32;
                        if (v42 != a2->f0x0_32) {
                            v43 = v42;
                            v44 = (void *)a2->f0x8_64;
                        } else {
                            v45 = (v42 > 1 ? v42 >> 1 : 1) + v42;
                            v44 = (void *)sub_144d9c140(16, (uint64_t)v45 << 4);
                            v46 = a2->f0x4_32;
                            if (v46 != 0) {
                                memcpy(v44, a2->f0x8_64, (uint64_t)v46 << 4);
                            }
                            v47 = a2->f0x8_64;
                            if (v47 != 0) {
                                sub_144d9c130(v47);
                            }
                            a2->f0x8_64 = (uint64_t)v44;
                            a2->f0x0_32 = v45;
                            v43 = a2->f0x4_32;
                        }
                        a2->f0x4_32 = v43 + 1;
                        *(uint64_u *)(v44 + ((uint64_t)(uint32_t)v43 << 4)) = 0xbfe21e583f98e5d6;
                        *(uint64_u *)(v44 + ((uint64_t)(uint32_t)v43 << 4) + 8) = 0x3f98e5d6bf944dba;
                        v48 = a2->f0x4_32;
                        if (v48 != a2->f0x0_32) {
                            v49 = v48;
                            v50 = (void *)a2->f0x8_64;
                        } else {
                            v51 = (v48 > 1 ? v48 >> 1 : 1) + v48;
                            v50 = (void *)sub_144d9c140(16, (uint64_t)v51 << 4);
                            v52 = a2->f0x4_32;
                            if (v52 != 0) {
                                memcpy(v50, a2->f0x8_64, (uint64_t)v52 << 4);
                            }
                            v53 = a2->f0x8_64;
                            if (v53 != 0) {
                                sub_144d9c130(v53);
                            }
                            a2->f0x8_64 = (uint64_t)v50;
                            a2->f0x0_32 = v51;
                            v49 = a2->f0x4_32;
                        }
                        a2->f0x4_32 = v49 + 1;
                        *(uint64_u *)(v50 + ((uint64_t)(uint32_t)v49 << 4)) = 0xc040f601bf48912a;
                        *(uint64_u *)(v50 + ((uint64_t)(uint32_t)v49 << 4) + 8) = 0xbf48912abf96a5c6;
                        v54 = a2->f0x4_32;
                        if (v54 != a2->f0x0_32) {
                            v55 = v54;
                            v56 = (void *)a2->f0x8_64;
                        } else {
                            v57 = (v54 > 1 ? v54 >> 1 : 1) + v54;
                            v56 = (void *)sub_144d9c140(16, (uint64_t)v57 << 4);
                            v58 = a2->f0x4_32;
                            if (v58 != 0) {
                                memcpy(v56, a2->f0x8_64, (uint64_t)v58 << 4);
                            }
                            v59 = a2->f0x8_64;
                            if (v59 != 0) {
                                sub_144d9c130(v59);
                            }
                            a2->f0x8_64 = (uint64_t)v56;
                            a2->f0x0_32 = v57;
                            v55 = a2->f0x4_32;
                        }
                        a2->f0x4_32 = v55 + 1;
                        *(uint64_u *)(v56 + ((uint64_t)(uint32_t)v55 << 4)) = 0xc040bef53f4b79d9;
                        *(uint64_u *)(v56 + ((uint64_t)(uint32_t)v55 << 4) + 8) = 0x3f4b79d9bf977a0b;
                        v60 = a2->f0x4_32;
                        if (v60 != a2->f0x0_32) {
                            v61 = v60;
                            v62 = (void *)a2->f0x8_64;
                        } else {
                            v63 = (v60 > 1 ? v60 >> 1 : 1) + v60;
                            v62 = (void *)sub_144d9c140(16, (uint64_t)v63 << 4);
                            v64 = a2->f0x4_32;
                            if (v64 != 0) {
                                memcpy(v62, a2->f0x8_64, (uint64_t)v64 << 4);
                            }
                            v65 = a2->f0x8_64;
                            if (v65 != 0) {
                                sub_144d9c130(v65);
                            }
                            a2->f0x8_64 = (uint64_t)v62;
                            a2->f0x0_32 = v63;
                            v61 = a2->f0x4_32;
                        }
                        a2->f0x4_32 = v61 + 1;
                        *(uint64_u *)(v62 + ((uint64_t)(uint32_t)v61 << 4)) = 0xbfe30707bf479863;
                        *(uint64_u *)(v62 + ((uint64_t)(uint32_t)v61 << 4) + 8) = 0xbf479863bf9652ac;
                        v66 = a2->f0x4_32;
                        if (v66 != a2->f0x0_32) {
                            v67 = v66;
                            v68 = (void *)a2->f0x8_64;
                        } else {
                            v69 = (v66 > 1 ? v66 >> 1 : 1) + v66;
                            v68 = (void *)sub_144d9c140(16, (uint64_t)v69 << 4);
                            v70 = a2->f0x4_32;
                            if (v70 != 0) {
                                memcpy(v68, a2->f0x8_64, (uint64_t)v70 << 4);
                            }
                            v71 = a2->f0x8_64;
                            if (v71 != 0) {
                                sub_144d9c130(v71);
                            }
                            a2->f0x8_64 = (uint64_t)v68;
                            a2->f0x0_32 = v69;
                            v67 = a2->f0x4_32;
                        }
                        a2->f0x4_32 = v67 + 1;
                        *(uint64_u *)(v68 + ((uint64_t)(uint32_t)v67 << 4)) = 0xbfe215013f4b38d6;
                        *(uint64_u *)(v68 + ((uint64_t)(uint32_t)v67 << 4) + 8) = 0x3f4b38d6bf957881;
                        return;
                    }
                }
            }
        }
    }
    v72 = sub_144f91750(a1->f0x8_32);
    v73 = *(uint32_u *)(v72 + 72);
    if (v73 == 0) {
        return;
    }
    v74 = 0;
    for (;;) {
        v75 = *(uint32_u *)(v72 + (v74 << 2) + 40);
        if ((v75 & 0x3f8000) == 0x148000) break;
        v74 = v74 + 1;
        if (v73 == v74) {
            return;
        }
    }
    v76 = *(ptr_u *)&g_14ab7f7d8;
    v77 = v75 & 0x7fff;
    v78 = (void *)v76->f0x0_64;
    if (((v78 == NULL) | ((~*(uint32_u *)(v76->f0x28_64 + ((uint64_t)v77 << 2)) & v76->f0x30_32) != 0)) == 0) {
        sub_1433ea7d0(*(uint64_u *)(v78 + v77 * v76->f0x8_32), a2, v3, v4); return;
    }
    return;
}

int32_t sub_1415396a0(struct s_1415396a0_0 *a1)
{
    void *r12;
    struct s_14153b930_0 *rdi;
    struct s_1415396a0_33 *v1;
    uint8_t v2, v7, v78, v89, v115, v116;
    uint32_t v3, v5, v18, v19, v27, v40, v58, v159, v164, v167;
    uint64_t v4, v8, v10, v11, v17, v20, v21, v22, v33, v36, v37, v42, v43, v44, v53, v56, v57, v59, v79,
        v80, v81, v150, v151, v153, v160, v161, v169;
    struct s_1404532f0_0 *v6;
    float v9, v12, v69, v73, v85;
    void *v13, *v15, *v26, *v35, *v38, *v54, *v165, *v166, *v168;
    struct s_141539050_0 *v14;
    struct s_1415396a0_39 *v16;
    uint128_t v23, v24, v25, v28, v29, v30, v31, v32, v45, v46, v47, v49, v50, v51, v52, v55, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v71, v72, v74, v75, v76, v77, v84, v86, v87, v88, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v152, v157, v158;
    struct s_1415396a0_34 *v34;
    struct s_1415396a0_35 *v39;
    struct s_14153b930_0 *v41;
    struct s_1415396a0_36 *v48;
    struct s_14506e270_0 *v70;
    int32_t v82, v154;
    struct s_1415396a0_38 *v83;
    bool v90;
    struct s_1415396a0_41 *v155;
    struct s_1415396a0_42 *v156;
    struct s_1415396a0_45 *v162;
    struct s_1415396a0_46 *v163;
    uint8_t local_3a8[96];
    uint8_t local_348[16];
    uint32_t local_338;
    uint8_t local_334[12];
    uint8_t local_328[32];
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[64];
    uint8_t local_198[16];

    v1 = (struct s_1415396a0_33 *)a1->f0x590_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x59c_8;
    v3 = v1->f0x9c_32;
    *(uint64_u *)&local_3a8[72] = a1->f0x59e_8;
    v4 = sub_14515d910(v3);
    v5 = a1->f0x598_32;
    *(uint64_u *)&local_3a8[80] = v4;
    v6 = (struct s_1404532f0_0 *)sub_141537700(v5);
    *(uint32_u *)local_334 = 0;
    local_338 = 0;
    sub_141537710(v6, v1, local_334, &local_338);
    v7 = a1->f0x59c_8;
    if (v7 == 0) {
        v8 = 0;
        v9 = 0.0f;
    } else {
        v10 = (uint32_t)v7 << 6;
        v11 = 0;
        v12 = 0.0f;
        v8 = 0;
        do {
            v13 = (void *)a1 + v11;
            if (*(int32_u *)(v13 + 80) >= 0) {
                v12 = v12 + *(float_u *)(v13 + 68);
                v8 = (uint32_t)v8 + 1;
            }
            v11 = v11 + 64;
        } while (v10 != v11);
        v9 = v12;
    }
    *(uint64_u *)&local_334[4] = sub_141539020(v1, a1->f0x5c5_8);
    sub_1424e8aa0(a1, local_198);
    *(uint128_t *)local_348 = 0;
    if (a1->f0x5c6_8 != 0) {
        v14 = (struct s_141539050_0 *)sub_14068e420(v1->f0x9c_32);
        if (v14 == NULL) {
            v15 = (void *)sub_144e3bfa0(v1);
            v16 = (struct s_1415396a0_39 *)sub_144e8f430(v15, *(uint32_u *)&g_14aae383c);
            if (v16 != NULL) {
                if (VCALL(&v16->f0x8_64, 4)((void *)v16 + 8)   == 0) {
                    r12 = (void *)v16 + 8;
                } else {
                    rdi = (struct s_14153b930_0 *)sub_14546c500();
                    if (VCALL(&v16->f0x8_64, 7)((void *)v16 + 8)   == 0) {
                        v17 = 0;
                    } else {
                        v17 = *(uint32_u *)(VCALL(&v16->f0x8_64, 7)((void *)v16 + 8)   + 24);
                    }
                    sub_14153b930(rdi, local_348, v1, v17);
                    r12 = (void *)v16 + 8;
                }
            }
        } else {
            sub_141539050(v14, local_348, v1);
        }
    }
    v18 = ((uint64_t)r12 & 0xffffffffffffff00) | 1;
    *(uint64_u *)&local_3a8[72] = (uint32_t)*(uint64_u *)&local_3a8[72] + v2;
    v19 = *(uint32_u *)&local_348[4];
    if (v19 != 0) {
        if (v19 == a1->f0x59c_8 + (a1->f0x59d_8 + (uint32_t)a1->f0x59e_8)) {
            v20 = 0;
            v21 = 0;
            do {
                v22 = *(uint64_u *)&local_348[8] + v20;
                v23 = *(uint32_u *)v22;
                v24 = *(uint32_u *)(v22 + 4);
                v25 = *(uint32_u *)(v22 + 8);
                v26 = *(ptr_u *)(local_3a8 + (v21 << 3) + 528);
                v21 = v21 + 1;
                *(uint128_t *)v26 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 32), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 16), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_t *)a1, *(uint128_u *)((void *)a1 + 48)))), *(uint128_u *)v26, 0, 1, 2, 7);
                v20 = v20 + 16;
            } while (v21 < *(uint32_u *)&local_348[4]);
            v18 = 0;
        }
    }
    v27 = *(uint64_u *)&local_3a8[72];
    if (v27 == 0) {
        v28 = u128(0x3f800000, 0x0);
    } else {
        v29 = *(uint128_t *)a1;
        v30 = *(uint128_t *)((void *)a1 + 16);
        v31 = *(uint128_t *)((void *)a1 + 32);
        v32 = *(uint128_t *)((void *)a1 + 48);
        v33 = a1->f0x59c_8;
        v34 = *(ptr_u *)&g_14abbf348;
        v35 = (void *)a1 + 96;
        v36 = 0;
        v37 = 0;
        v28 = u128(0x3f800000, 0x0);
        do {
            v38 = v35 + (v36 << 2);
            if (*(int32_u *)(v38 - 16) <= -1 && v37 < v33) goto continue_b25;
            v39 = *(ptr_u *)(local_3a8 + (v37 << 3) + 528);
            v40 = v39->f0x20_32;
            v41 = (struct s_14153b930_0 *)v34->f0x28_64;
            rdi = (void *)v41 + ((uint32_t)(uint16_t)v40 << 4);
            if (*(uint16_u *)((void *)rdi + 8) == (uint16_t)(v40 >> 16)) {
                if (*(uint64_u *)rdi != 0) {
                    *(uint128_t *)(local_3a8 + v36 + 192) = *(uint128_t *)v39;
                    v28 = v_fadd32x4(v28, *(uint128_u *)((void *)v39 + 16));
                    *(uint128_t *)v38 = *(uint128_t *)(local_3a8 + v36 + 192);
                    goto continue_b25;
                }
                v41 = rdi;
            }
            v42 = (uint64_t)local_3a8 + v36;
            v43 = v42 + 192;
            *(uint128_t *)v43 = *(uint128_t *)(v38 - 32);
            v44 = v42 + 200;
            *(float_u *)v44 = *(float_u *)v44 - *(float_u *)((void *)v6 + ((uint64_t)(((uint32_t)v37 & 0x7ffffffd) != 0) << 2) + 492);
            v45 = *(uint32_u *)v43;
            v46 = *(uint32_u *)(v42 + 196);
            v47 = *(uint32_u *)v44;
            *(uint128_t *)v43 = v_fmuladd32x4(v31, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v32)));
            *(uint128_t *)v38 = *(uint128_t *)(local_3a8 + v36 + 192);
            rdi = v41;
        continue_b25:
            v37 = v37 + 1;
            v36 = v36 + 16;
        } while (v27 != v37);
    }
    if (*(uint32_u *)&local_3a8[72] != 0) {
        v48 = *(ptr_u *)&g_14abbf348;
        v49 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = rsqrtps(v51);
        v53 = 0;
        v54 = (void *)a1 + 80;
        v55 = v28;
        do {
            v56 = (uint64_t)local_3a8 + v53 + 128;
            *(uint8_t *)v56 = 0;
            if (*(int32_u *)v54 < 0) goto continue_b36;
            v57 = *(uint64_u *)(local_3a8 + (v53 << 3) + 528);
            v58 = *(uint32_u *)(v57 + 32);
            v59 = v48->f0x28_64 + ((uint32_t)(uint16_t)v58 << 4);
            if (*(uint16_u *)(v59 + 8) != (uint16_t)(v58 >> 16) || *(uint64_u *)v59 == 0) goto continue_b36;
            v60 = *(uint128_t *)(v57 + 16);
            v61 = v_shuffle32x4(v_fmul32x4(v60, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v51), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v28), 0x3f800000)), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            if (!(0.8f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))))) {
                *(uint8_t *)v56 = 1;
            } else {
                v55 = v_fsub32x4(v55, v60);
            }
        continue_b36:
            v53 = v53 + 1;
            v54 = v54 + 64;
        } while (v27 != v53);
        v28 = v55;
    }
    v63 = v_fadd32x4(v28, u128(0x80000000bf800000, 0x8000000080000000));
    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = rsqrtps(v66);
    v68 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v66), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v63), 0x3f800000);
    if (*(int32_u *)&g_14763c14c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14763c14c);
        if (*(uint32_u *)&g_14763c14c == -1) {
            *(uint32_u *)&g_14763c148 = 0x3e31d0d7;
            sub_1455db934(&g_14763c14c);
        }
    }
    v69 = (float)(int32_t)v8;
    v70 = *(ptr_u *)&local_3a8[80];
    v71 = v_shuffle32x4(v_fmul32x4(v68, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    if (!(*(float_u *)&g_14763c148 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))))) {
        v73 = v9 / v69;
        if (*(uint32_u *)&local_3a8[72] == 0) goto L_b66;
        *(uint32_u *)&local_3a8[92] = v18;
    } else {
        if (*(uint32_u *)&local_3a8[72] == 0) {
            v73 = 0.0f;
            v68 = u128(0x3f800000, 0x0);
            goto L_b66;
        }
        *(uint32_u *)&local_3a8[92] = v18;
        memset(local_328, 0, v27);
        v70 = *(ptr_u *)&local_3a8[80];
        v68 = u128(0x3f800000, 0x0);
        v73 = 0.0f;
    }
    v74 = local_338;
    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    v76 = *(uint32_u *)local_334;
    v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
    v78 = a1->f0x59e_8;
    v79 = (uint32_t)(*(uint64_u *)&local_3a8[72] - 1);
    v80 = 0;
    v81 = 0;
    do {
        if (((uint32_t)v80 & 0x7ffffffd) == 0) {
            rdi = (struct s_14153b930_0 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
        } else {
            rdi = (struct s_14153b930_0 *)(((uint64_t)rdi & 0xffffffffffffff00) | ((v79 == v80) & (v78 != 0)));
        }
        if (v70 != NULL) {
            v82 = *(uint32_u *)((void *)a1 + (v81 << 2) + 80);
            if (v82 >= 0) {
                v83 = (struct s_1415396a0_38 *)sub_14552acc0(*(uint64_u *)&local_3a8[80], *(uint32_u *)(*(uint64_u *)&local_334[4] + ((int64_t)v82 << 2)));
                if (v83 != NULL) {
                    v84 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v83->f0x11b4_f32), v77, v75);
                    v85 = as_f32((uint32_t)v84) - as_f32((uint32_t)sub_14513a0e0(v83));
                    if (*(uint8_t *)(local_3a8 + v80 + 128) != 1) {
                        v86 = v_fmuladd32x4(v68, v_shuffle32x4((uint128_t)as_u32(v85), (uint128_t)as_u32(v85), 0, 0, 0, 0), *(uint128_u *)(local_3a8 + v81 + 192));
                    } else {
                        v86 = v_fmuladd32x4(*(uint128_t *)(*(uint64_u *)(local_3a8 + (v80 << 3) + 528) + 16), v_shuffle32x4((uint128_t)as_u32(v85), (uint128_t)as_u32(v85), 0, 0, 0, 0), *(uint128_u *)(local_3a8 + v81 + 192));
                    }
                    v70 = *(ptr_u *)&local_3a8[80];
                    goto L_b57;
                }
                v70 = *(ptr_u *)&local_3a8[80];
            }
        }
        v87 = *(uint128_t *)(local_3a8 + v81 + 192);
        if ((uint8_t)(uint64_t)rdi == 0) {
            v86 = v_fadd32x4(v_fmul32x4(v75, u128(0x3f800000, 0x0)), v87);
        } else {
            v86 = v_fadd32x4(v_fmul32x4(v77, u128(0x3f800000, 0x0)), v87);
        }
    L_b57:
        *(uint128_t *)(local_3a8 + v81 + 192) = v86;
        if (*(uint8_t *)(local_3a8 + v80 + 128) != 1) {
            v88 = v68;
        } else {
            v88 = *(uint128_t *)(*(uint64_u *)(local_3a8 + (v80 << 3) + 528) + 16);
        }
        *(uint128_t *)((void *)a1 + (v81 << 2) + 112) = v88;
        v80 = v80 + 1;
        v81 = v81 + 16;
    } while (v27 != v80);
    v18 = *(uint32_u *)&local_3a8[92];
L_b66:
    v89 = a1->f0x59f_8;
    v90 = v89 == 0;
    if (v90) {
        if (a1->f0x59e_8 == 0) {
            v91 = v_fadd32x4(*(uint128_t *)&local_2e8[32], *(uint128_u *)local_2e8);
        } else {
            v92 = *(uint128_t *)((void *)a1 + 48);
            v93 = *(uint128_t *)((void *)a1 + 16);
            v94 = *(uint128_t *)((void *)a1 + 32);
            v95 = v_fsub32x4(*(uint128_t *)(local_2e8 + ((uint32_t)*(uint64_u *)&local_3a8[72] << 4) - 16), v92);
            v96 = v_shuffle32x4(v_fmul32x4(v93, v95), 0, 0, 1, 2, 7);
            v97 = v_shuffle32x4(v_fmul32x4(v94, v95), 0, 0, 1, 2, 7);
            v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            v99 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            v100 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7))) - a1->f0x5a8_f32);
            v101 = v_fmuladd32x4(v94, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v93, v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)), v_fmuladd32x4(0, *(uint128_u *)a1, v92)));
            v70 = *(ptr_u *)&local_3a8[80];
            v91 = v_fadd32x4(v101, v101);
        }
    } else {
        v102 = *(uint128_t *)((void *)a1 + 48);
        v103 = *(uint128_t *)a1;
        v104 = *(uint128_t *)((void *)a1 + 16);
        v105 = *(uint128_t *)((void *)a1 + 32);
        v106 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1456), v102);
        v107 = v_shuffle32x4(v_fmul32x4(v103, v106), 0, 0, 1, 2, 7);
        v108 = v_shuffle32x4(v_fmul32x4(v104, v106), 0, 0, 1, 2, 7);
        v109 = v_shuffle32x4(v_fmul32x4(v105, v106), 0, 0, 1, 2, 7);
        v110 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v111 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
        v112 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
        v113 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))) - a1->f0x5a8_f32);
        v114 = v_fmuladd32x4(v105, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v104, v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)), v_fmuladd32x4(v103, v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)), v102)));
        v91 = v_fadd32x4(v114, v114);
    }
    if ((uint8_t)v18 != 0) {
        v115 = a1->f0x59e_8;
        v116 = a1->f0x59c_8;
        if ((((int32_t)v8 > 2) | v89 | (v115 != 0)) == 1) {
            if ((int32_t)v8 >= v116) {
                v117 = *(uint128_t *)&local_2e8[16];
                v118 = *(uint128_t *)&local_2e8[48];
                v119 = v_fsub32x4(v91, v_fadd32x4(v118, v117));
                v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                v122 = v_fsub32x4(v_fadd32x4(v118, *(uint128_u *)&local_2e8[32]), v_fadd32x4(v117, *(uint128_u *)local_2e8));
            } else {
                v123 = *(uint128_t *)(local_3a8 + (a1->f0xd0_32 >> 31 << 4) + 224);
                v124 = *(uint128_t *)(local_3a8 + (a1->f0x50_32 >> 31 << 4) + 192);
                v119 = v_fsub32x4(v91, v_fadd32x4(v123, v124));
                v125 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                v121 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                v122 = v_fsub32x4(v123, v124);
            }
            v126 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
            v127 = rsqrtps(v126);
            v128 = v_fcmp_olt32x4(0, v126) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), v119);
            v129 = v_shuffle32x4(v128, v128, 2, 0, 5, 7);
            v130 = v_shuffle32x4(v128, v128, 1, 2, 4, 7);
            *(uint128_t *)((void *)a1 + 16) = v128;
            v131 = v_fmuladd32x4(v_fneg32x4(v130), v_shuffle32x4(v122, v122, 2, 0, 5, 7), v_fmul32x4(v129, v_shuffle32x4(v122, v122, 1, 2, 4, 7)));
            v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
            v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            v135 = rsqrtps(v134);
            v136 = v_fcmp_olt32x4(0, v134) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), v131);
            *(uint128_t *)((void *)a1 + 32) = v136;
            v137 = v_fmuladd32x4(v_fneg32x4(v129), v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 7), v130));
            *(uint128_t *)a1 = v137;
            if (v90) {
                if (v115 == 0) goto L_b82;
                v138 = *(uint128_t *)((void *)a1 + 48);
                v139 = a1->f0x5a0_32;
                v140 = a1->f0x5a4_32;
                v141 = a1->f0x5a8_32;
                v142 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v136), v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v128, v_fmuladd32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v137, v138)))), *(uint128_u *)(local_2e8 + ((uint32_t)*(uint64_u *)&local_3a8[72] << 4) - 16)), v136), 0, 0, 1, 2, 7);
                v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                v144 = v_fmuladd32x4(v136, v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)), v138);
            } else {
                v145 = *(uint128_t *)((void *)a1 + 48);
                v146 = a1->f0x5a0_32;
                v147 = a1->f0x5a4_32;
                v148 = a1->f0x5a8_32;
                v144 = v_fadd32x4(v_fadd32x4(v145, *(uint128_u *)((void *)a1 + 1456)), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0)), v136, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v128, v_fmuladd32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v137, v145)))));
            }
            *(uint128_t *)((void *)a1 + 48) = v144;
            v70 = *(ptr_u *)&local_3a8[80];
            goto L_b91;
        }
    L_b82:
        if (v116 == 0) {
            v149 = 0;
        } else {
            v150 = (uint32_t)v116 << 4;
            v151 = 0;
            v149 = 0;
            do {
                if (*(int32_u *)((void *)a1 + (v151 << 2) + 80) >= 0) {
                    v149 = v_fadd32x4(v149, *(uint128_u *)(local_3a8 + v151 + 192));
                }
                v151 = v151 + 16;
            } while (v150 != v151);
        }
        v152 = (uint128_t)as_u32(1.0f / v69);
        *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v149, v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v73), 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 16))));
        v70 = *(ptr_u *)&local_3a8[80];
    }
L_b91:
    if (v70 != NULL) {
        sub_14506e270(v70);
        if (*(uint32_u *)&local_3a8[72] != 0) {
            *(uint64_u *)&local_3a8[72] = (uint32_t)*(uint64_u *)&local_3a8[72] << 3;
            v153 = 0;
            v8 = (uint64_t)local_328;
            do {
                v154 = *(uint32_u *)((void *)a1 + (v153 << 3) + 80);
                if (v154 < 0) goto continue_b107;
                v155 = (struct s_1415396a0_41 *)sub_14552acc0(*(uint64_u *)&local_3a8[80], *(uint32_u *)(*(uint64_u *)&local_334[4] + ((int64_t)v154 << 2)));
                if (v155 == NULL) goto continue_b107;
                v156 = *(ptr_u *)(local_3a8 + v153 + 528);
                if (*(uint8_t *)v8 != 1) {
                    v157 = v68;
                } else {
                    v157 = *(uint128_t *)((void *)v156 + 16);
                }
                v158 = *(uint128_t *)v156;
                local_2f8 = v157;
                v159 = v156->f0x20_32;
                v160 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v159 << 4);
                if (*(uint16_u *)(v160 + 8) != (uint16_t)(v159 >> 16)) {
                    v161 = 0;
                } else {
                    v161 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)v160 != 0);
                }
                local_308 = v158;
                sub_1405f1550(v155, a1, &local_308, v161, &local_2f8, 0xffffffff00000000, 1, 0);
                if ((v155->f0x1198_8 & 0x10) == 0) goto continue_b107;
                if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14a01fe48);
                    if (*(uint32_u *)&g_14a01fe48 == -1) {
                        sub_140d993b0(&g_14a01fe50);
                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                        sub_1455db934(&g_14a01fe48);
                    }
                }
                v162 = (struct s_1415396a0_45 *)v155->f0x1188_64;
                if (v162 == NULL) {
                    v162 = *(ptr_u *)&g_14a01fe40;
                }
                if (v162->f0x8_f32 > 0.0f) {
                    v155->f0x90c_32 = a1->f0x5c0_32;
                }
            continue_b107:
                v153 = v153 + 8;
                v8 = v8 + 1;
            } while (*(uint64_u *)&local_3a8[72] != v153);
        }
        v163 = *(ptr_u *)&local_3a8[80];
        sub_1402c34a0(v163, 1);
        v163->f0x180_16 = 257;
    }
    v164 = *(uint32_u *)(*(uint64_u *)local_198 + 32);
    v165 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v166 = v165 + ((uint32_t)(uint16_t)v164 << 4);
    if (*(uint16_u *)(v166 + 8) == (uint16_t)(v164 >> 16)) {
        v8 = (v8 & 0xffffffffffffff00) | 1;
        if (*(uint64_u *)v166 != 0) goto L_b117;
    }
    v167 = *(uint32_u *)(*(uint64_u *)&local_198[8] + 32);
    v168 = v165 + ((uint32_t)(uint16_t)v167 << 4);
    if (*(uint16_u *)(v168 + 8) != (uint16_t)(v167 >> 16)) {
        v8 = 0;
    } else {
        v8 = (v8 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)v168 != 0);
    }
L_b117:
    *(uint32_u *)&local_348[4] = 0;
    v169 = *(uint64_u *)&local_348[8];
    if (v169 != 0) {
        sub_144d9c130(v169);
    }
    return v8;
}

void sub_14153a3d0(struct s_14153a3d0_0 *a1, uint32_t a2, struct s_14153a3d0_2 *a3, uint8_t a4)
{
    struct s_14153a3d0_32 *v1;
    uint32_t v2, v14, v17, v29, v30, v33, v34, v36, v37, v41, v48, v57, v101, v102, v116, v161;
    uint64_t v3, v7, v18, v20, v24, v26, v28, v38, v44, v45, v49, v50, v75, v76, v77, v78, v80, v87, v92,
        v93, v94, v96, v104, v117, v122, v136, v137, v138, v139, v141, v148, v153, v154, v155, v157, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178,
        v179, v180, v181;
    v256_t v4, v5, v6, v8, v9, v10, v11, v12;
    struct s_14153a3d0_34 *v13;
    uint128_t v15, v43, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v118, v119,
        v120, v121, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133;
    struct s_14017dc60_0 *v16;
    uint8_t v19, v22;
    struct s_14153a3d0_36 *v21;
    struct s_14153a3d0_38 *v23;
    uint16_t v25, v27, v53, v54, v79, v95, v109, v110, v112, v113, v140, v156;
    int32_t v31, v47;
    bool v32;
    struct s_140fe7270_0 *v35;
    struct s_14153a3d0_39 *v39;
    void *v40, *v42, *v46, *v82, *v85, *v89, *v90, *v91, *v98, *v103, *v105, *v143, *v146, *v150, *v151,
        *v152, *v159;
    struct s_14153a3d0_43 *v51, *v56;
    struct s_14153a3d0_41 *v52;
    struct s_14153a3d0_44 *v55;
    struct s_144fac560_0 *v72;
    struct s_14153a3d0_45 *v73, *v134;
    struct s_14153a3d0_50 *v74, *v81, *v83, *v135, *v142, *v144;
    struct s_14153a3d0_47 *v84;
    struct s_144f65500_0 *v86;
    int64_t v88, v149;
    struct s_14153a3d0_48 *v97, *v99;
    struct s_14153a3d0_51 *v100;
    struct s_14153a3d0_58 *v106, *v115;
    struct s_14153a3d0_53 *v107;
    struct s_14153a3d0_55 *v108;
    struct s_14153a3d0_56 *v111;
    struct s_14153a3d0_60 *v114;
    struct s_14153a3d0_62 *v145;
    struct s_144f65500_0 *v147;
    struct s_14153a3d0_63 *v158, *v160;
    uint8_t local_1c08[64];
    uint8_t local_1bc8[16];
    uint8_t local_1bb8[32];
    uint8_t local_1b98[48];
    uint8_t local_1b58[40];
    uint8_t local_1b30[1320];
    uint8_t local_1608[1152];
    uint8_t local_1148[2052];
    uint8_t local_938[40];
    uint8_t local_910[1133];
    uint8_t local_498[176];
    uint8_t local_3e8[224];
    uint8_t local_308[572];

    __chkstk();
    v1 = (struct s_14153a3d0_32 *)a1->f0x590_64;
    *(uint64_u *)&local_1bc8[8] = sub_141539020(v1, a1->f0x5c5_8);
    *(uint32_u *)&local_3e8[192] = 0;
    *(uint128_u *)&local_3e8[200] = 0;
    *(ptr_u *)&local_3e8[216] = local_308;
    *(uint32_u *)&local_3e8[208] = 6;
    *(uint64_u *)&local_308[48] = 128;
    *(uint32_u *)&local_308[568] = 0;
    sub_14544efc0(local_1b58);
    if (*(uint8_t *)(*(uint64_u *)local_1b58 + 30) != 3) {
        memcpy(local_938, local_1b58, 1552);
    } else {
        v2 = *(uint32_u *)&local_1b58[36];
        *(v256_u *)local_938 = *(v256_u *)local_1b58;
        *(uint64_u *)&local_938[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_938[32] = v2;
            }
            memcpy(local_910, local_1b30, v3);
            *(uint32_u *)&local_938[36] = v2;
        }
        v4 = *(v256_u *)&local_1b30[1024];
        v5 = *(v256_u *)&local_1b30[1101];
        v6 = *(v256_u *)&local_1b30[1088];
        v7 = *(uint64_u *)&local_1b30[1176];
        *(v256_u *)&local_910[1056] = *(v256_u *)&local_1b30[1056];
        v8 = *(v256_u *)&local_1b30[1144];
        *(v256_u *)&local_910[1101] = v5;
        *(v256_u *)&local_910[1088] = v6;
        *(v256_u *)&local_910[1024] = v4;
        v9 = *(v256_u *)&local_1b30[1192];
        *(uint64_u *)&local_498[32] = v7;
        *(v256_u *)local_498 = v8;
        v10 = *(v256_u *)&local_1b30[1224];
        *(v256_u *)&local_498[48] = v9;
        v11 = *(v256_u *)&local_1b30[1256];
        *(v256_u *)&local_498[80] = v10;
        v12 = *(v256_u *)&local_1b30[1288];
        *(v256_u *)&local_498[112] = v11;
        *(v256_u *)&local_498[144] = v12;
        memcpy(local_3e8, local_1608, 144);
        v13 = *(ptr_u *)&local_1608[144];
        *(ptr_u *)&local_3e8[144] = v13;
        if (v13 != NULL) {
            v14 = atomic_add32((uint64_t)&v13->f0x3c_32, 1);
        }
        v15 = *(uint128_u *)&local_1608[152];
        *(uint128_u *)&local_3e8[167] = *(uint128_u *)&local_1608[167];
        *(uint128_u *)&local_3e8[152] = v15;
    }
    v16 = *(ptr_u *)&local_1608[144];
    *(ptr_u *)local_938 = local_498;
    if (v16 != NULL) {
        sub_14017dc60(v16, 1);
    }
    if (a2 != 9) {
        if (v1 == NULL) {
            *(uint32_u *)local_1b58 = 0;
            *(uint16_u *)&local_1b58[4] = 0xffff;
            v17 = 0;
        } else {
            sub_14515c1b0(local_1b58, v1);
            v17 = *(uint32_u *)local_1b58;
        }
        v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
        if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) {
            v19 = 0;
            v20 = v19 == 0 ? (uint64_t)((uint32_t)(a4 ^ 1) << 13) | 0x20 : 32;
            *(uint64_u *)&local_910[1096] = v20;
        } else {
            v21 = *(ptr_u *)v18;
            if (v21 == NULL) {
                v22 = 0;
            } else {
                v23 = *(ptr_u *)(v21->f0x8_64 + 32);
                if (v23 == NULL) {
                    v22 = 0;
                } else {
                    if (v23->f0x10_8 != 6) {
                        v24 = 32;
                        *(uint64_u *)&local_910[1096] = v24;
                        goto L_b26;
                    }
                    v25 = *(uint16_u *)&local_1b58[4];
                    if (v25 == 0xfffe) {
                        v26 = 32;
                        *(uint64_u *)&local_910[1096] = v26;
                        goto L_b26;
                    }
                    v27 = (uint16_t)sub_1403dc2f0(v21, v25);
                    if (v27 == 0xffff) {
                        v22 = 0;
                    } else if (v27 >= v23->f0x9a_16) {
                        v22 = 0;
                    } else {
                        v22 = *(uint64_u *)(v23->f0x70_64 + ((uint64_t)v27 << 3)) != 0;
                    }
                }
            }
            v28 = v22 == 0 ? (uint64_t)((uint32_t)(a4 ^ 1) << 13) | 0x20 : 32;
            *(uint64_u *)&local_910[1096] = v28;
        }
    } else {
        *(uint64_u *)&local_910[1096] = 160;
    }
L_b26:
    *(uint64_u *)local_1b58 = 32;
    *(uint64_u *)&local_1b58[16] = 0x8080808080808080;
    *(uint64_u *)&local_1b58[24] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[56] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[64] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[136] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[144] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[216] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[224] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[296] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[304] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[376] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[384] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[456] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[464] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[536] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[544] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[616] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[624] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[696] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[704] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[776] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[784] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[856] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[864] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[936] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[944] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[1016] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[1024] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[1096] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[1104] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[1176] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[1184] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[1256] = 0x8080808080808080;
    *(uint64_u *)&local_1b30[1264] = 0x8080808080808080;
    *(uint64_u *)&local_1608[16] = 0x8080808080808080;
    *(uint64_u *)&local_1608[24] = 0x8080808080808080;
    *(uint64_u *)&local_1608[96] = 0x8080808080808080;
    *(uint64_u *)&local_1608[104] = 0x8080808080808080;
    *(uint64_u *)&local_1608[176] = 0x8080808080808080;
    *(uint64_u *)&local_1608[184] = 0x8080808080808080;
    *(uint64_u *)&local_1608[256] = 0x8080808080808080;
    *(uint64_u *)&local_1608[264] = 0x8080808080808080;
    *(uint64_u *)&local_1608[336] = 0x8080808080808080;
    *(uint64_u *)&local_1608[344] = 0x8080808080808080;
    *(uint64_u *)&local_1608[416] = 0x8080808080808080;
    *(uint64_u *)&local_1608[424] = 0x8080808080808080;
    *(uint64_u *)&local_1608[496] = 0x8080808080808080;
    *(uint64_u *)&local_1608[504] = 0x8080808080808080;
    *(uint64_u *)&local_1608[576] = 0x8080808080808080;
    *(uint64_u *)&local_1608[584] = 0x8080808080808080;
    *(uint64_u *)&local_1608[656] = 0x8080808080808080;
    *(uint64_u *)&local_1608[664] = 0x8080808080808080;
    *(uint64_u *)&local_1608[736] = 0x8080808080808080;
    *(uint64_u *)&local_1608[744] = 0x8080808080808080;
    *(uint64_u *)&local_1608[816] = 0x8080808080808080;
    *(uint64_u *)&local_1608[824] = 0x8080808080808080;
    *(uint64_u *)&local_1608[896] = 0x8080808080808080;
    *(uint64_u *)&local_1608[904] = 0x8080808080808080;
    *(uint64_u *)&local_1608[976] = 0x8080808080808080;
    *(uint64_u *)&local_1608[984] = 0x8080808080808080;
    *(uint64_u *)&local_1608[1056] = 0x8080808080808080;
    *(uint64_u *)&local_1608[1064] = 0x8080808080808080;
    *(uint64_u *)&local_1608[1136] = 0x8080808080808080;
    *(uint64_u *)&local_1608[1144] = 0x8080808080808080;
    *(uint32_u *)&local_1148[2048] = 0;
    if (a3 != NULL) {
        v29 = a3->f0x10_32;
        if (v29 != 0) {
            *(uint32_u *)local_1bb8 = v29;
            sub_140fe73d0(local_1b58, local_1b98, local_1bb8);
            if (*(uint8_t *)&local_1b98[16] == 1) {
                v30 = *(uint32_u *)&local_1b98[12];
                *(uint32_u *)((uint64_t)(v30 >> 4) * 80 + *(uint64_u *)local_1b98 + ((uint64_t)(v30 & 0xf) << 2) + 16) = v29;
                v31 = *(uint32_u *)&local_1148[2048];
                *(uint32_u *)&local_1148[2048] = v31 + 1;
                *(ptr_u *)(local_1c08 + ((int64_t)v31 << 3) + 2752) = a3;
            }
        }
    }
    v32 = v1 == NULL;
    if (v32) {
        sub_140c682e0(local_938, local_1148, *(uint32_u *)&local_1148[2048]);
        *(uint64_u *)&local_910[1104] = 0xffffffffffffffff;
        v33 = 0x3f800000;
    } else {
        sub_140fe7270(v1, local_1b58);
        v34 = v1->f0x9c_32;
        v35 = (struct s_140fe7270_0 *)sub_144e72cf0(v34);
        if (v35 == NULL) {
            v36 = v34;
        } else {
            sub_140fe7270(v35, local_1b58);
            v36 = v1->f0x9c_32;
        }
        *(uint64_u *)local_1b98 = 6;
        sub_144eb44c0(v1->f0x30_8, v36, local_1b98);
        v37 = *(uint32_u *)&local_1b98[4];
        if (v37 != 0) {
            v38 = 0;
            do {
                v39 = *(ptr_u *)(local_1c08 + (v38 << 3) + 120);
                if (v39->f0x30_8 == 2) {
                    sub_140fe7270(v39, local_1b58);
                }
                v38 = v38 + 1;
            } while (v38 < v37);
        }
        sub_140c682e0(local_938, local_1148, *(uint32_u *)&local_1148[2048]);
        *(uint64_u *)&local_910[1104] = 0xffffffffffffffff;
        v33 = *(uint32_u *)(g_14615a2b8 + ((uint64_t)(v1->f0xfa_8 == 1) << 2));
    }
    v40 = *(ptr_u *)&local_1bc8[8];
    v41 = a1->f0x59d_8 + (uint32_t)a1->f0x59c_8;
    *(uint32_u *)&local_1c08[60] = v41;
    if (v41 != 0) {
        v42 = (void *)a1 + 64;
        v43 = v33;
        *(uint64_u *)&local_1bb8[24] = *(uint32_u *)&local_1c08[60];
        v44 = 0;
        do {
            v45 = v44 << 6;
            v46 = v42 + v45;
            v47 = *(uint32_u *)(v46 + 16);
            *(uint64_u *)local_1bc8 = 0xffffffff00000000;
            *(uint64_u *)local_1bb8 = 0;
            *(uint64_u *)&local_1bb8[8] = 0x3f800000;
            if (v47 >= 0) {
                if ((uint8_t)sub_141f80df0(v1, a1, *(uint32_u *)(v40 + ((int64_t)v47 << 2)), local_1bc8, local_1b98, local_1bb8) != 0) goto L_b45;
            }
            *(uint64_u *)local_1b98 = 0x3f800000;
            *(uint64_u *)&local_1b98[8] = 0;
            *(uint64_u *)&local_1b98[16] = 0x3f80000000000000;
            *(uint64_u *)&local_1b98[24] = 0;
            *(uint64_u *)&local_1b98[32] = 0;
            *(uint64_u *)&local_1b98[40] = 0x3f800000;
        L_b45:
            v48 = *(uint32_u *)local_1bc8;
            v49 = v48 >> 16;
            v50 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v48 << 4);
            if (*(uint16_u *)(v50 + 8) != (uint16_t)(v48 >> 16)) {
                v51 = NULL;
            } else {
                v52 = *(ptr_u *)v50;
                if (v52 == NULL) {
                    v51 = NULL;
                } else {
                    v51 = *(ptr_u *)(v52->f0x8_64 + 32);
                    if (v51 != NULL) {
                        if (v51->f0x10_8 == 6) {
                            v53 = *(uint16_u *)&local_1bc8[4];
                            if (v53 != 0xfffe) {
                                v54 = (uint16_t)sub_1403dc2f0(v52, v53);
                                if (v54 == 0xffff) {
                                    v49 = __clobbered_r8;
                                    v51 = NULL;
                                } else if (v54 >= v51->f0x9a_16) {
                                    v49 = __clobbered_r8;
                                    v51 = NULL;
                                } else {
                                    v51 = *(ptr_u *)(v51->f0x70_64 + ((uint64_t)v54 << 3));
                                    v49 = __clobbered_r8;
                                }
                            }
                        }
                    }
                }
            }
            if (v51 == NULL) {
                v51 = *(ptr_u *)&g_14763c140;
            }
            v55 = (struct s_14153a3d0_44 *)sub_144febb80(local_938);
            v56 = (struct s_14153a3d0_43 *)v55->f0x140_64;
            if (v56 != v51) {
                if (v51 != NULL) {
                    v57 = atomic_add32((uint64_t)&v51->f0x3c_32, 1);
                    v56 = (struct s_14153a3d0_43 *)v55->f0x140_64;
                }
                if (v56 != NULL) {
                    sub_14017dc60(v56, 1);
                    v49 = __clobbered_r8;
                    v40 = *(ptr_u *)&local_1bc8[8];
                }
                v55->f0x140_64 = (uint64_t)v51;
            }
            v58 = v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)local_1bb8);
            v59 = *(uint128_t *)((void *)a1 + 48);
            v60 = *(uint128_t *)((void *)a1 + 16);
            v61 = *(uint128_t *)((void *)a1 + 32);
            v62 = *(uint128_t *)v46;
            v63 = v_fsub32x4(v62, v58);
            v64 = v_fadd32x4(v62, v58);
            v65 = *(uint128_t *)a1;
            v66 = (uint32_t)v64;
            v67 = (uint32_t)v63;
            v68 = *(uint128_t *)local_1b98;
            v69 = *(uint128_t *)&local_1b98[32];
            v70 = *(uint128_t *)&local_1b98[16];
            *(uint128_t *)((void *)v55 + 112) = v68;
            *(uint128_t *)((void *)v55 + 128) = v70;
            *(uint128_t *)((void *)v55 + 144) = v69;
            *(uint128_t *)((void *)v55 + 160) = v_fmuladd32x4(v61, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmuladd32x4(v65, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v59)));
            *(uint128_t *)((void *)v55 + 48) = v68;
            *(uint128_t *)((void *)v55 + 64) = v70;
            *(uint128_t *)((void *)v55 + 80) = v69;
            *(uint128_t *)((void *)v55 + 96) = v_fmuladd32x4(v61, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmuladd32x4(v65, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v59)));
            v55->f0x15c_32 = 1;
            if (v32) {
                v71 = 0;
            } else {
                v72 = (struct s_144fac560_0 *)v1->f0x38_64;
                if (v72 == NULL) {
                    v71 = 0;
                } else {
                    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(v72, local_1bc8, (v49 & 0xffffffffffff0000) | 0xffff,   &v71);
                }
            }
            *(uint32_u *)&local_910[1120] = v71;
            v73 = (struct s_14153a3d0_45 *)a1->f0x588_64;
            if (a1->f0x5c4_8 != 1) {
                *(ptr_u *)&local_3e8[200] = v73;
                if (v73 == NULL) {
                    sub_144f65500(*(uint64_u *)local_938, 0, 0, 0);
                    *(uint64_u *)(*(uint64_u *)local_938 + 16) = 0;
                } else {
                    if (v73->f0x20_32 == 3) {
                        sub_144e71130(v73->f0x18_32);
                        v73->f0x1e_16 = 0;
                        v73->f0x20_32 = 0;
                        v74 = (struct s_14153a3d0_50 *)v73->f0x0_64;
                        if (v74 == NULL) goto L_b95;
                        memset(v74, 0, (uint32_t)v73->f0x1c_16 << 6);
                        if (v73->f0x1c_16 != 0) {
                            v75 = 0;
                            v76 = 42;
                            do {
                                v75 = v75 + 1;
                                v77 = v73->f0x0_64 + v76;
                                *(uint64_u *)(v77 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v77 = 0;
                                *(uint16_u *)(v77 - 2) = 0xffff;
                                v76 = v76 + 64;
                            } while (v75 < v73->f0x1c_16);
                        }
                    }
                    v78 = v73->f0x0_64;
                    if (v78 == 0) {
                    L_b95:
                        sub_144ec6720();
                        v79 = v73->f0x1c_16;
                        v80 = (uint32_t)v79 << 6;
                        v81 = (struct s_14153a3d0_50 *)sub_144f97130(v80);
                        if (v79 != 0 && v81 != NULL) {
                            v82 = (void *)v81 + v80;
                            v83 = v81;
                            do {
                                *(v256_u *)((void *)v83 + 16) = v256(0, 0, 0, 0);
                                *(v256_u *)v83 = v256(0, 0, 0, 0);
                                v83->f0x20_64 = 0xffffffff00000000;
                                v83->f0x28_16 = 0xffff;
                                v83 = (void *)v83 + 64;
                            } while (v83 != v82);
                        }
                        v73->f0x0_64 = (uint64_t)v81;
                        sub_144ec6670();
                        v73->f0x24_8 = 1;
                        v78 = v73->f0x0_64;
                        v40 = *(ptr_u *)&local_1bc8[8];
                    }
                    sub_144f65500(*(uint64_u *)local_938, v78, v73->f0x1c_16, 0);
                    v84 = *(ptr_u *)local_938;
                    v84->f0x10_64 = (uint64_t)v73;
                    if (v44 < v73->f0x1c_16) {
                        sub_144f65500(v84, v45 + v73->f0x0_64, 1, 0);
                    }
                }
            } else {
                v85 = (void *)v73 + v44 * 40;
                *(ptr_u *)&local_3e8[200] = v85;
                if (v73 == NULL) {
                    v86 = *(ptr_u *)local_938;
                    v87 = 0;
                    v88 = 0;
                } else {
                    v89 = v85 + 32;
                    if (*(uint32_u *)v89 == 3) {
                        sub_144e71130(*(uint32_u *)(v85 + 24));
                        *(uint16_u *)(v85 + 30) = 0;
                        *(uint32_u *)v89 = 0;
                        v90 = *(ptr_u *)v85;
                        if (v90 == NULL) goto L_b84;
                        v91 = v85 + 28;
                        memset(v90, 0, (uint32_t)*(uint16_u *)v91 << 6);
                        if (*(uint16_u *)v91 != 0) {
                            v92 = 0;
                            v93 = 42;
                            do {
                                v92 = v92 + 1;
                                v94 = *(uint64_u *)v85 + v93;
                                *(uint64_u *)(v94 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v94 = 0;
                                *(uint16_u *)(v94 - 2) = 0xffff;
                                v93 = v93 + 64;
                            } while (v92 < *(uint16_u *)v91);
                        }
                    }
                    v87 = *(uint64_u *)v85;
                    if (v87 == 0) {
                    L_b84:
                        sub_144ec6720();
                        v95 = *(uint16_u *)(v85 + 28);
                        v96 = (uint32_t)v95 << 6;
                        v97 = (struct s_14153a3d0_48 *)sub_144f97130(v96);
                        if (v95 != 0 && v97 != NULL) {
                            v98 = (void *)v97 + v96;
                            v99 = v97;
                            do {
                                *(v256_u *)((void *)v99 + 16) = v256(0, 0, 0, 0);
                                *(v256_u *)v99 = v256(0, 0, 0, 0);
                                v99->f0x20_64 = 0xffffffff00000000;
                                v99->f0x28_16 = 0xffff;
                                v99 = (void *)v99 + 64;
                            } while (v99 != v98);
                        }
                        *(ptr_u *)v85 = v97;
                        sub_144ec6670();
                        *(uint8_t *)(v85 + 36) = 1;
                        v87 = *(uint64_u *)v85;
                    }
                    v86 = *(ptr_u *)local_938;
                    v88 = *(uint16_u *)(v85 + 28);
                }
                sub_144f65500(v86, v87, v88, 0);
                *(ptr_u *)(*(uint64_u *)local_938 + 16) = v85;
            }
            sub_1400d0610(local_938, a1->f0x5c4_8);
            v44 = v44 + 1;
        } while (v44 != *(uint64_u *)&local_1bb8[24]);
    }
    if (a1->f0x59e_8 != 0) {
        if ((uint8_t)sub_144e72d10(v1->f0x20_64) != 0) {
            v100 = (struct s_14153a3d0_51 *)sub_144f80cf0(v1);
            if (v100 != NULL) {
                v101 = v100->f0x30_32;
                sub_14540c440(local_1bb8, v1, v101);
                v102 = *(uint32_u *)local_1bb8;
                v103 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v104 = (uint32_t)(uint16_t)v102 << 4;
                v105 = v103 + v104;
                if (*(uint16_u *)(v105 + 8) != (uint16_t)(v102 >> 16)) {
                    v106 = *(ptr_u *)&g_14763c140;
                } else {
                    v107 = *(ptr_u *)v105;
                    if (v107 == NULL) {
                        v106 = *(ptr_u *)&g_14763c140;
                    } else {
                        v108 = *(ptr_u *)(v107->f0x8_64 + 32);
                        if (v108 == NULL) {
                            v106 = *(ptr_u *)&g_14763c140;
                        } else {
                            if (v108->f0x10_8 == 6) {
                                v109 = *(uint16_u *)&local_1bb8[4];
                                if (v109 != 0xfffe) {
                                    v110 = (uint16_t)sub_1403dc2f0(v107, v109);
                                    if (v110 == 0xffff) {
                                        v106 = *(ptr_u *)&g_14763c140;
                                        goto L_b121;
                                    }
                                    if (v110 >= v108->f0x9a_16) {
                                        v106 = *(ptr_u *)&g_14763c140;
                                        goto L_b121;
                                    }
                                    if (*(uint64_u *)(v108->f0x70_64 + ((uint64_t)v110 << 3)) == 0) {
                                        v106 = *(ptr_u *)&g_14763c140;
                                        goto L_b121;
                                    }
                                    v103 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                    if (*(uint16_u *)(v103 + v104 + 8) != (uint16_t)(v102 >> 16)) {
                                        v106 = NULL;
                                        goto L_b121;
                                    }
                                }
                            }
                            v111 = *(ptr_u *)(v103 + v104);
                            if (v111 == NULL) {
                                v106 = NULL;
                            } else {
                                v106 = *(ptr_u *)(v111->f0x8_64 + 32);
                                if (v106 != NULL) {
                                    if (v106->f0x10_8 == 6) {
                                        v112 = *(uint16_u *)&local_1bb8[4];
                                        if (v112 != 0xfffe) {
                                            v113 = (uint16_t)sub_1403dc2f0(v111, v112);
                                            if (v113 == 0xffff) {
                                                v106 = NULL;
                                            } else if (v113 >= v106->f0x9a_16) {
                                                v106 = NULL;
                                            } else {
                                                v106 = *(ptr_u *)(v106->f0x70_64 + ((uint64_t)v113 << 3));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b121:
                v114 = (struct s_14153a3d0_60 *)sub_144febb80(local_938);
                v115 = (struct s_14153a3d0_58 *)v114->f0x140_64;
                if (v115 != v106) {
                    if (v106 != NULL) {
                        v116 = atomic_add32((uint64_t)&v106->f0x3c_32, 1);
                        v115 = (struct s_14153a3d0_58 *)v114->f0x140_64;
                    }
                    if (v115 != NULL) {
                        sub_14017dc60(v115, 1);
                    }
                    v114->f0x140_64 = (uint64_t)v106;
                }
                v117 = *(uint32_u *)&local_1c08[60];
                v118 = v33;
                v119 = *(uint128_t *)((void *)a1 + 48);
                v120 = *(uint128_t *)((void *)a1 + 16);
                v121 = *(uint128_t *)((void *)a1 + 32);
                v122 = v117 << 6;
                v123 = *(uint128_t *)((void *)a1 + v122 + 64);
                v124 = v_fmuladd32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), u128(0x3f800000, 0x0), v123);
                v125 = v_fadd32x4(v123, u128(0x80000000c0400000, 0x8000000080000000));
                v126 = *(uint128_t *)a1;
                v127 = (uint32_t)v124;
                v128 = (uint32_t)v125;
                v129 = v_shuffle32x4(v125, v125, 1, 1, 5, 5);
                v130 = v_shuffle32x4(v125, v125, 2, 2, 6, 6);
                sub_145026220(VCALL(v1, 21)(v1, v130, v129, v120), v101, local_1b98);
                v131 = *(uint128_t *)local_1b98;
                v132 = *(uint128_t *)&local_1b98[16];
                v133 = *(uint128_t *)&local_1b98[32];
                *(uint128_t *)((void *)v114 + 112) = v131;
                *(uint128_t *)((void *)v114 + 128) = v132;
                *(uint128_t *)((void *)v114 + 144) = v133;
                *(uint128_t *)((void *)v114 + 160) = v_fmuladd32x4(v121, v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_fmuladd32x4(v120, v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_fmuladd32x4(v126, v_shuffle32x4(v127, v127, 0, 0, 0, 0), v119)));
                *(uint128_t *)((void *)v114 + 48) = v131;
                *(uint128_t *)((void *)v114 + 64) = v132;
                *(uint128_t *)((void *)v114 + 80) = v133;
                *(uint128_t *)((void *)v114 + 96) = v_fmuladd32x4(v121, v130, v_fmuladd32x4(v120, v129, v_fmuladd32x4(v126, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v119)));
                v114->f0x15c_32 = 1;
                v134 = (struct s_14153a3d0_45 *)a1->f0x588_64;
                if (a1->f0x5c4_8 != 1) {
                    *(ptr_u *)&local_3e8[200] = v134;
                    if (v134 == NULL) {
                        sub_144f65500(*(uint64_u *)local_938, 0, 0, 0);
                        *(uint64_u *)(*(uint64_u *)local_938 + 16) = 0;
                    } else {
                        if (v134->f0x20_32 == 3) {
                            sub_144e71130(v134->f0x18_32);
                            v134->f0x1e_16 = 0;
                            v134->f0x20_32 = 0;
                            v135 = (struct s_14153a3d0_50 *)v134->f0x0_64;
                            if (v135 == NULL) goto L_b196;
                            memset(v135, 0, (uint32_t)v134->f0x1c_16 << 6);
                            if (v134->f0x1c_16 != 0) {
                                v136 = 0;
                                v137 = 42;
                                do {
                                    v136 = v136 + 1;
                                    v138 = v134->f0x0_64 + v137;
                                    *(uint64_u *)(v138 - 10) = 0xffffffff00000000;
                                    *(uint8_t *)v138 = 0;
                                    *(uint16_u *)(v138 - 2) = 0xffff;
                                    v137 = v137 + 64;
                                } while (v136 < v134->f0x1c_16);
                            }
                        }
                        v139 = v134->f0x0_64;
                        if (v139 == 0) {
                        L_b196:
                            sub_144ec6720();
                            v140 = v134->f0x1c_16;
                            v141 = (uint32_t)v140 << 6;
                            v142 = (struct s_14153a3d0_50 *)sub_144f97130(v141);
                            if (v140 != 0 && v142 != NULL) {
                                v143 = (void *)v142 + v141;
                                v144 = v142;
                                do {
                                    *(v256_u *)((void *)v144 + 16) = v256(0, 0, 0, 0);
                                    *(v256_u *)v144 = v256(0, 0, 0, 0);
                                    v144->f0x20_64 = 0xffffffff00000000;
                                    v144->f0x28_16 = 0xffff;
                                    v144 = (void *)v144 + 64;
                                } while (v144 != v143);
                            }
                            v134->f0x0_64 = (uint64_t)v142;
                            sub_144ec6670();
                            v134->f0x24_8 = 1;
                            v139 = v134->f0x0_64;
                        }
                        sub_144f65500(*(uint64_u *)local_938, v139, v134->f0x1c_16, 0);
                        v145 = *(ptr_u *)local_938;
                        v145->f0x10_64 = (uint64_t)v134;
                        if (*(uint32_u *)&local_1c08[60] < v134->f0x1c_16) {
                            sub_144f65500(v145, v122 + v134->f0x0_64, 1, 0);
                        }
                    }
                } else {
                    v146 = (void *)v134 + v117 * 40;
                    *(ptr_u *)&local_3e8[200] = v146;
                    if (v134 == NULL) {
                        v147 = *(ptr_u *)local_938;
                        v148 = 0;
                        v149 = 0;
                    } else {
                        v150 = v146 + 32;
                        if (*(uint32_u *)v150 == 3) {
                            sub_144e71130(*(uint32_u *)(v146 + 24));
                            *(uint16_u *)(v146 + 30) = 0;
                            *(uint32_u *)v150 = 0;
                            v151 = *(ptr_u *)v146;
                            if (v151 == NULL) goto L_b185;
                            v152 = v146 + 28;
                            memset(v151, 0, (uint32_t)*(uint16_u *)v152 << 6);
                            if (*(uint16_u *)v152 != 0) {
                                v153 = 0;
                                v154 = 42;
                                do {
                                    v153 = v153 + 1;
                                    v155 = *(uint64_u *)v146 + v154;
                                    *(uint64_u *)(v155 - 10) = 0xffffffff00000000;
                                    *(uint8_t *)v155 = 0;
                                    *(uint16_u *)(v155 - 2) = 0xffff;
                                    v154 = v154 + 64;
                                } while (v153 < *(uint16_u *)v152);
                            }
                        }
                        v148 = *(uint64_u *)v146;
                        if (v148 == 0) {
                        L_b185:
                            sub_144ec6720();
                            v156 = *(uint16_u *)(v146 + 28);
                            v157 = (uint32_t)v156 << 6;
                            v158 = (struct s_14153a3d0_63 *)sub_144f97130(v157);
                            if (v156 != 0 && v158 != NULL) {
                                v159 = (void *)v158 + v157;
                                v160 = v158;
                                do {
                                    *(v256_u *)((void *)v160 + 16) = v256(0, 0, 0, 0);
                                    *(v256_u *)v160 = v256(0, 0, 0, 0);
                                    v160->f0x20_64 = 0xffffffff00000000;
                                    v160->f0x28_16 = 0xffff;
                                    v160 = (void *)v160 + 64;
                                } while (v160 != v159);
                            }
                            *(ptr_u *)v146 = v158;
                            sub_144ec6670();
                            *(uint8_t *)(v146 + 36) = 1;
                            v148 = *(uint64_u *)v146;
                        }
                        v147 = *(ptr_u *)local_938;
                        v149 = *(uint16_u *)(v146 + 28);
                    }
                    sub_144f65500(v147, v148, v149, 0);
                    *(ptr_u *)(*(uint64_u *)local_938 + 16) = v146;
                }
                sub_1400d0610(local_938, a1->f0x5c4_8);
            }
        }
    }
    v161 = *(uint32_u *)local_1b58;
    if (v161 != 0) {
        v162 = ((uint64_t)v161 << 4) + ((uint64_t)v161 << 6);
        v163 = 0;
        do {
            v164 = (uint64_t)local_1c08 + v163;
            v165 = v164 + 192;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = v164 + 193;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = v164 + 194;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v168 = v164 + 195;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
            }
            v169 = v164 + 196;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = v164 + 197;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v171 = v164 + 198;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = v164 + 199;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = v164 + 200;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = v164 + 201;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = v164 + 202;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = v164 + 203;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = v164 + 204;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = v164 + 205;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v179 = v164 + 206;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v180 = v164 + 207;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
            }
            v163 = v163 + 80;
        } while (v162 != v163);
    }
    *(uint64_u *)&local_308[48] = 128;
    *(uint32_u *)&local_3e8[212] = 0;
    v181 = *(uint64_u *)&local_3e8[216];
    if ((uint64_t)local_308 != v181 && v181 != 0) {
        sub_144d9c130(v181);
    }
    *(uint32_u *)&local_3e8[208] = 6;
    *(uint64_u *)&local_3e8[216] = 0;
    sub_144f67c80(local_938);
    return;
}

int32_t sub_14153b670(uint32_t a1, struct s_14153b670_1 *a2, struct s_14153b670_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    if (((a3 == NULL) | (a2 == NULL)) != 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(a2->f0x20_64 + 92);
        v3 = *(uint32_u *)(a3->f0x20_64 + 92);
        local_58 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_58, local_48);
        v1 = sub_140451eb0(a1, local_38, local_38, v2, v3, 0xffffffff, local_48);
    }
    return v1;
}

int32_t sub_14153b6f0(struct s_14153b6f0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_14153b6f0_32 *v1;
    struct s_14153b6f0_33 *v2;
    uint64_t v3;
    struct s_140fda0c0_1 *v4;
    struct s_14153b6f0_34 *v5;
    uint32_t local_34;

    v1 = (struct s_14153b6f0_32 *)sub_144e4f2e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x121_8 & 1) == 0) {
        return 0;
    }
    if (v1->f0x88_64 == 0) {
        return 0;
    }
    v2 = (struct s_14153b6f0_33 *)sub_144dc3fe0(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x20_64;
    v4 = (struct s_140fda0c0_1 *)VCALL(a1, 18)(a1);
    if (v3 != 0 && v4 != NULL) {
        v5 = (struct s_14153b6f0_34 *)v1->f0x88_64;
        if ((uint8_t)sub_140fda0c0(v5, v4, a4, 0) != 0) {
            sub_1418927b0(v2->f0x18_32, v2->f0x20_64, &local_34, v5->f0x38_32, 0);
            return sub_141892950(v2, a3, local_34, 0);
        }
    }
    return 0;
}

int32_t sub_14153b7d0(uint32_t a1, struct s_14153b7d0_1 *a2)
{
    struct s_14153b7d0_32 *v1;
    struct s_14153b7d0_33 *v2;
    struct s_14153b7d0_34 *v3;
    uint32_t v4, v6, v7, v9, v10, v13, v15, v16, v17, v20, v21;
    void *v5, *v11, *v14, *v19;
    uint128_t v8, v12;
    uint64_t v18;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_14153b7d0_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14153b7d0_33 *)sub_144dc3fe0(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        return 0;
    }
    v3 = (struct s_14153b7d0_34 *)v1->f0x88_64;
    v4 = v2->f0x18_32;
    v5 = (void *)v2->f0x20_64;
    sub_1418927b0(v4, v5, &local_34, v3->f0x38_32, 0);
    if (v4 == 0) {
        return 0;
    }
    v6 = local_34;
    v7 = v4 - 1;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = v5 + (uint64_t)v10 * 1808;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (uint64_t)v16 * 112) != v6) goto continue_14153b89b;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return 0;
                }
                v18 = (uint64_t)(v16 & 0xf) * 112 + ((uint64_t)v5 + (uint64_t)(v17 >> 4) * 1808);
                if (*(uint16_u *)(v18 + 48) == 0) {
                    return 0;
                }
                v19 = *(ptr_u *)(v18 + 40);
                local_38 = 0xffffffff;
                if (v3->f0x80_32 == 0) {
                    return 0xffffffff;
                }
                sub_140289570(a2, *(uint32_u *)v19, &local_38);
                return local_38;
            continue_14153b89b:
                v20 = (v15 - 1) & v15;
                v15 = v20;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v21 = 0;
            break;
        }
        v9 = v10 + 1;
    }
    return v21;
}
