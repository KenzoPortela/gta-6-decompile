#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140115100.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/audio/audio_14017b1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac1e0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/physics/physics_140334fa0.h"
#include "americas/src/sub_story/game/stats/stats_14034fcb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/script/script_140448350.h"
#include "americas/src/sub_story/game/physics/physics_1404483c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_1405e17f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec300.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cfb0.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/system/system_141431740.h"
#include "americas/src/sub_story/game/peds/peds_14161e380.h"
#include "americas/src/sub_story/game/physics/physics_14173b730.h"
#include "americas/src/sub_story/game/control/control_1417f4370.h"
#include "americas/src/sub_story/game/system/system_141b7c0c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/scene/scene_1438efe10.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/physics/physics_144801d90.h"
#include "americas/src/sub_story/game/physics/physics_144802120.h"
#include "americas/src/sub_story/game/physics/physics_144802190.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"
#include "americas/src/sub_story/game/physics/physics_1448a0ff0.h"
#include "americas/src/sub_story/game/physics/physics_1448a1e50.h"
#include "americas/src/sub_story/game/physics/physics_144bb67d0.h"
#include "americas/src/sub_story/game/physics/physics_144bb68f0.h"
#include "americas/src/sub_story/game/physics/physics_144bb6990.h"
#include "americas/src/sub_story/game/physics/physics_144bb6ae0.h"
#include "americas/src/sub_story/game/physics/physics_144e27600.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14517c090.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/physics/physics_14527ebf0.h"
#include "americas/src/sub_story/game/scene/scene_1452a8bf0.h"
#include "americas/src/sub_story/game/script/script_1453c7180.h"
#include "americas/src/sub_story/game/script/script_1453d5b60.h"
#include "americas/src/sub_story/game/physics/physics_145439790.h"
#include "americas/src/sub_story/game/physics/physics_145439850.h"
#include "americas/src/sub_story/game/physics/physics_14543c910.h"
#include "americas/src/sub_story/game/physics/physics_14543c950.h"
#include "americas/src/sub_story/game/physics/physics_14543ced0.h"
#include "americas/src/sub_story/game/physics/physics_14543f820.h"
#include "americas/src/sub_story/game/physics/physics_14543f880.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1409b3860(struct s_1409b3c80_0 *a1, struct s_1409b3c80_1 *a2, void *a3, void *a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    sub_1409b3c80(a1, a2, ((uint64_t)(&local_28)), ((uint64_t)(&local_18)), 0);
    return;
}

void sub_1409b38a0(uint64_t a1, struct s_1409b38a0_1 *a2, void *a3, void *a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    sub_1409b5060(((void *)(a1)), ((struct s_140831c50_44 *)(a2)), ((struct s_1409b5060_2 *)(a2->f0x20_64)), ((uint64_t)(&local_28)), ((uint64_t)(&local_18)), 0);
    return;
}

void sub_1409b38e0(struct s_1409b38e0_0 *a1, struct s_1409b38e0_1 *a2, void *a3)
{
    struct s_1409b38e0_32 *v1;
    uint128_t local_18;

    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)a3;
    v1 = (struct s_1409b38e0_32 *)a2->f0x20_64;
    a1->f0x60_8 = v1->f0x130_8 & 1;
    if (__builtin_expect(!!((v1->f0x130_8 & 1) == 0), 0)) {
        a2->f0x48_64 = 0;
        sub_1409b3a80(a2); return;
    }
    local_18 = *(uint128_t *)a3;
    sub_1409b63d0(a1, a2, ((struct s_1409b63d0_2 *)(v1)), ((uint64_t)(&local_18)));
    return;
}

void sub_1409b3940(struct s_1409b3940_0 *a1, struct s_1409b3940_1 *a2, uint8_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a1->f0x0_64 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x510_32;
    v2 = ((char *)((void *)a1)) + 48;
    if (a1->f0x10_64 == 0) {
        a1->f0x10_64 = (uint64_t)v2;
    }
    a1->f0x8_32 = v1;
    if (a3 == 0) {
        v3 = sub_145439790(((struct s_140233fd0_0 *)(((char *)((void *)a2)) + 768)));
        if (a1->f0x20_64 == 0) {
            a1->f0x20_64 = (uint64_t)v2 + ((uint64_t)v1 << 6);
        }
        a1->f0x18_32 = v3;
    }
    sub_145439850(((struct s_140233fd0_0 *)(((char *)((void *)a2)) + 768)), -0.02f, a1->f0x28_32, ((char *)((void *)a1)) + 8, a3 == 0 ? (uint64_t)&a1->f0x18_32 : 0);
    return;
}

int32_t class_14667cfd0::vf8()
{
    bool v1;

    v1 = this->f0x1bc_8 == 4;
    return (this->f0x1bd_8 & 1) == 0 ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 + 1);
}

void sub_1409b3a00(uint64_t a1, struct s_1409b3a00_1 *a2, void *a3, void *a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    sub_1409b8600(a1, a2, a2->f0x20_64, ((uint64_t)(&local_28)), ((uint64_t)(&local_18)), 0);
    return;
}

void sub_1409b3a40(void *a1, struct s_1409b3a40_1 *a2, void *a3, void *a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    sub_1409b98a0(a1, a2, ((struct s_1409b98a0_2 *)(a2->f0x20_64)), ((uint64_t)(&local_28)), ((uint64_t)(&local_18)), 0);
    return;
}

void sub_1409b3a80(struct s_1409b3a80_0 *a1)
{
    uint8_t v1;
    void *v2, *v8;
    struct s_1409b3a80_32 *v3;
    struct s_1409b3a80_33 *v4;
    uint32_t v5;
    uint64_t v6, v7;

    v1 = a1->f0x5a_8;
    if (v1 > 4) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = *(ptr_u *)a1->f0x20_64;
        while (v2 != NULL) {
            sub_1409b3b10(((struct s_1409b3b10_0 *)(v2)));
            v2 = *(ptr_u *)(((char *)(v2)) + 32);
        }
        break;
    case 1:
        v3 = (struct s_1409b3a80_32 *)a1->f0x20_64;
        VCALL(v3, 0)(v3, g_146767db4); return;
    case 2:
        break;
    case 3:
        v4 = ((struct class_14667ad00 *)(*(ptr_u *)(a1->f0x0_64 + 32)));
        if (v4 != NULL) {
            v5 = v4->f0x414_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 3;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(((char *)((void *)v4)) + v7 + 1048);
                    VCALL(v8, 7)(v8);
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
        }
        break;
    case 4:
        v3 = (struct s_1409b3a80_32 *)a1->f0x0_64;
        VCALL(v3, 0)(v3, g_146767db4); return;
    default:
        __unreachable();
    }
    return;
}

void sub_1409b3b10(struct s_1409b3b10_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v4, v5;
    struct s_1409b3b10_32 *v3;

    v1 = a1->f0x8b_8;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (struct s_1409b3b10_32 *)sub_145165400();
            v4 = v2 + 1;
            v5 = v3->f0x8_64 + *(uint16_u *)(((char *)((void *)a1)) + (v2 << 1) + 112) * v3->f0x14_32 + 143;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 0x10;
            v2 = v4;
        } while (v1 != v2);
    }
    return;
}

uint128_t class_14667ae50::vf7()
{
    void *v1;
    uint128_t v2;

    v1 = ((char *)((void *)this)) + 1424;
    *(uint128_t *)v1 = 0;
    v2 = *(uint128_t *)v1;
    *(uint128_t *)(((char *)((void *)this)) + 1408) = v2;
    this->f0x5a0_64 = 0;
    return v2;
}

uint128_t class_14668a760::vf0()
{
    this->f0xd8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    return 0;
}

void class_14667cf40::vf7()
{
    this->f0x400_32 = 0;
    this->f0x3f8_64 = 0;
    return;
}

float sub_1409b3bd0(struct s_1409b3bd0_0 *a1, uint128_t a2)
{
    float v1, v2;

    v1 = a1->f0x88_f32;
    v2 = v1 + a1->f0x80_f32;
    return as_f64(v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v1 + a1->f0x84_f32, as_f32((uint32_t)a2)))));
}

void sub_1409b3c00(void *a1, struct s_1409bce40_1 *a2, void *a3, void *a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    sub_1409bce40(((uint64_t)(a1)), a2, ((uint64_t)(&local_28)), ((uint64_t)(&local_18)), 0);
    return;
}

void sub_1409b3c40(void *a1, struct s_1409b3c40_1 *a2, void *a3, void *a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    sub_1409bbc40(a1, a2, ((struct s_14002cd70_0 *)(a2->f0x20_64)), ((uint64_t)(&local_28)), ((uint64_t)(&local_18)), 0);
    return;
}

void sub_1409b3c80(struct s_1409b3c80_0 *a1, struct s_1409b3c80_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    struct s_1409b3c80_32 *v1;
    uint8_t v2, v4, v5, v11, v40, v41, v42, v45;
    uint64_t v3, v21;
    uint32_t v6, v13, v14, v17, v18, v22, v34;
    struct s_1409b3c80_33 *v7;
    struct s_1409b3c80_34 *v8;
    void *v9, *v38, *v43, *v46, *v47;
    struct s_1409b3c80_35 *v10;
    uint128_t v12, v19, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v39, v44,
        v48, v49, v50, v51, v52;
    int32_t v15;
    float v16;
    uint16_t v20;
    uint8_t local_309;
    uint64_t local_308;
    uint64_t local_300;
    uint8_t local_2f8[16];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[16];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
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
    uint8_t local_e8[32];

    v1 = (struct s_1409b3c80_32 *)a2->f0x20_64;
    a1->f0x0_32 = 0;
    local_308 = a4;
    v2 = a5;
    v3 = (a4 & 0xffffffffffffff00) | v2;
    local_300 = a3;
    v4 = v1->f0xa0_8;
    if ((v1->f0xa2_8 & v4 & v2) == 1) {
        v5 = v1->f0xa0_8;
        a1->f0x0_32 = 2;
        v6 = 3;
    } else {
        v5 = v4;
        v6 = 1;
    }
    if (v1->f0xa1_8 == 1) {
        if ((v5 & 1) != 0 && v2 == 0) {
            a1->f0x0_32 = v6;
        }
    }
    v7 = (struct s_1409b3c80_33 *)a2->f0x0_64;
    v8 = (struct s_1409b3c80_34 *)a2->f0x8_64;
    if (v7 == NULL) {
        v9 = NULL;
    } else {
        v9 = (void *)v7->f0x20_64;
    }
    local_309 = 255;
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v10 = NULL;
    } else {
        v10 = (struct s_1409b3c80_35 *)v8->f0x20_64;
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            if ((v10->f0x26e_8 & 2) != 0) {
                local_309 = (uint8_t)sub_145022fb0(v10, v1->f0x20_64);
                v3 = (uint32_t)v3;
            }
        }
    }
    v11 = a2->f0x18_8;
    *(ptr_u *)local_2f8 = v7;
    *(ptr_u *)&local_2f8[8] = v8;
    *(uint8_t *)&local_2c8[1] = (v11 >> 1) & 1;
    *(uint8_t *)local_2c8 = v11 & 1;
    sub_14527ebf0(((struct s_14527ebf0_0 *)(local_e8)), ((struct s_140104090_38 *)(local_2f8)), local_2c8, v3);
    ((void (*)(FD_ANYARGS))sub_14543f880)(((char *)((void *)v1)) + 72, ((char *)((void *)v1)) + 52, local_e8, (__clobbered_r9 & 0xffffffffffffff00) | 255, local_309,   &v12);
    if ((a1->f0x0_8 & 3) == 0 || v1->f0x50_8 == 1) {
        a2->f0x48_64 = 0;
        sub_1409b3a80(a2);
    } else {
        v13 = a2->f0x54_32;
        v14 = (v13 >> 16) & 0xff;
        if ((a2->f0x18_8 & 2) != 0) {
            v15 = v13 >> 28;
            v16 = (float)v15;
            v17 = (v15 << 24) | (v13 & 0xf0000000);
            v18 = ((uint32_t)(v13 < 0x10000000) << 2) | v14 | 8;
            __unknown("unlifted vcvtps2ph",   insert128(v12, as_u32(v16 / v16), 0, 32),   &v19);
            v20 = (uint32_t)v19;
        } else {
            v20 = v13;
            v18 = v14;
            v17 = v13 & 0xff000000;
        }
        v21 = v1->f0x20_64;
        v22 = v20 | v17 | (v18 << 16);
        local_258 = *(uint128_t *)(((char *)((void *)v1)) + 128);
        sub_1405e17f0(v21, &local_258, &local_f8, v22);
        sub_1409b4c10(v1, &local_108, local_2f8, v22);
        v23 = *(uint128_t *)(((char *)(v9)) + 192);
        v24 = local_108;
        v25 = local_f8;
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = v_fadd32x4(v24, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v26, v26, 1, 3)), 0x4200000042000000, v_fneg32x4(v23)));
        v28 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7)), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
        VCALL(v9, 37)(v9, local_2c8, v1->f0x18_64, 0);
        v29 = v_fmul32x4(*(uint128_t *)(((char *)((void *)v1)) + 96), *(uint128_u *)local_2c8);
        local_268 = v24;
        v30 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
        v31 = v_shuffle32x4(v_fmul32x4(v25, v29), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        sub_1409b4490(v7, v10, &local_268, &local_f8, ((uint64_t)(&local_2d8)), ((uint64_t)(&local_2e8)), v22);
        v34 = a1->f0x0_32;
        if (__builtin_expect(!!(((uint8_t)v34 & 2) != 0), 0)) {
            if (__builtin_expect(!!(a5 == 0), 0)) {
                v36 = *(uint128_t *)local_300;
                v35 = *(uint128_t *)local_2f8;
                v37 = v_fsub32x4(v_fmuladd32x4(v36, v_fmin_x86_32x4(v35, 0), v_fmuladd32x4(0, v_fmin_x86_32x4(v_fmax_x86_32x4(v35, 0), u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)), v_fmul32x4(v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v35, u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)), u128(0x3be560423be56042, 0x3be560423be56042)), u128(0xbb449ba6bb449ba6, 0xbb449ba6bb449ba6)), v_fmin_x86_32x4(v_fmul32x4(u128(0x4434000044340000, 0x4434000044340000), *(uint128_u *)local_308), v36)))), local_2d8);
            } else {
                v37 = v_fadd32x4(u128(0xbbe56042bbe56042, 0xbbe56042bbe56042), *(uint128_u *)local_2f8);
            }
            local_128 = v29;
            local_138 = v28;
            local_148 = v25;
            local_118 = 0;
            v38 = (void *)((((uint8_t)v34 & 1) == 0 ? (uint64_t)a1 : (uint64_t)a1 + 240) + 16);
            sub_1409bba70(v38, 0, v9, 255, ((uint64_t)(&local_148)), ((uint64_t)(&local_138)), ((uint64_t)(&local_128)), ((uint64_t)(&local_118)));
            v39 = local_2e8;
            v40 = local_309;
            local_188 = v30;
            local_168 = 0;
            local_178 = v39;
            local_158 = 0;
            sub_1409bba70(v38, 1, v10, v40, ((uint64_t)(&local_188)), ((uint64_t)(&local_178)), ((uint64_t)(&local_168)), ((uint64_t)(&local_158)));
            local_198 = v_shuffle32x4(v37, 0, 0, 4, 1, 5);
            sub_1409c12b0(v38, &local_198);
            v41 = a5;
            local_278 = v33;
            sub_1409c1e30(((struct s_1409b43d0_0 *)(v38)), &local_278, ((char *)((void *)v1)) + 192, v41);
            v42 = a1->f0x0_32;
        } else {
            v42 = v34;
        }
        if (__builtin_expect(!!((v42 & 1) != 0), 1)) {
            v43 = ((char *)((void *)a1)) + 16;
            local_1c8 = v28;
            local_1b8 = v29;
            local_1a8 = 0;
            local_1d8 = v25;
            sub_1409b4370(v43, 0, v9, 255, ((uint64_t)(&local_1d8)), ((uint64_t)(&local_1c8)), ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1a8)));
            v44 = local_2e8;
            v45 = local_309;
            local_218 = v30;
            local_1f8 = 0;
            local_208 = v44;
            local_1e8 = 0;
            sub_1409b4370(v43, 1, v10, v45, ((uint64_t)(&local_218)), ((uint64_t)(&local_208)), ((uint64_t)(&local_1f8)), ((uint64_t)(&local_1e8)));
            v46 = (void *)local_300;
            a1->f0xf2_8 = (a1->f0xf2_8 & 0xfe) | (v1->f0x9c_f32 > v1->f0x98_f32);
            v47 = (void *)local_308;
            a1->f0xe8_64 = v1->f0x98_64;
            v48 = local_2d8 ^ u128(0x8000000080000000, 0x8000000080000000);
            v49 = *(uint128_t *)v47;
            v50 = v1->f0xd4_32;
            local_228 = *(uint128_t *)v46;
            v51 = v1->f0xd0_32;
            local_238 = v48;
            v52 = *(uint128_t *)local_2f8;
            local_248 = v33;
            local_298 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            local_288 = v52;
            local_2a8 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
            local_2b8 = v49;
            sub_1409b43d0(((struct s_1409b43d0_0 *)(v43)), &local_248, &local_288, &local_238, ((uint64_t)(&local_298)), ((uint64_t)(&local_2a8)), ((uint64_t)(&local_228)), ((uint64_t)(&local_2b8)), ((uint64_t)(((char *)((void *)v1)) + 216)));
        }
    }
    return;
}

void sub_1409b4370(void *a1, uint32_t a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v6;
    uint64_t v5;

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = a2;
    *(ptr_u *)(((char *)(a1)) + (v5 << 3)) = a3;
    if (a3 != NULL) {
        v6 = ((char *)(a1)) + (v5 << 6);
        *(uint128_t *)(((char *)(v6)) + 16) = *(uint128_t *)v4;
        *(uint128_t *)(((char *)(v6)) + 32) = *(uint128_t *)v3;
        *(uint128_t *)(((char *)(v6)) + 48) = *(uint128_t *)v2;
        *(uint128_t *)(((char *)(v6)) + 64) = *(uint128_t *)v1;
        *(uint8_t *)(((char *)(a1)) + v5 + 224) = a4;
    }
    return;
}

void sub_1409b43d0(struct s_1409b43d0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v8;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v12;

    v1 = (void *)a9;
    v2 = (void *)a7;
    v3 = *(uint128_t *)a5;
    v4 = v_fmuladd32x4(v3, *(uint128_t *)a8, *(uint128_u *)a6);
    v5 = rcpps(v4);
    v6 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5);
    v7 = v_fmul32x4(v_fmul32x4(v3, *(uint128_u *)a3), v6);
    v8 = ((char *)((void *)a1)) + 176;
    *(uint128_t *)v8 = v7;
    *(uint128_t *)v8 = v_fsub32x4(v7, *(uint128_u *)a4);
    v9 = v_fmul32x4(v_fmul32x4(v6, *(uint128_u *)v2), *(uint128_u *)a2);
    *(uint128_t *)(((char *)((void *)a1)) + 160) = v9;
    v10 = v_fadd32x4(v9, *(uint128_u *)a2);
    v11 = rcpps(v10);
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v_fcmp_une32x4(v10, v10 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11);
    a1->f0xe2_8 = a1->f0xe2_8 | 2;
    a1->f0xd0_64 = (uint64_t)v1;
    v12 = *(uint32_u *)v1;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    return;
}

void sub_1409b4490(struct s_1409b4560_1 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v9, v10;
    uint32_t v8;
    uint128_t local_38;

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v3 = *(uint128_t *)a4;
        v4 = *(uint128_t *)(((char *)(a2)) + 192);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v5, v5, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)), *(uint128_u *)a3);
        *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_shuffle32x4(v3, v3, 1, 2, 0, 3), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 1, 3))));
        v7 = 0;
    } else {
        v8 = a7;
        *(uint128_t *)v1 = 0;
        sub_1409b4560(&local_38, a1, v8);
        v9 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a4, local_38), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    }
    *(uint128_t *)v2 = v7;
    return;
}

void sub_1409b4560(void *a1, struct s_1409b4560_1 *a2, uint32_t a3)
{
    void *v1, *v7, *v18, *v29, *v47, *v54;
    uint64_t v2, v3, v5, v6, v19, v39, v46, v50, v52, v53, v55, v59, v61, v63;
    struct s_1409b4560_38 *v4;
    struct s_1409b4560_34 *v8, *v51, *v62;
    struct s_1409b4560_39 *v9;
    uint8_t v10, v57;
    struct s_1409b4560_40 *v11;
    struct s_1409b4560_41 *v12;
    uint16_t v13, v15, v17, v48, v58;
    struct s_1409b4560_42 *v14;
    struct s_1409b4560_52 *v16;
    uint128_t v20, v21, v23, v24, v25, v26, v27, v28, v30, v32, v33, v34, v35, v36, v37, v38, v40, v41,
        v42, v43, v44, v45;
    struct s_1409b4560_45 *v22, *v31;
    struct s_1409b4560_48 *v49;
    uint32_t v56, v60;
    uint64_t local_120;
    uint8_t local_114[28];
    uint8_t local_f8[64];
    uint8_t local_b8[96];

    *(uint32_u *)local_114 = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v2 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v3 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
        v4 = (struct s_1409b4560_38 *)a2->f0x38_64;
        if (v4 == NULL) {
            v5 = 0xffffffff;
        } else {
            local_120 = (uint64_t)a1;
            *(ptr_u *)&local_114[4] = v4;
            v6 = v4->f0xa8_64;
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = ((struct s_140064630_40 *)(*(ptr_u *)v7));
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v10 = v9->f0x8_8;
            v5 = 0;
            v11 = ((struct s_140038110_0 *)(((char *)((void *)v8)) + 4848));
            for (;;) {
                if (v10 == 0) {
                    sub_1455db994();
                    v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = v12->f0x8_8;
                }
                v13 = v8->f0x12ea_16;
                if (v5 >= v13) break;
                if (v10 == 0) {
                    sub_1455db994();
                    v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = v14->f0x8_8;
                }
                if (v11->f0x0_64 == v6) {
                    v11->f0x8_16 = v11->f0x8_16 + 1;
                    a1 = (void *)local_120;
                    goto L_b5;
                }
                v5 = v5 + 1;
                v11 = ((struct s_140038110_0 *)(((char *)((void *)v11)) + 16));
            }
            if (v10 == 0) {
                sub_1455db994();
                v15 = v8->f0x12ea_16;
                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v8->f0x12ea_16 = (uint32_t)v15 + 1;
                if (__builtin_expect(!!(v16->f0x8_8 != 0), 0)) {
                    v17 = v15;
                } else {
                    sub_1455db994();
                    v17 = v15;
                }
            } else {
                v8->f0x12ea_16 = v13 + 1;
                v17 = v13;
            }
            a1 = (void *)local_120;
            v18 = *(ptr_u *)(*(uint64_u *)&local_114[4] + 168);
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v17 << 4);
            *(ptr_u *)(v19 + 4848) = v18;
            *(uint16_u *)(v19 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v18)) + 8)));
            v5 = v17;
        }
    } else {
        v5 = 0xffffffff;
    }
L_b5:
    *(uint64_u *)local_b8 = 0x3f800000;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[40] = 0x3f800000;
    *(uint128_t *)&local_b8[48] = 0;
    if ((uint8_t)sub_1424f6be0(a2, local_b8, local_114) == 0) {
        v20 = 0;
    } else {
        if ((a2->f0x1a_8 & 0x20) != 0) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_f8)), a2, a3);
            if ((int8_t)a2->f0x1a_8 < 0) {
                v21 = *(uint128_t *)&local_f8[48];
                v22 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
                v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v24 = v22->f0x50_32;
                v25 = v22->f0x54_32;
                v26 = v22->f0x58_32;
                v27 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)&local_f8[16], v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)local_f8, v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v21))));
                goto L_b34;
            }
            v28 = *(uint128_t *)&local_f8[48];
        } else {
            v29 = (void *)a2->f0x20_64;
            if (v29 == NULL) {
                if ((a2->f0x1c_8 & 8) != 0) {
                    a2 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x38_64 + 168) + 128)));
                }
                v30 = *(uint128_t *)(((char *)((void *)a2)) + 128);
                v31 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
                v32 = v31->f0x54_32;
                v33 = v31->f0x58_32;
                v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v35 = v31->f0x50_32;
                v27 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 112), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v30))));
                goto L_b34;
            }
            v28 = *(uint128_t *)(((char *)(v29)) + 192);
        }
        v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v28);
    L_b34:
        v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v38 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37), v27));
        v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
        v40 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
        v41 = *(uint128_t *)&local_b8[48];
        *(uint128_t *)&local_114[12] = v_sub16x8(v40, v41);
        v42 = v_shuffle32x4(v_fsub32x4(v40, v41), *(uint128_u *)&local_114[12], 0, 1, 2, 7);
        v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v44 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42);
        v45 = *(uint128_t *)&local_b8[80];
        v20 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7)), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_shuffle32x4(v44, v44, 2, 0, 5, 7), *(uint128_u *)&local_b8[64]));
    }
    *(uint128_t *)a1 = v20;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v2 != 0) {
        return;
    }
    if ((int32_t)v5 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v5 << 4);
        v47 = (void *)(v46 + 4856);
        v48 = *(uint16_u *)v47;
        *(uint16_u *)v47 = v48 - 1;
        if (v48 == 1) {
            v49 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v46 + 4848)));
            v50 = v49->f0x20_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v51 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v51->f0x1440_8 = 1;
                v52 = sub_1400063f0();
                v51->f0x1438_64 = v52;
            } else {
                v52 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v52 != v50) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v49)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v53 = *(uint16_u *)v53 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v54 = (void *)*(uint64_t __seg_gs *)0x58;
        v55 = *(uint64_u *)v54 + 4976;
        v56 = (uint32_t)*(uint16_u *)v55 - 1;
        v57 = *(uint8_t *)(*(uint64_u *)(((char *)(v54)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v55 = v56;
        if (v57 != 0) {
            v58 = v56;
        } else {
            sub_1455db994();
            v58 = *(uint16_u *)v55;
        }
    } else {
        v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v60 = (uint32_t)*(uint16_u *)v59 - 1;
        *(uint16_u *)v59 = v60;
        v58 = v60;
    }
    if (__builtin_expect(!!(v58 != 0), 1)) {
        return;
    }
    v61 = *(uint64_u *)&g_14a95ded0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 1)) {
        v62 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v62->f0x1440_8 = 1;
        v63 = sub_1400063f0();
        v62->f0x1438_64 = v63;
    } else {
        v63 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v63 != v61) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8))); return;
    }
    return;
}

void sub_1409b4c10(struct class_14668a760 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v15, v17, v25, v52;
    uint128_t v2, v5, v6, v7, v8, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v53, v54;
    struct s_1409b4c10_32 *v9;
    struct s_1409b4c10_34 *v10;
    uint16_t v16;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x20_64;
    local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    sub_1405e17f0(v1, &local_f8, &local_118, a4);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v3 = a1->f0x18_64;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)), 0)) {
        v5 = 0;
        v6 = 0x3f800000;
        v7 = 0x3f80000000000000;
        v8 = u128(0x3f800000, 0x0);
    } else {
        v9 = ((struct s_1409b4c10_32 *)(*(ptr_u *)v4));
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v5 = 0;
            v6 = 0x3f800000;
            v7 = 0x3f80000000000000;
            v8 = u128(0x3f800000, 0x0);
        } else {
            v10 = ((struct s_1409b4c10_34 *)(*(ptr_u *)(v9->f0x8_64 + 32)));
            if (v10 == NULL) {
                v11 = 0x3f800000;
                v12 = 0x3f80000000000000;
                v13 = u128(0x3f800000, 0x0);
                v14 = 0;
            } else {
                v15 = v3 >> 32;
                if (__builtin_expect(!!((uint16_t)(v3 >> 32) == 0xfffe), 0)) {
                    v11 = 0x3f800000;
                    v12 = 0x3f80000000000000;
                    v13 = u128(0x3f800000, 0x0);
                    v14 = 0;
                } else if (v10->f0x10_8 != 6) {
                    v11 = 0x3f800000;
                    v12 = 0x3f80000000000000;
                    v13 = u128(0x3f800000, 0x0);
                    v14 = 0;
                } else {
                    v16 = (uint16_t)sub_1403dc2f0(v9, v15);
                    if (__builtin_expect(!!(v16 == 0xffff), 0)) {
                        v11 = 0x3f800000;
                        v12 = 0x3f80000000000000;
                        v13 = u128(0x3f800000, 0x0);
                        v14 = 0;
                    } else if (v16 >= v10->f0x9a_16) {
                        v11 = 0x3f800000;
                        v12 = 0x3f80000000000000;
                        v13 = u128(0x3f800000, 0x0);
                        v14 = 0;
                    } else {
                        v17 = v10->f0x78_64 + ((uint32_t)v16 << 6);
                        v11 = *(uint128_t *)v17;
                        v12 = *(uint128_t *)(v17 + 16);
                        v13 = *(uint128_t *)(v17 + 32);
                        v14 = *(uint128_t *)(v17 + 48);
                    }
                }
            }
            v18 = *(uint128_t *)(((char *)((void *)v9)) + 128);
            v19 = *(uint128_t *)(((char *)((void *)v9)) + 80);
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v18);
            v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22);
            v24 = v_fround_rtz32x4(v_fmul32x4(v21, v23));
            v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
            v26 = ((uint128_t)v25 << 64) | v25;
            v27 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v26, 0, 1, 2, 4);
            v28 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v9)) + 96), 4, 5, 6, 3);
            v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v30, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31));
            v34 = rcpps(v33);
            v35 = v_select32x4(v_fcmp_oeq32x4(v33 ^ u128(0x8000000080000000, 0x8000000080000000), v33), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34));
            v36 = v_fmul32x4(v11, v35);
            v37 = v_fmul32x4(v12, v35);
            v38 = v_fmul32x4(v13, v35);
            v39 = (uint32_t)v36;
            v40 = (uint32_t)v37;
            v41 = (uint32_t)v38;
            v42 = (uint32_t)v14;
            v43 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v9)) + 112), 4, 5, 6, 3);
            v44 = v_fmuladd32x4(v43, v_shuffle32x4(v14, v14, 2, 2, 2, 2), v_fmuladd32x4(v32, v_shuffle32x4(v14, v14, 1, 1, 1, 1), v_fmuladd32x4(v19, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v27)));
            v45 = v_shuffle32x4(v44, v26, 0, 1, 2, 4);
            v46 = v_fround_rtz32x4(v_fmul32x4(v45, v23));
            v47 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
            v5 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v27), 0, 1, 2, 7);
            v6 = v_fmuladd32x4(v43, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v19)));
            v7 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v19))), 0, 0, 1, 2, 7);
            v8 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v19))), 0, 0, 1, 2, 7);
        }
    }
    v48 = local_118;
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v50 = (uint32_t)v2;
    v51 = a1->f0x94_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v5)))));
    v52 = a1->f0x20_64;
    local_108 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_1438f79f0(v52, &local_108, &local_e8, (uint32_t)a4);
    v53 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_e8, *(uint128_u *)a2), v48), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    return;
}

void sub_1409b5060(void *a1, struct s_1409b5060_1 *a2, struct s_1409b5060_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t r15;
    uint64_t rbp;
    uint128_t xmm0;
    uint128_t xmm1;
    int32_t v1, v5, v6, v13, v14, v16, v20, v23;
    uint8_t v2, v9, v29, v63, v79, v80, v84, v86;
    int32_t v3, v11;
    float v4, v12;
    uint128_t v7, v15, v24, v28, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v64, v66,
        v67, v68, v69, v70, v71, v72, v73, v74;
    uint64_t v8, v10, v17, v26, v27, v76, v78, v81, v83;
    struct s_1409b5060_32 *v18, *v21;
    struct s_1409b5060_33 *v19, *v25;
    struct s_1409b5060_34 *v22;
    void *v32, *v61, *v65, *v77, *v82, *v85;
    struct s_1409b5060_36 *v75;
    uint64_t local_218;
    uint8_t local_210[8];
    uint8_t local_208[8];
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[48];
    uint8_t local_1b8[12];
    uint8_t local_1a8[12];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint8_t local_c8[32];

    local_200 = (uint64_t)a1;
    v1 = a2->f0x54_32;
    v2 = a2->f0x18_8;
    local_1f0 = a4;
    if (__builtin_expect(!!((v2 & 1) != 0), 0)) {
        v3 = v1 >> 28;
        v4 = (float)v3;
        v5 = (v3 << 4) | v3;
        v6 = (r15 & 0xffffffffffffff00) | (uint8_t)(((v1 < 0x10000000) << 2) | (uint8_t)(v1 >> 16) | 8);
        __unknown("unlifted vcvtps2ph",   insert128(xmm0, as_u32(v4 / v4), 0, 32),   &v7);
        v8 = (uint32_t)v7;
    } else {
        v6 = v1 >> 16;
        v8 = v1;
        v5 = v1 >> 24;
    }
    v9 = a6;
    v10 = (a4 & 0xffffffffffffff00) | v9;
    if (__builtin_expect(!!((v2 & 2) != 0), 1)) {
        v11 = v1 >> 28;
        v12 = (float)v11;
        v13 = (v11 << 4) | v11;
        v14 = (rbp & 0xffffffffffffff00) | (uint8_t)(((v1 < 0x10000000) << 2) | (uint8_t)(v1 >> 16) | 8);
        __unknown("unlifted vcvtps2ph",   insert128(xmm1, as_u32(v12 / v12), 0, 32),   &v15);
        v16 = v15;
    } else {
        v13 = v1 >> 24;
        v14 = v1 >> 16;
        v16 = v1;
    }
    v17 = a3->f0x20_64;
    v18 = (struct s_1409b5060_32 *)a2->f0x0_64;
    v19 = (struct s_1409b5060_33 *)a2->f0x8_64;
    local_218 = a3->f0x18_64;
    local_1f8 = v17;
    if (v9 == 0) {
        *(ptr_u *)local_210 = v19;
        *(uint32_u *)local_208 = v5;
        v20 = ((uint32_t)(uint8_t)v6 << 16) | ((uint32_t)(uint8_t)v5 << 24);
        VCALL(a3, 1)(a3, (uint16_t)v8 | v20, (uint16_t)v16 | (((uint32_t)(uint8_t)v14 << 16) | ((uint32_t)(uint8_t)v13 << 24)), v20);
        v19 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_210));
        v16 = v16;
        v10 = (__clobbered_r9 & 0xffffffffffffff00) | a6;
        v5 = *(uint32_u *)local_208;
        v6 = v6;
        v13 = v13;
        v14 = v14;
    }
    *(uint8_t *)local_210 = 255;
    if (v18 != NULL) {
        v21 = (struct s_1409b5060_32 *)a2->f0x0_64;
        if (v21 != NULL) {
            v22 = (struct s_1409b5060_34 *)v21->f0x20_64;
            if (v22 != NULL) {
                if ((v22->f0x26e_8 & 2) == 0) goto L_b10;
                v23 = (uint32_t)sub_145022fb0(v22, local_218);
                v10 = (__clobbered_r9 & 0xffffffffffffff00) | a6;
                v16 = v16;
                v24 = 0;
                goto L_b12;
            }
        }
        if ((uint8_t)v10 == 0 && v18->f0x156_8 == 2) {
            v16 = v16;
            sub_14026fee0(local_1e8, v18, local_218, (uint16_t)v8 | (((uint32_t)(uint8_t)v6 << 16) | ((uint32_t)(uint8_t)v5 << 24)));
            v8 = v16;
            v22 = NULL;
            v10 = (__clobbered_r9 & 0xffffffffffffff00) | a6;
            v24 = *(uint128_t *)local_1e8;
            goto L_b11;
        }
    }
    v22 = NULL;
L_b10:
    v24 = 0;
L_b11:
    v23 = (v8 & 0xffffffffffffff00) | 255;
L_b12:
    *(ptr_u *)local_208 = v22;
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        v25 = (struct s_1409b5060_33 *)a2->f0x8_64;
        if (__builtin_expect(!!(v25 != NULL), 0)) {
            v26 = v25->f0x20_64;
            local_218 = v26;
            if (v26 != 0) {
                if ((*(uint8_t *)(local_218 + 622) & 2) == 0) goto L_b43;
                v27 = sub_145022fb0(((struct class_14667ad00 *)(local_218)), local_1f8);
                v10 = (__clobbered_r9 & 0xffffffffffffff00) | a6;
                *(uint8_t *)local_210 = v27;
                goto L_b43;
            }
        }
        if (a6 == 0 && v19->f0x156_8 == 2) {
            sub_14026fee0(local_1e8, v19, local_1f8, (uint16_t)v16 | (((uint32_t)(uint8_t)v14 << 16) | ((uint32_t)(uint8_t)v13 << 24)));
            v10 = (__clobbered_r9 & 0xffffffffffffff00) | a6;
            v28 = *(uint128_t *)local_1e8;
            local_218 = 0;
            goto L_b44;
        }
        local_218 = 0;
    L_b43:
        v28 = 0;
    L_b44:;
    } else {
        local_218 = 0;
        v28 = 0;
    }
    v29 = a2->f0x18_8;
    *(ptr_u *)local_1e8 = v18;
    *(ptr_u *)&local_1e8[8] = v19;
    *(uint8_t *)&local_158[1] = (v29 >> 1) & 1;
    *(uint8_t *)local_158 = v29 & 1;
    sub_14527ebf0(((struct s_14527ebf0_0 *)(local_c8)), ((struct s_140104090_38 *)(local_1e8)), local_158, v10);
    sub_14543f880(((struct s_14543f880_0 *)(((char *)((void *)a3)) + 72)), ((struct s_14543f880_1 *)(((char *)((void *)a3)) + 52)), ((struct s_14543f880_2 *)(local_c8)), v23, *(uint8_t *)local_210);
    if (a3->f0x50_8 == 1) {
        a2->f0x48_64 = 0;
        sub_1409b3a80(a2);
    } else {
        v30 = *(uint128_t *)(((char *)((void *)a3)) + 176);
        v31 = *(uint128_t *)(((char *)((void *)a3)) + 96);
        v32 = (void *)a5;
        local_188 = *(uint128_t *)(((char *)((void *)a3)) + 192);
        local_178 = v30;
        local_198 = v31;
        sub_1409b5a20(local_1e8, &local_178, ((struct s_14007c4d0_32 *)(&local_188)), &local_198);
        v33 = *(uint128_t *)local_1e8;
        v34 = *(uint128_t *)&local_1e8[32];
        v35 = *(uint128_t *)&local_1e8[16];
        v36 = a3->f0x78_32;
        v37 = a3->f0x88_32;
        v38 = v_shuffle32x4(v33, v34, 0, 4, 1, 5);
        v39 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
        v40 = v_shuffle32x4(v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v41 = v_shuffle32x4(v38, v39, 0, 4, 1, 5);
        v42 = v_shuffle32x4(v38, v39, 2, 6, 3, 7);
        v43 = a3->f0x70_32;
        v44 = a3->f0x74_32;
        v45 = a3->f0x80_32;
        v46 = a3->f0x84_32;
        v47 = v_fmuladd32x4(v40, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
        v48 = v_fmuladd32x4(v40, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v41)));
        v49 = *(uint128_t *)(((char *)((void *)a3)) + 160);
        if ((uint8_t)v10 != 0) {
            v50 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v51 = v_fmul32x4(v49, v49);
            v52 = (uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            v54 = rsqrtps(v53);
            v55 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53);
            v56 = rcpps(v55);
            v57 = v_fsub32x4(v28, v24);
            v58 = v_shuffle32x4(v_fmul32x4(v48, v57), 0, 0, 1, 2, 7);
            v59 = v_shuffle32x4(v_fmul32x4(v47, v57), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v58, 0, 2, 4, 6), v_shuffle32x4(v59, v58, 1, 3, 5, 7));
            v50 = v_fsub32x4(v_select32x4(v_fcmp_oeq32x4(v55, 0), u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v56, v_fneg32x4(v56)), v_fmul32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmul32x4(u128(0x4434000044340000, 0x4434000044340000), *(uint128_u *)v32), *(uint128_u *)local_1f0), v49), v_fmin_x86_32x4(v_fmax_x86_32x4(v55, u128(0xba03126fba03126f, 0xba03126fba03126f)), u128(0x3a03126f3a03126f, 0x3a03126f3a03126f))))), v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
        }
        v61 = (void *)local_200;
        v62 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7)), v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_shuffle32x4(v48, v48, 2, 0, 5, 7)));
        v63 = *(uint8_t *)v61;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v62, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v62, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0), 0)) {
            v64 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
            v65 = ((char *)((void *)a3)) + 144;
            *(uint8_t *)v61 = v63 | 1;
            *(uint128_t *)v65 = 0;
            a3->f0xd0_8 = 1;
            v66 = *(uint128_t *)&a3->f0x70_32;
            v67 = v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7));
            v68 = v_fmuladd32x4(v67, v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v64));
            v69 = v_fadd32x4(v68, v68);
            v70 = v_fadd32x4(v_fmuladd32x4(v69, v_shuffle32x4(v30, v30, 3, 3, 7, 7), v66), v_fmuladd32x4(v67, v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v64)));
            if ((uint8_t)v10 == 0) {
                v71 = v_fmul32x4(v_fmin_x86_32x4(v_fmul32x4(u128(0x4434000044340000, 0x4434000044340000), *(uint128_u *)v32), *(uint128_u *)local_1f0), u128(0x3d8f5c293d8f5c29, 0x3d8f5c293d8f5c29));
            } else {
                v72 = (uint32_t)v50;
                v73 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v74 = (uint32_t)v73;
                v71 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_shuffle32x4(v74, v74, 0, 0, 0, 0)), v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v50, v50, 1, 1, 5, 5)), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
            }
            v75 = (struct s_1409b5060_36 *)local_200;
            v76 = *(uint64_u *)local_208;
            local_108 = 0;
            v77 = ((char *)((void *)v75)) + 16;
            local_f8 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_1409b7460(v77, 0, ((void *)(v76)), (uint8_t)v23, ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)));
            v78 = local_218;
            v79 = *(uint8_t *)local_210;
            local_118 = v70;
            local_128 = 0;
            sub_1409b7460(v77, 1, ((void *)(v78)), v79, ((uint64_t)(&local_128)), ((uint64_t)(&local_118)));
            local_138 = v71;
            sub_1409b7450(v77, &local_138);
            v75->f0xf2_8 = v75->f0xf2_8 & 0xfe;
            v80 = a6;
            *(uint32_u *)&local_1a8[8] = a3->f0x50_32;
            *(uint64_u *)local_1a8 = a3->f0x48_64;
            sub_1409b74a0(((struct s_1409b43d0_0 *)(v77)), ((struct s_14001b020_1 *)(local_1a8)), v65, v80);
        } else {
            *(uint8_t *)v61 = v63 & 0xfe;
            if (a3->f0xd0_8 == 1) {
                *(uint128_t *)(((char *)((void *)a3)) + 144) = 0;
                a3->f0xd0_8 = 0;
            }
            v81 = *(uint64_u *)local_208;
            v82 = ((char *)(v61)) + 16;
            *(v256_u *)local_158 = v256(0, 0, 0, 0);
            *(uint128_t *)local_e8 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_e8[16] = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14543c910(v82, 0, ((void *)(v81)), (uint8_t)v23, ((uint64_t)(local_158)), ((uint64_t)(local_e8)));
            v83 = local_218;
            v84 = *(uint8_t *)local_210;
            *(uint128_t *)local_e8 = v47;
            *(uint128_t *)&local_e8[16] = v48;
            sub_14543c910(v82, 1, ((void *)(v83)), v84, ((uint64_t)(local_158)), ((uint64_t)(local_e8)));
            local_168 = v50;
            sub_1409b5960(v82, &local_168);
            v85 = ((char *)(v61)) + 402;
            *(uint8_t *)v85 = *(uint8_t *)v85 & 0xfe;
            v86 = a6;
            *(uint32_u *)&local_1b8[8] = a3->f0x50_32;
            *(uint64_u *)local_1b8 = a3->f0x48_64;
            sub_1409b5970(((struct s_1409b5970_0 *)(v82)), ((struct s_14001b020_1 *)(local_1b8)), ((char *)((void *)a3)) + 144, v86);
        }
    }
    return;
}

void sub_1409b5960(void *a1, void *a2)
{
    *(uint128_t *)(((char *)(a1)) + 304) = *(uint128_t *)a2;
    return;
}

void sub_1409b5970(struct s_1409b5970_0 *a1, struct s_1409b5970_1 *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5;
    uint8_t local_48[12];
    uint128_t local_38;

    *(uint64_u *)local_48 = a2->f0x0_64;
    *(uint32_u *)&local_48[8] = a2->f0x8_32;
    sub_14543c950(a1, &local_38, local_48);
    v1 = local_38;
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 3, 2, 5, 4), v1);
    v3 = v_fsub32x4(v2, v_shuffle32x4(v2, v2, 1, 0, 7, 6));
    v4 = rcpps(v3);
    *(uint128_t *)(((char *)((void *)a1)) + 272) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), v_shuffle32x4(v1, v1, 3, 1, 6, 4));
    a1->f0x182_8 = a1->f0x182_8 & 0xfd;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        a1->f0x150_64 = 0;
        v5 = 0;
    } else {
        a1->f0x150_64 = (uint64_t)a3;
        v5 = *(uint128_t *)a3;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 320) = v5;
    return;
}

void sub_1409b5a20(void *a1, void *a2, struct s_1409b5a20_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];
    uint8_t local_98[64];

    v1 = *(uint128_t *)a4;
    v2 = a3->f0xc_32;
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    v5 = *(uint128_t *)a2;
    v6 = a3->f0x8_32;
    v7 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_shuffle32x4(v7, v1, 0, 5, 2, 7);
    v9 = v_shuffle32x4(v7, v1, 4, 1, 2, 7);
    local_e8 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
    sub_1409b5bd0(local_98, &local_e8);
    local_f8 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle64x2(v1, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1))));
    sub_1409b5c10(local_d8, &local_f8);
    v10 = *(uint128_t *)&local_98[16];
    v11 = *(uint32_u *)&local_d8[4];
    v12 = *(uint128_t *)&local_98[48];
    v13 = *(uint32_u *)&local_d8[12];
    v14 = *(uint128_t *)local_98;
    v15 = *(uint32_u *)local_d8;
    v16 = *(uint128_t *)&local_98[32];
    v17 = *(uint32_u *)&local_d8[8];
    v18 = *(uint32_u *)&local_d8[28];
    v19 = *(uint32_u *)&local_d8[44];
    v20 = *(uint32_u *)&local_d8[24];
    v21 = *(uint32_u *)&local_d8[16];
    v22 = *(uint32_u *)&local_d8[20];
    v23 = *(uint32_u *)&local_d8[40];
    v24 = *(uint32_u *)&local_d8[32];
    v25 = *(uint32_u *)&local_d8[36];
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v16, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0))))), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmul32x4(v_fmuladd32x4(v16, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v22, v22, 0, 0, 0, 0))))), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmul32x4(v_fmuladd32x4(v16, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v25, v25, 0, 0, 0, 0))))), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}

void sub_1409b5bd0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a2;
    v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = v_shuffle32x4(v2, v1, 4, 1, 2, 7);
    v4 = v_shuffle32x4(v2, v1, 0, 5, 2, 7);
    *(uint128_t *)a1 = v_shuffle32x4(v1, v2, 3, 2, 5, 4);
    *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle64x2(v3, v3, 1, 2);
    *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v4, v4, 1, 0, 7, 6);
    *(uint128_t *)(((char *)(a1)) + 48) = v1;
    return;
}

void sub_1409b5c10(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a2;
    v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = v_shuffle32x4(v2, v1, 0, 5, 2, 7);
    v4 = v_shuffle32x4(v2, v1, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_shuffle32x4(v3, v3, 3, 2, 5, 4);
    *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle64x2(v1, v2, 1, 2);
    *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v4, v4, 1, 0, 7, 6);
    *(uint128_t *)(((char *)(a1)) + 48) = v1;
    return;
}

uint64_t class_14668a940__vf1(struct class_14668a940 *self, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v10, v49, v50, v57;
    struct s_1409b5c50_33 *v3;
    struct s_1409b5c50_35 *v4;
    uint128_t v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113;
    uint16_t v9;
    void *v51;
    struct s_1409b5c50_37 *v52;
    struct s_1409b5c50_39 *v53;
    uint8_t local_108[48];

    v1 = self->f0x18_64;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_108)), v3, a2);
            v4 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
            if (v4 != NULL) {
                v5 = (uint32_t)a3;
                if ((uint16_t)(v1 >> 32) == 0xfffe) {
                    v6 = 0x3f800000;
                    v7 = 0x3f80000000000000;
                    v8 = u128(0x3f800000, 0x0);
                    goto L_b9;
                }
                if (v4->f0x10_8 != 6) {
                    v6 = 0x3f800000;
                    v7 = 0x3f80000000000000;
                    v8 = u128(0x3f800000, 0x0);
                    goto L_b9;
                }
                v9 = (uint16_t)sub_1403dc2f0(v3, (uint16_t)(uint32_t)(v1 >> 32));
                if (v9 != 0xffff) {
                    if (v9 >= v4->f0x9a_16) {
                        v6 = 0x3f800000;
                        v7 = 0x3f80000000000000;
                        v8 = u128(0x3f800000, 0x0);
                        goto L_b9;
                    }
                    v10 = v4->f0x78_64 + ((uint32_t)v9 << 6);
                    v6 = *(uint128_t *)v10;
                    v7 = *(uint128_t *)(v10 + 16);
                    v8 = *(uint128_t *)(v10 + 32);
                    goto L_b9;
                }
            }
            v6 = 0x3f800000;
            v7 = 0x3f80000000000000;
            v8 = u128(0x3f800000, 0x0);
            v5 = (uint32_t)a3;
            goto L_b9;
        }
    }
    *(uint64_u *)local_108 = 0x3f800000;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)&local_108[24] = 0;
    *(uint64_u *)&local_108[16] = 0x3f80000000000000;
    *(uint64_u *)&local_108[32] = 0;
    *(uint64_u *)&local_108[40] = 0x3f800000;
    v6 = 0x3f800000;
    v7 = 0x3f80000000000000;
    v8 = u128(0x3f800000, 0x0);
    v5 = a3;
L_b9:
    v11 = *(uint128_t *)local_108;
    v12 = *(uint128_t *)&local_108[16];
    v13 = *(uint128_t *)&local_108[32];
    v14 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
    v19 = rcpps(v18);
    v20 = v_select32x4(v_fcmp_oeq32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19));
    v21 = v_fmul32x4(v6, v20);
    v22 = v_fmul32x4(v7, v20);
    v23 = v_fmul32x4(v8, v20);
    v24 = (uint32_t)v21;
    v25 = v_fmuladd32x4(v13, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v11)));
    v26 = (uint32_t)v22;
    v27 = v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v11)));
    v28 = (uint32_t)v23;
    v29 = v_fmuladd32x4(v13, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v11)));
    v30 = v_shuffle32x4(v_shuffle32x4(v29, v13, 0, 1, 2, 7), v_shuffle32x4(v25, v27, 0, 5, 2, 3), 4, 5, 2, 3);
    v31 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v27, v12, 0, 1, 2, 7), v29, 4, 5, 2, 3), v25, 2, 0, 5, 4);
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 6), v_shuffle32x4(v30, v30, 1, 2, 4, 5));
    v33 = v_fadd32x4(v32, v_shuffle32x4(v30, v30, 0, 1, 6, 4));
    v34 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v30, v32), v33, 0, 1, 2, 7));
    v35 = (uint32_t)v_fcmp_olt32x4(0, v33);
    v36 = rsqrtps(v34);
    v37 = (uint32_t)v25;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
    v40 = v_shuffle32x4(v_shuffle32x4(v25, v27, 4, 5, 2, 3), v29, 0, 5, 2, 3);
    v41 = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
    v42 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
    v43 = v_fadd32x4(v31, v42);
    v44 = v_fsub32x4(v31, v42);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v46 = v_shuffle32x4(v43, v44, 4, 1, 2, 3);
    v47 = v_shuffle32x4(v43, v44, 0, 5, 2, 3);
    v48 = (uint32_t)v45;
    *(uint128_t *)&self->f0xb0_32 = v_select32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v_shuffle32x4(v44, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v38, v41) & v_fcmp_olt32x4(v39, v41), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v43, v44, 1, 0, 6, 6), v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v39), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v34, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v34, 4, 1, 2, 3)))));
    v49 = self->f0x20_64;
    v50 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v51 = (void *)(v50 + ((uint32_t)(uint16_t)v49 << 4));
    if (*(uint16_u *)(((char *)(v51)) + 8) == (uint16_t)(v49 >> 16)) {
        v52 = ((struct s_14002cd70_0 *)(*(ptr_u *)v51));
        if (v52 != NULL) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_108)), v52, v5);
            v50 = v52->f0x8_64;
            v53 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v50 + 32)));
            if (v53 == NULL || (uint16_t)(v49 >> 32) == 0xfffe) {
                v54 = 0x3f800000;
                v55 = 0x3f80000000000000;
                v56 = u128(0x3f800000, 0x0);
                goto L_b18;
            }
            if (v53->f0x10_8 != 6) {
                v54 = 0x3f800000;
                v55 = 0x3f80000000000000;
                v56 = u128(0x3f800000, 0x0);
                goto L_b18;
            }
            v50 = ((uint64_t)(sub_1403dc2f0(v52, (uint16_t)(uint32_t)(v49 >> 32))));
            if ((uint16_t)v50 == 0xffff || (uint16_t)v50 >= v53->f0x9a_16) {
                v54 = 0x3f800000;
                v55 = 0x3f80000000000000;
                v56 = u128(0x3f800000, 0x0);
                goto L_b18;
            }
            v50 = (uint32_t)(uint16_t)v50 << 6;
            v57 = v53->f0x78_64 + v50;
            v54 = *(uint128_t *)v57;
            v55 = *(uint128_t *)(v57 + 16);
            v56 = *(uint128_t *)(v57 + 32);
            goto L_b18;
        }
        v50 = (uint64_t)v51;
    }
    *(uint64_u *)local_108 = 0x3f800000;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)&local_108[24] = 0;
    *(uint64_u *)&local_108[16] = 0x3f80000000000000;
    *(uint64_u *)&local_108[32] = 0;
    *(uint64_u *)&local_108[40] = 0x3f800000;
    v54 = 0x3f800000;
    v55 = 0x3f80000000000000;
    v56 = u128(0x3f800000, 0x0);
L_b18:
    v58 = *(uint128_t *)local_108;
    v59 = *(uint128_t *)&local_108[16];
    v60 = *(uint128_t *)&local_108[32];
    v61 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = rsqrtps(v63);
    v65 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63);
    v66 = rcpps(v65);
    v67 = v_select32x4(v_fcmp_oeq32x4(v65 ^ u128(0x8000000080000000, 0x8000000080000000), v65), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66));
    v68 = v_fmul32x4(v54, v67);
    v69 = v_fmul32x4(v55, v67);
    v70 = v_fmul32x4(v56, v67);
    v71 = (uint32_t)v68;
    v72 = v_fmuladd32x4(v60, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v58)));
    v73 = (uint32_t)v69;
    v74 = v_fmuladd32x4(v60, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v58)));
    v75 = (uint32_t)v70;
    v76 = v_fmuladd32x4(v60, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v58)));
    v77 = v_shuffle32x4(v_shuffle32x4(v76, v60, 0, 1, 2, 7), v_shuffle32x4(v72, v74, 0, 5, 2, 3), 4, 5, 2, 3);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 6), v_shuffle32x4(v77, v77, 1, 2, 4, 5));
    v79 = v_fadd32x4(v78, v_shuffle32x4(v77, v77, 0, 1, 6, 4));
    v80 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v77, v78), v79, 0, 1, 2, 7));
    v81 = rsqrtps(v80);
    v82 = v_shuffle32x4(v74, v74, 1, 1, 5, 5);
    v83 = v_shuffle32x4(v_shuffle32x4(v72, v74, 4, 5, 2, 3), v76, 0, 5, 2, 3);
    v84 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v74, v59, 0, 1, 2, 7), v76, 4, 5, 2, 3), v72, 2, 0, 5, 4);
    v85 = (uint32_t)v72;
    v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
    v87 = v_shuffle32x4(v76, v76, 2, 2, 6, 6);
    v88 = v_shuffle32x4(v83, v83, 1, 2, 4, 4);
    v89 = v_fadd32x4(v84, v88);
    v90 = v_fsub32x4(v84, v88);
    v91 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v92 = v_shuffle32x4(v89, v90, 4, 1, 2, 3);
    v93 = v_shuffle32x4(v89, v90, 0, 5, 2, 3);
    v94 = (uint32_t)v91;
    v95 = (uint32_t)v_fcmp_olt32x4(0, v79);
    v96 = v_select32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v91, v91, 3, 3, 7, 7), v_shuffle32x4(v90, v80, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v86, v87) & v_fcmp_olt32x4(v82, v87), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v89, v90, 1, 0, 6, 6), v80, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v86, v82), v_fmul32x4(v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v93, v93, 1, 2), v80, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v92, v92, 0, 2, 5, 4), v80, 4, 1, 2, 3)))));
    *(uint128_t *)(((char *)((void *)self)) + 192) = v96;
    v97 = (uint32_t)v96;
    v98 = *(uint128_t *)(((char *)((void *)self)) + 96);
    v99 = v98 ^ u128(0x8000000080000000, 0x8000000080000000);
    v100 = v_shuffle32x4(v99, v98, 0, 5, 2, 7);
    v101 = v_shuffle32x4(v99, v98, 4, 1, 2, 7);
    v102 = self->f0xbc_32;
    v103 = self->f0xb4_32;
    v104 = v_fmuladd32x4(v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_shuffle32x4(v101, v101, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_shuffle64x2(v98, v99, 1, 2), v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_shuffle32x4(v100, v100, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v96, v96, 3, 3, 7, 7), v98))));
    v105 = self->f0xb0_32;
    v106 = v104 ^ u128(0x8000000080000000, 0x8000000080000000);
    v107 = self->f0xb8_32;
    v108 = v_shuffle32x4(v106, v104, 0, 5, 2, 7);
    v109 = v_shuffle32x4(v106, v104, 4, 1, 2, 7);
    v110 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0)), v_shuffle32x4(v109, v109, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle64x2(v104, v106, 1, 2), v_fmuladd32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_shuffle32x4(v108, v108, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v104, v_shuffle32x4(v102, v102, 0, 0, 0, 0)))))));
    v111 = v_shuffle32x4(v_fmul32x4(v110, *(uint128_u *)(((char *)((void *)self)) + 128)), 0, 0, 1, 2, 7);
    v112 = v_shuffle32x4(v_fmul32x4(v110, *(uint128_u *)(((char *)((void *)self)) + 112)), 0, 0, 1, 2, 7);
    v113 = v_fadd32x4(v_shuffle32x4(v112, v111, 0, 2, 4, 6), v_shuffle32x4(v112, v111, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)self)) + 160) = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
    return v50;
}

void sub_1409b63d0(void *a1, struct s_1409b63d0_1 *a2, struct s_1409b63d0_2 *a3, uint64_t a4)
{
    struct s_1409b63d0_32 *rdi;
    uint128_t xmm0;
    void *v1, *v105, *v116, *v130, *v144, *v145;
    struct s_1409b63d0_33 *v2;
    struct s_1409b63d0_34 *v3;
    struct s_1409b63d0_35 *v4, *v14, *v70;
    struct s_1409b63d0_36 *v5, *v118;
    uint8_t v6, v133;
    uint32_t v7, v10, v67, v120, v122, v123, v142;
    int32_t v8;
    float v9, v138;
    uint128_t v11, v17, v18, v19, v20, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v68, v69, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v121, v125, v126, v127, v128, v129, v134, v135, v136, v137;
    uint64_t v12, v15, v21, v23, v117, v119, v124, v131, v132;
    struct s_1409b63d0_37 *v13;
    struct s_1409b63d0_39 *v16;
    int16_t v22;
    struct s_1409b63d0_40 *v28;
    struct s_1409b63d0_41 *v66;
    bool v139, v140, v141;
    struct s_1409b5970_0 *v143;
    v256_t v146, v147;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[4];
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint8_t local_19a[2];
    uint8_t local_198[96];
    uint8_t local_138[32];
    uint8_t local_118[12];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)a3->f0x138_64;
    *(uint64_u *)&local_198[80] = a4;
    if (v1 != NULL) {
        xmm0 = VCALL(v1, 0)(v1, a3);
    }
    v2 = (struct s_1409b63d0_33 *)a2->f0x0_64;
    v3 = (struct s_1409b63d0_34 *)a2->f0x8_64;
    if (v2 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1409b63d0_35 *)v2->f0x20_64;
    }
    local_1a8 = (uint64_t)v3;
    if (v3 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1409b63d0_36 *)v3->f0x20_64;
    }
    v6 = a2->f0x18_8 & 2;
    v7 = a2->f0x54_32;
    *(ptr_u *)&local_198[88] = v2;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v8 = v7 >> 28;
        v9 = (float)v8;
        local_1ac = (uint32_t)((((uint64_t)(uint32_t)v8 << 32) | v7) >> 28);
        v10 = ((uint32_t)(v7 < 0x10000000) << 18) | v7 | 0x80000;
        __unknown("unlifted vcvtps2ph",   insert128(xmm0, as_u32(v9 / v9), 0, 32),   &v11);
        *(uint32_u *)local_1b0 = v11;
    } else {
        local_1ac = v7 >> 24;
        *(uint32_u *)local_1b0 = v7;
        v10 = v7;
    }
    v12 = a3->f0x20_64;
    v13 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v14 = (struct s_1409b63d0_35 *)a3->f0x18_64;
    local_1b8 = (uint64_t)v5;
    *(uint64_u *)&local_198[72] = v12;
    v15 = v13->f0x28_64 + ((uint32_t)(uint16_t)(uint64_t)v14 << 4);
    if (*(uint16_u *)(v15 + 8) == (uint16_t)((uint64_t)v14 >> 16)) {
        rdi = ((struct s_14002cd70_0 *)(*(ptr_u *)v15));
        if (rdi != NULL) {
            local_1c0 = (uint64_t)v4;
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_198)), rdi, v7);
            v16 = ((struct s_14002eb40_35 *)(*(ptr_u *)(rdi->f0x8_64 + 32)));
            if (v16 == NULL) {
                v5 = (struct s_1409b63d0_36 *)local_1b8;
                v17 = 0;
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = u128(0x3f800000, 0x0);
                v4 = (struct s_1409b63d0_35 *)local_1c0;
                goto L_b22;
            }
            v5 = (struct s_1409b63d0_36 *)local_1b8;
            v21 = (uint64_t)v14 >> 32;
            if ((uint16_t)((uint64_t)v14 >> 32) != 0xfffe) {
                if (__builtin_expect(!!(v16->f0x10_8 != 6), 0)) {
                    v17 = 0;
                    v18 = 0x3f800000;
                    v19 = 0x3f80000000000000;
                    v20 = u128(0x3f800000, 0x0);
                    v4 = (struct s_1409b63d0_35 *)local_1c0;
                    goto L_b22;
                }
                v22 = (uint16_t)sub_1403dc2f0(rdi, v21);
                if (v22 != 0xffff) {
                    v5 = (struct s_1409b63d0_36 *)local_1b8;
                    v4 = (struct s_1409b63d0_35 *)local_1c0;
                    if (v22 >= v16->f0x9a_16) {
                        v17 = 0;
                        v18 = 0x3f800000;
                        v19 = 0x3f80000000000000;
                        v20 = u128(0x3f800000, 0x0);
                        goto L_b22;
                    }
                    v23 = v16->f0x78_64 + ((uint32_t)v22 << 6);
                    v17 = *(uint128_t *)(v23 + 48);
                    v18 = *(uint128_t *)v23;
                    v19 = *(uint128_t *)(v23 + 16);
                    v20 = *(uint128_t *)(v23 + 32);
                    goto L_b22;
                }
                v5 = (struct s_1409b63d0_36 *)local_1b8;
            }
            v17 = 0;
            v18 = 0x3f800000;
            v19 = 0x3f80000000000000;
            v20 = u128(0x3f800000, 0x0);
            v4 = (struct s_1409b63d0_35 *)local_1c0;
            goto L_b22;
        }
    }
    *(uint64_u *)local_198 = 0x3f800000;
    *(uint64_u *)&local_198[8] = 0;
    *(uint64_u *)&local_198[16] = 0x3f80000000000000;
    *(uint64_u *)&local_198[24] = 0;
    *(uint64_u *)&local_198[32] = 0;
    *(uint64_u *)&local_198[40] = 0x3f800000;
    *(uint128_t *)&local_198[48] = 0;
    v17 = 0;
    v18 = 0x3f800000;
    v19 = 0x3f80000000000000;
    v20 = u128(0x3f800000, 0x0);
L_b22:
    v24 = *(uint128_t *)&local_198[16];
    v25 = *(uint128_t *)&local_198[32];
    v26 = *(uint128_t *)local_198;
    v27 = *(uint128_t *)&local_198[48];
    v28 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_198[88]));
    local_1c0 = (uint64_t)a1 + 112;
    v29 = v_fmul32x4(v17, v_fadd32x4(v_shuffle32x4(v24, v_shuffle32x4(v25, v24, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v30 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32);
    v35 = rcpps(v34);
    v36 = (uint32_t)v29;
    v37 = v_select32x4(v_fcmp_oeq32x4(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35));
    v38 = v_fmul32x4(v37, v18);
    v39 = v_fmul32x4(v37, v19);
    v40 = v_fmul32x4(v20, v37);
    v41 = (uint32_t)v38;
    v42 = v_fmuladd32x4(v25, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v26)));
    v43 = (uint32_t)v39;
    v44 = (uint32_t)v40;
    v45 = v_fmuladd32x4(v25, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v27)));
    v46 = v_shuffle32x4(v_fmuladd32x4(v25, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v26))), v25, 0, 1, 2, 7);
    v47 = a3->f0x70_32;
    v48 = v_shuffle32x4(v45, v27, 0, 1, 2, 7);
    v49 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v50 = v_fround_rtz32x4(v_fmul32x4(v48, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v49, v49)));
    v51 = v_shuffle32x4(v_fmuladd32x4(v25, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v26))), v24, 0, 1, 2, 7);
    v52 = a3->f0x60_32;
    v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
    v54 = a3->f0x80_32;
    v55 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v48), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v27), 0, 1, 2, 7);
    v56 = a3->f0x88_32;
    v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v58 = a3->f0x84_32;
    v59 = a3->f0x64_32;
    v60 = a3->f0x74_32;
    v61 = v_fmuladd32x4(v46, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v57, v57, 1, 3), 0x4200000042000000, v55))));
    v62 = a3->f0x68_32;
    v63 = v_fmuladd32x4(v46, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v42)));
    v64 = a3->f0x78_32;
    v65 = v_fmuladd32x4(v46, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v42)));
    if (__builtin_expect(!!(v28 == NULL), 0)) {
        v66 = (struct s_1409b63d0_41 *)local_1a8;
        v67 = ((uint64_t)rdi & 0xffffffffffffff00) | 255;
        v68 = 0;
        v69 = 0;
    } else {
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            v70 = (struct s_1409b63d0_35 *)(((uint64_t)v14 & 0xffffffffffffff00) | 255);
            v67 = ((uint64_t)rdi & 0xffffffffffffff00) | 255;
            sub_14543c910(((void *)(local_1c0)), 0, 0, 255, ((uint64_t)(local_138)), ((uint64_t)(local_198)));
            if (v28->f0x156_8 != 2) {
                v68 = 0;
            } else {
                local_e8 = v61;
                sub_14026e850(local_198, v28, ((uint64_t)(v14)), ((uint64_t)(&local_e8)), v7);
                v70 = (struct s_1409b63d0_35 *)__clobbered_r9;
                v68 = *(uint128_t *)local_198;
            }
            v66 = (struct s_1409b63d0_41 *)local_1a8;
            v4 = v14;
            v69 = 0;
        } else {
            v71 = *(uint128_t *)(((char *)((void *)v4)) + 192);
            v72 = *(uint128_t *)(((char *)((void *)v4)) + 144);
            v73 = *(uint128_t *)(((char *)((void *)v4)) + 160);
            v66 = (struct s_1409b63d0_41 *)local_1a8;
            v74 = *(uint128_t *)(((char *)((void *)v4)) + 176);
            v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v76 = v_fmul32x4(v_fadd32x4(v61, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v75, v75, 1, 3)), 0x4200000042000000, v_fneg32x4(v71))), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)a3->f0x110_32, 0, 1, 4, 3));
            v77 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
            v78 = v_fneg32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7));
            v79 = v_fmuladd32x4(v78, v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v77, v_shuffle32x4(v63, v63, 2, 0, 5, 7)));
            v80 = v_fmuladd32x4(v78, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v77, v_shuffle32x4(v65, v65, 2, 0, 5, 7)));
            v81 = v_shuffle32x4(v_fmul32x4(v79, v72), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = (uint128_t)as_u32(1.0f - a3->f0x120_f32);
            v84 = v_shuffle32x4(v_fmul32x4(v80, v72), 0, 0, 1, 2, 7);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v86 = v_fneg32x4(v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v72));
            v87 = v_fmuladd32x4(v86, v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)), v79);
            v88 = v_fmuladd32x4(v86, v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)), v80);
            v89 = v_shuffle32x4(v_fmul32x4(v87, v73), 0, 0, 1, 2, 7);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = (uint128_t)as_u32(1.0f - a3->f0x124_f32);
            v92 = v_fneg32x4(v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v73));
            v93 = v_fmuladd32x4(v92, v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)), v87);
            v94 = v_shuffle32x4(v_fmul32x4(v88, v73), 0, 0, 1, 2, 7);
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = v_shuffle32x4(v_fmul32x4(v93, v74), 0, 0, 1, 2, 7);
            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            v98 = v_fmuladd32x4(v92, v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)), v88);
            v99 = (uint128_t)as_u32(1.0f - a3->f0x128_f32);
            v100 = v_shuffle32x4(v_fmul32x4(v98, v74), 0, 0, 1, 2, 7);
            v101 = v_fneg32x4(v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v74));
            v102 = v_fmuladd32x4(v101, v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)), v93);
            v103 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v104 = v_fmuladd32x4(v101, v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)), v98);
            if (__builtin_expect(!!((v4->f0x26e_8 & 2) == 0), 0)) {
                v67 = ((uint64_t)rdi & 0xffffffffffffff00) | 255;
            } else {
                v67 = (uint32_t)sub_145022fb0(v4, ((uint64_t)(v14)));
            }
            *(uint128_t *)local_138 = v65;
            *(uint128_t *)&local_138[16] = v63;
            v105 = (void *)local_1c0;
            *(uint128_t *)local_198 = v104;
            *(uint128_t *)&local_198[16] = v102;
            sub_14543c910(v105, 0, v4, (uint8_t)v67, ((uint64_t)(local_138)), ((uint64_t)(local_198)));
            v106 = *(uint128_t *)(((char *)((void *)a3)) + 144);
            v107 = *(uint128_t *)(((char *)((void *)a3)) + 160);
            v108 = v_shuffle32x4(v_fmul32x4(v106, v63), 0, 0, 1, 2, 7);
            v109 = v_shuffle32x4(v_fmul32x4(v102, v107), 0, 0, 1, 2, 7);
            v110 = v_shuffle32x4(v_fmul32x4(v106, v65), 0, 0, 1, 2, 7);
            v111 = v_shuffle32x4(v_fmul32x4(v104, v107), 0, 0, 1, 2, 7);
            v112 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v113 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v114 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v115 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
            v70 = (struct s_1409b63d0_35 *)(uint64_t)v67;
            v68 = 0;
            v69 = v_shuffle32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))), 0, 4, 1, 5);
        }
        v5 = (struct s_1409b63d0_36 *)local_1b8;
        v14 = v70;
    }
    if (v66 == NULL) {
        v116 = (void *)local_1c0;
        local_1d0 = (uint64_t)local_198;
        local_1d8 = (uint64_t)local_138;
        v117 = 1;
        v118 = NULL;
        v119 = ((uint64_t)v14 & 0xffffffffffffff00) | 255;
        v120 = ((uint64_t)v4 & 0xffffffffffffff00) | 255;
        sub_14543c910(v116, v117, v118, v119, local_1d8, local_1d0);
        v121 = 0;
    } else if (v5 == NULL) {
        v120 = ((uint64_t)v4 & 0xffffffffffffff00) | 255;
        sub_14543c910(((void *)(local_1c0)), 1, 0, 255, ((uint64_t)(local_138)), ((uint64_t)(local_198)));
        if (v66->f0x156_8 != 2) {
            v121 = 0;
        } else {
            v122 = local_1ac;
            v123 = *(uint16_u *)local_1b0;
            v124 = *(uint64_u *)&local_198[72];
            local_f8 = v61;
            sub_14026e850(local_198, v66, v124, ((uint64_t)(&local_f8)), v123 | ((v10 & 0xff0000) | (v122 << 24)));
            v121 = *(uint128_t *)local_198;
        }
    } else {
        if (__builtin_expect(!!((v5->f0x26e_8 & 2) == 0), 0)) {
            v120 = ((uint64_t)v4 & 0xffffffffffffff00) | 255;
        } else {
            v120 = (uint32_t)sub_145022fb0(v5, a3->f0x20_64);
            v5 = (struct s_1409b63d0_36 *)local_1b8;
        }
        v125 = *(uint128_t *)(((char *)((void *)v5)) + 192);
        local_1d8 = (uint64_t)local_138;
        local_1d0 = (uint64_t)local_198;
        v126 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v125, v125, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v127 = v_fadd32x4(v61, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v126, v126, 1, 3)), 0x4200000042000000, v_fneg32x4(v125)));
        v128 = v_shuffle32x4(v127, v127, 2, 0, 5, 7);
        v129 = v_fneg32x4(v_shuffle32x4(v127, v127, 1, 2, 4, 7));
        *(uint128_t *)local_138 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_138[16] = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
        v130 = (void *)local_1c0;
        *(uint128_t *)local_198 = v_fmuladd32x4(v129, v_shuffle32x4(v65, v65, 2, 0, 5, 7), v_fmul32x4(v128, v_shuffle32x4(v65, v65, 1, 2, 4, 7)));
        *(uint128_t *)&local_198[16] = v_fmuladd32x4(v129, v_shuffle32x4(v63, v63, 2, 0, 5, 7), v_fmul32x4(v128, v_shuffle32x4(v63, v63, 1, 2, 4, 7)));
        v131 = 1;
        v132 = v120;
        sub_14543c910(v130, v131, v5, v132, local_1d8, local_1d0);
        v121 = 0;
    }
    v133 = a2->f0x18_8;
    *(ptr_u *)local_138 = v28;
    *(ptr_u *)&local_138[8] = v66;
    *(uint8_t *)&local_19a[1] = (v133 >> 1) & 1;
    *(uint8_t *)local_19a = v133 & 1;
    sub_14527ebf0(((struct s_14527ebf0_0 *)(local_198)), ((struct s_140104090_38 *)(local_138)), local_19a, 0);
    sub_14543f880(((struct s_14543f880_0 *)(((char *)((void *)a3)) + 72)), ((struct s_14543f880_1 *)(((char *)((void *)a3)) + 52)), ((struct s_14543f880_2 *)(local_198)), v67, (uint8_t)v120);
    if (a3->f0x50_8 != 1) {
        v134 = v_fsub32x4(v68, v121);
        v135 = v_shuffle32x4(v_fmul32x4(v134, v63), 0, 0, 1, 2, 7);
        v136 = v_shuffle32x4(v_fmul32x4(v134, v65), 0, 0, 1, 2, 7);
        v137 = v_fadd32x4(v_shuffle32x4(v136, v135, 0, 2, 4, 6), v_shuffle32x4(v136, v135, 1, 3, 5, 7));
        if ((a2->f0x18_8 & 2) != 0) {
            v138 = a3->f0x48_f32;
            v139 = f32_unordered(0.0f, v138);
            v140 = !f32_unordered(0.0f, v138);
            v141 = !f32_lessgreater(0.0f, v138);
            if (f32_lessgreater(0.0f, v138) || v139) {
                v142 = 0x3f800000;
            } else {
                v142 = 0;
            }
            a3->f0x48_32 = v142;
            a3->f0x4c_32 = 0;
            a3->f0x50_8 = v141 & v140;
        }
        v143 = (struct s_1409b5970_0 *)local_1c0;
        local_108 = v_fsub32x4(v69, v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7)));
        sub_1409b5960(v143, &local_108);
        v144 = ((char *)(a1)) + 498;
        *(uint8_t *)v144 = *(uint8_t *)v144 | 1;
        v145 = ((char *)((void *)a3)) + 176;
        *(v256_u *)(((char *)(a1)) + 464) = v256(0, 0, 0, 0);
        *(uint128_t *)v145 = 0;
        *(uint32_u *)&local_118[8] = a3->f0x50_32;
        *(uint64_u *)local_118 = a3->f0x48_64;
        sub_1409b5970(v143, ((struct s_14001b020_1 *)(local_118)), v145, 0);
        *(uint128_t *)(((char *)(a1)) + 80) = *(uint128_t *)*(uint64_u *)&local_198[80];
        v146 = *(v256_u *)(((char *)((void *)a3)) + 192);
        v147 = *(v256_u *)(((char *)((void *)a3)) + 240);
        *(v256_u *)(((char *)(a1)) + 32) = *(v256_u *)(((char *)((void *)a3)) + 224);
        *(v256_u *)a1 = v146;
        *(v256_u *)(((char *)(a1)) + 48) = v147;
        *(uint8_t *)(((char *)(a1)) + 97) = a3->f0x138_64 != 0;
    } else {
        a2->f0x48_64 = 0;
        sub_1409b3a80(a2);
    }
    return;
}

void sub_1409b6e70(struct s_1409b6e70_0 *a1, struct s_1409b6e70_1 *a2, void *a3, uint128_t a4)
{
    struct s_1409b6e70_32 *v1;
    struct s_1409b6e70_33 *v2, *v32, *v38;
    struct s_1409b6e70_34 *v3, *v4, *v7, *v10;
    uint8_t v5, v19, v31;
    struct s_1409b6e70_36 *v6;
    uint64_t v8, v30;
    float v9, v11, v17, v28, v44, v45, v46;
    uint32_t v12, v13, v14, v23, v24, v25, v37;
    uint16_t v15, v26;
    int32_t v16, v27;
    uint128_t v18, v22, v29, v33, v34, v39, v40, v41, v42, v43;
    v256_t v20, v21;
    struct s_1409b6e70_35 *v35;
    void *v36;
    uint8_t local_192[2];
    uint8_t local_190[12];
    uint64_t local_180;
    uint8_t local_178[19];
    uint8_t local_158[12];
    uint8_t local_148[96];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    a1->f0x70_64 = (uint64_t)a2;
    v1 = (struct s_1409b6e70_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_1409b6e70_33 *)v1->f0x20_64;
    }
    a1->f0x8_64 = (uint64_t)v2;
    v3 = (struct s_1409b6e70_34 *)a2->f0x0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_1409b6e70_34 *)v3->f0x20_64;
        a1->f0x0_64 = (uint64_t)v4;
        if (v4 == NULL) {
            *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
            v5 = a1->f0x91_8 & 0xfc;
        } else if (v2 == NULL) {
            *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
            v5 = a1->f0x91_8 & 0xfc;
        } else {
            v6 = (struct s_1409b6e70_36 *)sub_144ece020(v2);
            v7 = (struct s_1409b6e70_34 *)a1->f0x0_64;
            if ((v7->f0x26e_8 & 2) == 0) {
                v8 = ((uint64_t)v6 & 0xffffffffffffff00) | 255;
            } else {
                v8 = sub_145022fb0(((struct class_14667ad00 *)(v7)), v6->f0x0_64);
            }
            a1->f0x90_8 = v8;
            sub_1404483c0(((struct s_1404483c0_0 *)(local_178)), ((void *)(a2->f0x8_64)), v6, 0);
            v9 = *(float_u *)local_178;
            *(uint128_t *)(((char *)((void *)a1)) + 128) = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
            v10 = (struct s_1409b6e70_34 *)a1->f0x0_64;
            v11 = *(float_u *)&local_178[4];
            a1->f0x91_8 = ((f32_lessgreater(0.0f, v11) | f32_unordered(0.0f, v11)) << 1) | ((a1->f0x91_8 & 0xfc) | ((f32_lessgreater(v9, 0.0f) | f32_unordered(v9, 0.0f)) & (v10 != NULL)));
            v12 = a2->f0x54_32;
            if ((a2->f0x18_8 & 1) == 0) {
                v13 = v12 >> 24;
                v14 = v12;
                v15 = v12;
            } else {
                v16 = v12 >> 28;
                v17 = (float)v16;
                v13 = (uint32_t)((((uint64_t)(uint32_t)v16 << 32) | v12) >> 28);
                v14 = ((uint32_t)(v12 < 0x10000000) << 18) | v12 | 0x80000;
                __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm2, as_u32(v17 / v17), 0, 32),   &v18);
                v15 = (uint32_t)v18;
            }
            *(uint64_u *)local_148 = 0x3f800000;
            *(uint64_u *)&local_148[8] = 0;
            *(uint64_u *)&local_148[16] = 0x3f80000000000000;
            *(uint64_u *)&local_148[24] = 0;
            *(uint64_u *)&local_148[32] = 0;
            *(uint64_u *)&local_148[40] = 0x3f800000;
            *(uint128_t *)&local_148[48] = 0;
            sub_14017b1a0(v10, a1->f0x90_8, local_148, v15 | ((v14 & 0xff0000) | (v13 << 24)));
            v19 = a1->f0x91_8;
            v5 = v19;
            if (__builtin_expect(!!((v19 & 2) != 0), 0)) {
                local_78 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
                local_88 = *(uint128_t *)a3;
                sub_1448a1e50(a1, ((uint64_t)(&local_88)), local_148, ((char *)((void *)v6)) + 16, ((uint64_t)(&local_78)), 0);
                v5 = a1->f0x91_8;
            } else {
                v20 = *(v256_u *)local_148;
                v21 = *(v256_u *)&local_148[32];
                *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)&local_148[64];
                *(v256_u *)(((char *)((void *)a1)) + 48) = v21;
                *(v256_u *)(((char *)((void *)a1)) + 16) = v20;
            }
            v2 = (struct s_1409b6e70_33 *)a1->f0x8_64;
            a4 = __clobbered_xmm3;
        }
    } else {
        a1->f0x0_64 = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
        v5 = a1->f0x91_8 & 0xfc;
    }
    a1->f0x91_8 = v5 & 0xfb;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x26e_8 & 0x40) == 0) {
        return;
    }
    a1->f0x91_8 = v5 | 4;
    v22 = *(uint128_u *)a2;
    if (__builtin_expect(!!((((uint64_t)v22 != 0) & (a1->f0x0_64 == 0)) == 1 && *(uint8_t *)((uint64_t)v22 + 342) == 2), 0)) {
        v23 = a2->f0x54_32;
        if ((a2->f0x18_8 & 1) == 0) {
            v24 = v23 >> 24;
            v25 = v23;
            v26 = v23;
        } else {
            v27 = v23 >> 28;
            v28 = (float)v27;
            v24 = (uint32_t)((((uint64_t)(uint32_t)v27 << 32) | v23) >> 28);
            v25 = ((uint32_t)(v23 < 0x10000000) << 18) | v23 | 0x80000;
            __unknown("unlifted vcvtps2ph",   insert128(a4, as_u32(v28 / v28), 0, 32),   &v29);
            v26 = (uint32_t)v29;
        }
        v30 = v26 | ((v25 & 0xff0000) | (v24 << 24));
        sub_144e43930(((struct s_14002cd70_0 *)((uint64_t)v22)), ((struct s_14016a100_0 *)(&local_180)));
        sub_14026fee0(local_148, ((struct s_14002cd70_0 *)((uint64_t)v22)), local_180, v30);
    }
    *(uint8_t *)&local_178[18] = 0;
    *(uint16_u *)&local_178[16] = 257;
    *(uint64_u *)local_190 = 0x3f8000003f800000;
    *(uint64_u *)local_178 = 0x3f80000000000000;
    *(uint64_u *)&local_178[8] = 0x3f80000000000000;
    *(uint8_t *)&local_190[8] = 0;
    v31 = a2->f0x18_8;
    local_98 = v22;
    *(uint8_t *)&local_192[1] = (v31 >> 1) & 1;
    *(uint8_t *)local_192 = v31 & 1;
    sub_14527ebf0(((struct s_14527ebf0_0 *)(local_148)), ((struct s_140104090_38 *)(&local_98)), local_192, 0);
    sub_14543f880(((struct s_14543f880_0 *)(local_190)), ((struct s_14543f880_1 *)(local_178)), ((struct s_14543f880_2 *)(local_148)), (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x90_8, 0);
    if (*(uint8_t *)&local_190[8] == 1) {
        a2->f0x48_64 = 0;
        sub_1409b3a80(a2);
    } else {
        v32 = (struct s_1409b6e70_33 *)a1->f0x8_64;
        v33 = *(uint128_t *)(((char *)((void *)v32)) + 400);
        if (v32->f0x2f8_32 != 1) {
            v34 = (uint32_t)v33;
            v33 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v32)) + 176), v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v32)) + 160), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v32)) + 144))));
        }
        v35 = (struct s_1409b6e70_35 *)sub_145032b30(a1);
        local_b8 = 0;
        local_a8 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1409b7460(v35, 0, ((void *)(a1->f0x0_64)), a1->f0x90_8, ((uint64_t)(&local_b8)), ((uint64_t)(&local_a8)));
        local_c8 = v33;
        local_d8 = 0;
        sub_1409b7460(v35, 1, ((void *)(a1->f0x8_64)), 0, ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8)));
        local_e8 = 0;
        sub_1409b7450(v35, &local_e8);
        v36 = (void *)(a1->f0x8_64 + 720);
        v37 = *(uint32_u *)&local_190[8];
        *(uint64_u *)local_158 = *(uint64_u *)local_190;
        *(uint32_u *)&local_158[8] = v37;
        sub_1409b74a0(v35, ((struct s_14001b020_1 *)(local_158)), v36, 0);
        v38 = (struct s_1409b6e70_33 *)a1->f0x8_64;
        v39 = *(uint128_t *)(((char *)((void *)v38)) + 192);
        v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v41 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v40, v40, 1, 3)), 0x4200000042000000, v_fneg32x4(v39)), *(uint128_u *)(((char *)((void *)v38)) + 416));
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
        v45 = as_f32(rsqrtss(as_u32(v44)));
        v46 = v35->f0x90_f32 * 0.1f * v38->f0x2f4_f32 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v44) & as_u32(f32_fma(f32_fma(v45 * v45 * v44, -0.5f, 0.5f), v45, v45) * v44)) / (v38->f0x1ac_f32 * 6.2831855f);
        v35->f0xd8_32 = as_u32(v46) ^ 0x80000000;
        v35->f0xdc_f32 = v46;
        v35->f0xe2_8 = v35->f0xe2_8 | 1;
    }
    return;
}

void sub_1409b7450(void *a1, void *a2)
{
    *(uint128_t *)(((char *)(a1)) + 176) = *(uint128_t *)a2;
    return;
}

void sub_1409b7460(void *a1, uint32_t a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a2;
    *(ptr_u *)(((char *)(a1)) + (v3 << 3)) = a3;
    if (a3 != NULL) {
        v4 = ((char *)(a1)) + (v3 << 6);
        *(uint128_t *)(((char *)(v4)) + 16) = *(uint128_t *)v2;
        *(uint128_t *)(((char *)(v4)) + 32) = *(uint128_t *)v1;
        *(uint8_t *)(((char *)(a1)) + v3 + 224) = a4;
    }
    return;
}

void sub_1409b74a0(struct s_1409b74a0_0 *a1, struct s_1409b74a0_1 *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4;
    uint8_t local_48[12];
    uint128_t local_38;

    *(uint64_u *)local_48 = a2->f0x0_64;
    *(uint32_u *)&local_48[8] = a2->f0x8_32;
    sub_1409b7540(((struct s_1409b7540_0 *)(a1)), &local_38, ((struct s_140005030_32 *)(local_48)));
    v1 = local_38;
    v2 = rcpps(v1);
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v_fcmp_une32x4(v1, v1 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v2, v2);
    a1->f0xe2_8 = a1->f0xe2_8 & 0xfd;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        a3 = NULL;
        v3 = 0;
    } else {
        v4 = *(uint32_u *)a3;
        v3 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    }
    a1->f0xd0_64 = (uint64_t)a3;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v3;
    return;
}

void sub_1409b7540(struct s_1409b7540_0 *a1, void *a2, struct s_1409b7540_2 *a3)
{
    struct s_1409b7540_32 *v1;
    uint128_t v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v36, v37, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v51, v52, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95;
    uint8_t v5, v53;
    void *v6, *v34, *v35, *v38, *v54, *v82, *v83;
    struct s_1409b7540_33 *v50;
    uint64_t local_130;
    uint8_t local_128[48];
    uint8_t local_f8[12];

    v1 = (struct s_1409b7540_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a3->f0x0_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        if (__builtin_expect(!!((v1->f0x26e_8 & 2) != 0), 0)) {
            v5 = a1->f0xe0_8;
            v6 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v5 << 3) + 784);
            v7 = *(uint128_t *)(((char *)(v6)) + 64);
            v8 = *(uint128_t *)(((char *)(v6)) + 80);
            v9 = *(uint128_t *)(((char *)(v6)) + 96);
            v10 = *(uint128_t *)(((char *)(v6)) + 112);
            v11 = *(uint128_t *)(((char *)(v6)) + 128);
            v12 = *(uint128_t *)(((char *)(v6)) + 144);
            v13 = *(uint128_t *)(((char *)(v6)) + 160);
            v14 = *(uint128_t *)(((char *)(v6)) + 176);
            v15 = *(uint128_t *)(((char *)(v6)) + 192);
            if (__builtin_expect(!!((v_fcmp_une32x4(v4, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                v10 = v_fmul32x4(v4, v10);
                v12 = v_fmul32x4(v4, v12);
                v11 = v_fmul32x4(v4, v11);
                v13 = v_fmul32x4(v4, v13);
                v14 = v_fmul32x4(v14, v4);
                v15 = v_fmul32x4(v4, v15);
                v7 = v_fmul32x4(v4, v7);
                v8 = v_fmul32x4(v4, v8);
                v9 = v_fmul32x4(v4, v9);
            }
            v16 = a1->f0x10_32;
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = a1->f0x14_32;
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = a1->f0x20_32;
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = v_shuffle32x4(v10, v12, 0, 4, 1, 5);
            v23 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
            v24 = a1->f0x18_32;
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = a1->f0x24_32;
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = a1->f0x28_32;
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v31 = *(uint128_t *)&a1->f0x20_32;
            v30 = *(uint128_t *)&a1->f0x10_32;
            v32 = v_fmuladd32x4(v29, v_shuffle32x4(v_shuffle32x4(v10, v12, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v27, v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_fmuladd32x4(v21, v_shuffle32x4(v22, v23, 0, 4, 1, 5), v_fmuladd32x4(v25, v15, v_fmuladd32x4(v19, v14, v_fmul32x4(v17, v13))))));
            v33 = v_fmuladd32x4(v29, v9, v_fmuladd32x4(v27, v8, v_fmuladd32x4(v21, v7, v_fmuladd32x4(v25, v12, v_fmuladd32x4(v19, v11, v_fmul32x4(v17, v10))))));
            v34 = ((char *)((void *)a1)) + 48;
            *(uint128_t *)v34 = v32;
            v35 = ((char *)((void *)a1)) + 64;
            *(uint128_t *)v35 = v33;
            *(ptr_u *)local_128 = v1;
            *(uint64_u *)&local_128[8] = a1->f0x8_64;
            if ((uint8_t)sub_14543f820(local_128, a3, 0) != 0) {
                v36 = *(uint128_t *)v34;
                local_130 = (uint64_t)v35;
                *(uint128_t *)local_128 = v36;
                v37 = *(uint128_t *)v35;
                *(ptr_u *)local_f8 = local_128;
                *(uint32_u *)&local_f8[8] = 1;
                *(uint128_t *)&local_128[16] = v37;
                sub_14543ab80(((char *)((void *)v1)) + 768, ((struct s_140004ce0_1 *)(local_f8)), v5);
                v38 = (void *)local_130;
                *(uint128_t *)v34 = *(uint128_t *)local_128;
                *(uint128_t *)v38 = *(uint128_t *)&local_128[16];
                v31 = *(uint128_t *)&a1->f0x20_32;
                v33 = *(uint128_t *)v35;
                v30 = *(uint128_t *)&a1->f0x10_32;
                v32 = *(uint128_t *)v34;
            }
        } else {
            v39 = (uint128_t)as_u32(as_f32((uint32_t)v4) * v1->f0x2c_f32);
            sub_1451987d0(v1, local_128);
            v31 = *(uint128_t *)&a1->f0x20_32;
            v30 = *(uint128_t *)&a1->f0x10_32;
            v40 = v_fmul32x4(v4, *(uint128_u *)&local_128[16]);
            v41 = v_fmul32x4(v4, *(uint128_u *)&local_128[32]);
            v32 = v_fmul32x4(v30, v_shuffle32x4(v39, v39, 0, 0, 0, 0));
            v42 = (uint128_t)as_u32(as_f32((uint32_t)v31) * as_f32((uint32_t)v4));
            v43 = v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)local_128);
            *(uint128_t *)(((char *)((void *)a1)) + 48) = v32;
            v44 = a1->f0x24_32;
            v45 = a1->f0x28_32;
            v33 = v_fmuladd32x4(v41, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v43));
            *(uint128_t *)(((char *)((void *)a1)) + 64) = v33;
        }
        v46 = v_shuffle32x4(v_fmul32x4(v30, v32), 0, 0, 1, 2, 7);
        v47 = v_shuffle32x4(v_fmul32x4(v31, v33), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
    }
    v50 = (struct s_1409b7540_33 *)a1->f0x8_64;
    if (v50 == NULL) {
        *(uint128_t *)a2 = v2;
        return;
    }
    v51 = a3->f0x4_32;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    if (__builtin_expect(!!((v50->f0x26e_8 & 2) != 0), 0)) {
        v53 = a1->f0xe1_8;
        v54 = *(ptr_u *)(((char *)((void *)v50)) + ((uint64_t)v53 << 3) + 784);
        v55 = *(uint128_t *)(((char *)(v54)) + 64);
        v56 = *(uint128_t *)(((char *)(v54)) + 80);
        v57 = *(uint128_t *)(((char *)(v54)) + 96);
        v58 = *(uint128_t *)(((char *)(v54)) + 112);
        v59 = *(uint128_t *)(((char *)(v54)) + 128);
        v60 = *(uint128_t *)(((char *)(v54)) + 144);
        v61 = *(uint128_t *)(((char *)(v54)) + 160);
        v62 = *(uint128_t *)(((char *)(v54)) + 176);
        v63 = *(uint128_t *)(((char *)(v54)) + 192);
        if ((v_fcmp_une32x4(v52, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v58 = v_fmul32x4(v52, v58);
            v60 = v_fmul32x4(v52, v60);
            v59 = v_fmul32x4(v52, v59);
            v61 = v_fmul32x4(v52, v61);
            v62 = v_fmul32x4(v62, v52);
            v63 = v_fmul32x4(v63, v52);
            v55 = v_fmul32x4(v52, v55);
            v56 = v_fmul32x4(v52, v56);
            v57 = v_fmul32x4(v52, v57);
        }
        v64 = a1->f0x50_32;
        v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
        v66 = a1->f0x54_32;
        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
        v68 = v_shuffle32x4(v58, v60, 0, 4, 1, 5);
        v69 = v_shuffle32x4(v59, 0, 0, 4, 1, 5);
        v70 = a1->f0x60_32;
        v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
        v72 = a1->f0x58_32;
        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        v74 = a1->f0x64_32;
        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
        v76 = a1->f0x68_32;
        v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
        v78 = *(uint128_t *)&a1->f0x50_32;
        v79 = v_fmuladd32x4(v77, v57, v_fmuladd32x4(v75, v56, v_fmuladd32x4(v71, v55, v_fmuladd32x4(v73, v60, v_fmuladd32x4(v67, v59, v_fmul32x4(v65, v58))))));
        v80 = v_fmuladd32x4(v77, v_shuffle32x4(v_shuffle32x4(v58, v60, 2, 6, 3, 7), v_shuffle32x4(v59, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v75, v_shuffle32x4(v68, v69, 2, 6, 3, 7), v_fmuladd32x4(v71, v_shuffle32x4(v68, v69, 0, 4, 1, 5), v_fmuladd32x4(v73, v63, v_fmuladd32x4(v67, v62, v_fmul32x4(v65, v61))))));
        v81 = *(uint128_t *)&a1->f0x60_32;
        v82 = ((char *)((void *)a1)) + 112;
        *(uint128_t *)v82 = v80;
        v83 = ((char *)((void *)a1)) + 128;
        *(uint64_u *)local_128 = a1->f0x0_64;
        *(uint128_t *)v83 = v79;
        *(ptr_u *)&local_128[8] = v50;
        if ((uint8_t)sub_14543f820(local_128, a3, 1) != 0) {
            *(uint128_t *)local_128 = *(uint128_t *)v82;
            v84 = *(uint128_t *)v83;
            *(ptr_u *)local_f8 = local_128;
            *(uint32_u *)&local_f8[8] = 1;
            *(uint128_t *)&local_128[16] = v84;
            sub_14543ab80(((char *)((void *)v50)) + 768, ((struct s_140004ce0_1 *)(local_f8)), v53);
            *(uint128_t *)v82 = *(uint128_t *)local_128;
            *(uint128_t *)v83 = *(uint128_t *)&local_128[16];
            v78 = *(uint128_t *)&a1->f0x50_32;
            v80 = *(uint128_t *)v82;
            v81 = *(uint128_t *)&a1->f0x60_32;
            v79 = *(uint128_t *)v83;
        }
    } else {
        v85 = (uint128_t)as_u32(as_f32((uint32_t)v52) * v50->f0x2c_f32);
        sub_1451987d0(v50, local_128);
        v81 = *(uint128_t *)&a1->f0x60_32;
        v78 = *(uint128_t *)&a1->f0x50_32;
        v86 = v_fmul32x4(v52, *(uint128_u *)&local_128[16]);
        v87 = v_fmul32x4(v52, *(uint128_u *)&local_128[32]);
        v80 = v_fmul32x4(v78, v_shuffle32x4(v85, v85, 0, 0, 0, 0));
        v88 = (uint128_t)as_u32(as_f32((uint32_t)v81) * as_f32((uint32_t)v52));
        v89 = v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)local_128);
        *(uint128_t *)(((char *)((void *)a1)) + 112) = v80;
        v90 = a1->f0x64_32;
        v91 = a1->f0x68_32;
        v79 = v_fmuladd32x4(v87, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v89));
        *(uint128_t *)(((char *)((void *)a1)) + 128) = v79;
    }
    v92 = v_shuffle32x4(v_fmul32x4(v78, v80), 0, 0, 1, 2, 7);
    v93 = v_shuffle32x4(v_fmul32x4(v81, v79), 0, 0, 1, 2, 7);
    v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v95 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v2 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)), v2));
    *(uint128_t *)a2 = v2;
    return;
}

void sub_1409b7b10(uint64_t a1, struct s_1409c02d0_1 *a2, void *a3, void *a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    sub_1409c02d0(a1, a2, ((uint64_t)(&local_28)), ((uint64_t)(&local_18)), 0);
    return;
}

void sub_1409b7b50(void *a1, uint8_t a2)
{
    uint128_t v1;

    v1 = a2;
    *(uint128_t *)a1 = v_eq32x4(v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0) & u128(0x100000004, 0x200000001), u128(0x100000004, 0x200000001)) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    return;
}

void sub_1409b7b80(struct s_1409b7b80_0 *a1, struct s_1409b7b80_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1409b7b80_32 *v1;
    uint64_t v2, v7, v8, v9, v10, v11, v14, v22, v57, v62, v63, v66, v68, v69, v73, v76;
    void *v3, *v15, *v17, *v19, *v20, *v58, *v60, *v61, *v64, *v74, *v75;
    uint128_t v4, v6, v21, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v67,
        v78, v79, v81, v82;
    int32_t v5;
    uint16_t v12, v71;
    struct s_1409b7b80_33 *v13;
    struct s_1409b7b80_34 *v16;
    struct s_1409b7b80_35 *v18;
    float v29, v70, v80;
    uint8_t v59;
    uint32_t v65, v77;
    struct s_1409b7b80_36 *v72;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[96];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1409b7b80_32 *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    if (a3 == 0) {
        v2 = a2->f0x54_32;
        v3 = (void *)v1->f0x0_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
        VTCALL(v3, 1)(v1, v2, (uint32_t)(uint16_t)v4 | 0x10000);
    }
    v5 = v1->f0x24_32;
    a1->f0x20_64 = (uint64_t)a1 + 48;
    a1->f0x28_32 = v5;
    a1->f0x18_32 = 0;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        a1->f0xc_64 = 0;
        v6 = 0;
    } else {
        v7 = (uint64_t)(uint32_t)v5 << 2;
        v8 = (v7 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v9 = (uint64_t)&local_168 - v8;
        *(uint64_u *)&local_148[80] = v9;
        memset(((void *)(v9)), 0, v7);
        if (v5 < 1) {
            a1->f0xc_64 = 0;
            v6 = 0;
        } else {
            *(uint8_t *)&local_148[95] = a3;
            *(ptr_u *)&local_148[64] = a2;
            *(ptr_u *)&local_148[56] = v1;
            *(uint64_u *)&local_148[72] = (uint32_t)v5;
            v10 = 0;
            v11 = 56;
            do {
                v12 = *(uint16_u *)(v1->f0x28_64 + (v10 << 1));
                v13 = (struct s_1409b7b80_33 *)sub_145033d30();
                v14 = v13->f0x8_64 + v12 * v13->f0x14_32;
                v15 = (void *)(v14 + 56);
                v16 = (struct s_1409b7b80_34 *)sub_14507deb0(*(uint64_u *)v15);
                v17 = (void *)a1->f0x20_64;
                if (__builtin_expect(!!(v16 == NULL), 1)) {
                    *(uint64_u *)(((char *)(v17)) + v11 - 8) = 0;
                } else {
                    v18 = (struct s_1409b7b80_35 *)v16->f0x20_64;
                    v19 = ((char *)(v17)) + v11;
                    *(ptr_u *)(((char *)(v19)) - 8) = v18;
                    if (v18 == NULL) goto continue_b10;
                    v20 = (void *)(v14 + 32);
                    v21 = *(uint128_t *)v20;
                    if (__builtin_expect(!!((v18->f0x26e_8 & 2) != 0), 0)) {
                        v22 = sub_145022fb0(((struct class_14667ad00 *)(v18)), *(uint64_u *)v15);
                        local_168 = *(uint128_t *)v14;
                        sub_1409bbad0(v18, local_148, &local_168, (uint8_t)v22);
                        v23 = *(uint32_u *)(v14 + 28);
                        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                        v25 = (uint32_t)v21;
                        v26 = v_fmul32x4(v21, v_fmuladd32x4(v_fmul32x4(v24, *(uint128_u *)&local_148[32]), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v24, *(uint128_u *)&local_148[16]), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v24, *(uint128_u *)local_148), v_shuffle32x4(v25, v25, 0, 0, 0, 0)))));
                    } else {
                        v27 = *(uint32_u *)(v14 + 28);
                        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                        v29 = as_f32((uint32_t)v28) * v18->f0x2c_f32;
                        *(float_u *)v19 = v29;
                        sub_1451987d0(v18, local_148);
                        v30 = v_fmul32x4(v28, *(uint128_u *)local_148);
                        v31 = v_fmul32x4(v28, *(uint128_u *)&local_148[32]);
                        v32 = v_fmul32x4(v28, *(uint128_u *)&local_148[16]);
                        v33 = v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0);
                        *(uint128_t *)(((char *)(v19)) - 56) = v30;
                        *(uint128_t *)(((char *)(v19)) - 40) = v32;
                        *(uint128_t *)(((char *)(v19)) - 24) = v31;
                        v34 = *(uint128_t *)(((char *)((void *)v18)) + 192);
                        v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v36 = insert128(0, (uint64_t)v33, 64, 64);
                        v37 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v35, v35, 1, 3)), 0x4200000042000000, v_fneg32x4(v34)), *(uint128_u *)v14);
                        v38 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v39 = v_shuffle32x4(v_shuffle32x4(v37, 0, 2, 6, 3, 7), v38, 0, 1, 4, 3);
                        v40 = v_shuffle32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v37, 0, 4, -1, -1);
                        v41 = v_shuffle32x4(v_shuffle32x4(v36, v38, -1, 6, -1, -1), v37, 0, 1, 5, 3);
                        v42 = (uint32_t)v30;
                        v43 = v_fmuladd32x4(v40, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v41, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
                        v44 = (uint32_t)v32;
                        v45 = v_fmuladd32x4(v40, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v41, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
                        v46 = (uint32_t)v31;
                        v47 = v_shuffle32x4(v37, v37, 2, 2, 6, 6);
                        v48 = v_fmuladd32x4(v40, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v41, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
                        v49 = v_shuffle32x4(v37, v37, 1, 1, 5, 5);
                        v50 = (uint32_t)v37;
                        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                        v52 = (uint32_t)v21;
                        v26 = v_fmul32x4(v21, v_fmuladd32x4(v_fadd32x4(v36, v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v48, v_fmuladd32x4(v_fneg32x4(v51), v45, v_fmul32x4(v43, v49)))), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v51, v48, v_fneg32x4(v_fmuladd32x4(v45, 0, v_fmul32x4(v47, v43)))), v_shuffle32x4(0, v33, 0, 5, 2, 7)), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v49), v48, v_fmuladd32x4(v47, v45, v_fneg32x4(v_fmul32x4(v43, 0)))), v_shuffle32x4(0, v33, 4, 1, 2, 3)), v_shuffle32x4(v52, v52, 0, 0, 0, 0)))));
                    }
                    v53 = v_shuffle32x4(v26, 0, 0, 1, 2, 7);
                    v54 = *(uint128_t *)v20;
                    v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v56 = v_fmul32x4(v54, v54);
                    *(float_u *)(*(uint64_u *)&local_148[80] + (v10 << 2)) = as_f32((uint32_t)v_shuffle32x4(v56, v56, 3, 3, 7, 7)) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
                }
            continue_b10:
                v57 = *(uint64_u *)&local_148[72];
                v1 = ((struct s_1409b7b80_32 *)(*(ptr_u *)&local_148[56]));
                v10 = v10 + 1;
                v11 = v11 + 64;
            } while (v57 != v10);
            v58 = (void *)a1->f0x20_64;
            v59 = *(uint8_t *)&local_148[95];
            v60 = *(ptr_u *)&local_148[80];
            v61 = ((char *)(v58)) + 48;
            v62 = 0;
            v6 = 0;
            do {
                v63 = *(uint64_u *)(((char *)(v58)) + (v62 << 6) + 48);
                if (v63 == 0) goto continue_b18;
                v64 = v61;
                v65 = 0;
                v66 = 0;
                do {
                    if (v63 == *(uint64_u *)v64) {
                        v65 = as_u32(as_f32(v65) + *(float_u *)(((char *)(v60)) + (v66 << 2)));
                    }
                    v66 = v66 + 1;
                    v64 = ((char *)(v64)) + 64;
                } while (v57 != v66);
                v67 = v65;
                v6 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v6);
            continue_b18:
                v62 = v62 + 1;
            } while (v62 != v57);
            a1->f0xc_64 = 0;
            if (v59 == 0) {
                v68 = 0;
                v69 = 48;
                v70 = 0.0f;
                do {
                    v71 = *(uint16_u *)(v1->f0x28_64 + (v68 << 1));
                    v72 = (struct s_1409b7b80_36 *)sub_145033d30();
                    v73 = v71 * v72->f0x14_32;
                    v74 = (void *)v72->f0x8_64;
                    if (*(uint64_u *)(a1->f0x20_64 + v69) == 0) {
                        v75 = ((char *)(v74)) + v73;
                        v76 = *(uint64_u *)(((char *)(v75)) + 56);
                        v77 = *(uint32_u *)(*(uint64_u *)&local_148[64] + 84);
                        local_158 = *(uint128_t *)v75;
                        sub_1401791d0(&local_158, v76, local_148, v77);
                        v78 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_148, *(uint128_u *)(((char *)(v75)) + 32)), 0, 0, 1, 2, 7);
                        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        a1->f0x10_f32 = f32_fma(-as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))), *(float_u *)(((char *)(v75)) + 44), a1->f0x10_f32);
                        v70 = a1->f0xc_f32;
                    }
                    v80 = v70 + *(float_u *)(((char *)(v74)) + v73 + 12);
                    v68 = v68 + 1;
                    a1->f0xc_f32 = v80;
                    v69 = v69 + 64;
                    v70 = v80;
                } while (*(uint64_u *)&local_148[72] != v68);
            }
        }
    }
    v81 = rcpps(v6);
    v82 = v_fmuladd32x4(v6, v81, u128(0xbf800000bf800000, 0xbf800000bf800000));
    a1->f0x8_32 = ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) == 0.0f), 0, 32) & insert128(v82, as_u32(f32_fma(-as_f32((uint32_t)v82), as_f32((uint32_t)v81), as_f32((uint32_t)v81))), 0, 32);
    v1->f0x4c_32 = 0;
    return;
}

float class_14668af90::vf1(uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v52, v53;
    uint128_t v2, v7, v8, v9, v22, v25, v26, v27, v28, v29, v30, v31, v34, v35, v36, v37, v40, v60, v61,
        v63, v64, v65, v66, v67, v68, v69, v70;
    uint64_t v3, v6, v10, v11, v12, v13, v14, v15, v21, v33, v38, v42, v43, v46, v48, v49, v57, v58, v59;
    uint16_t v4, v17, v23, v44, v55, v62;
    struct s_1409b80f0_33 *v5;
    void *v16, *v19, *v32, *v39, *v41, *v50, *v51;
    struct s_1409b80f0_34 *v18;
    uint32_t v20;
    struct s_1409b80f0_35 *v24;
    struct s_1409b80f0_32 *v45, *v71;
    bool v47;
    struct s_1409b80f0_36 *v54;
    struct s_1409b80f0_37 *v56;
    float v72;
    uint8_t local_128[112];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = *(uint16_u *)(this->f0x28_64 + (v3 << 1));
            v5 = (struct s_1409b80f0_33 *)sub_145033d30();
            v6 = v5->f0x8_64 + v4 * v5->f0x14_32;
            sub_1402b26e0(*(uint64_u *)(v6 + 56), local_128, a2);
            v7 = *(uint32_u *)(v6 + 16);
            v8 = *(uint32_u *)(v6 + 20);
            v9 = *(uint32_u *)(v6 + 24);
            v3 = v3 + 1;
            *(uint128_t *)v6 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&local_128[16], v_fmuladd32x4(*(uint128_t *)local_128, v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_128[48]))), *(uint128_u *)v6, 0, 1, 2, 7);
        } while ((uint64_t)v1 != v3);
        if (v1 == 1) {
            v2 = 0;
        } else {
            v10 = (int64_t)v1 << 4;
            __chkstk();
            v11 = (uint64_t)local_128 - v10;
            __chkstk();
            v12 = v11 - v10;
            v13 = (uint32_t)(v1 - 1);
            *(uint128_t *)v11 = 0;
            *(uint64_u *)&local_128[96] = v12;
            v14 = v13 << 4;
            v15 = v12 + v14;
            v16 = (void *)this->f0x28_64;
            *(uint128_t *)v15 = 0;
            *(uint64_u *)&local_128[72] = v15;
            v17 = *(uint16_u *)v16;
            v18 = (struct s_1409b80f0_34 *)sub_145033d30();
            v19 = (void *)v18->f0x8_64;
            *(uint64_u *)&local_128[88] = v17;
            v20 = v18->f0x14_32;
            *(uint64_u *)&local_128[80] = v13;
            *(uint64_u *)&local_128[104] = v11;
            v21 = 2;
            v22 = *(uint128_t *)(((char *)(v19)) + v20 * v17);
            v2 = 0;
            do {
                v23 = *(uint16_u *)(((char *)(v16)) + v21);
                v24 = (struct s_1409b80f0_35 *)sub_145033d30();
                v25 = *(uint128_t *)(v24->f0x8_64 + v23 * v24->f0x14_32);
                v26 = v_fsub32x4(v25, v22);
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = rsqrtps(v29);
                v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
                if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                    v32 = *(ptr_u *)&local_128[104];
                    v33 = v21 << 3;
                    *(uint128_t *)(*(uint64_u *)&local_128[96] + v33 - 16) = 0;
                    *(uint128_t *)(((char *)(v32)) + v33) = 0;
                } else {
                    v34 = rcpps(v31);
                    v32 = *(ptr_u *)&local_128[104];
                    v35 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34);
                    v36 = v_fmul32x4(v35, v26);
                    v37 = v_fmuladd32x4(v_fneg32x4(v26), v35, u128(0x8000000080000000, 0x8000000080000000));
                    v38 = v21 << 3;
                    *(uint128_t *)(*(uint64_u *)&local_128[96] + v38 - 16) = v36;
                    v39 = *(ptr_u *)&local_128[72];
                    *(uint128_t *)(((char *)(v32)) + v38) = v37;
                    *(uint128_t *)v39 = v36;
                    v40 = *(uint128_t *)v32;
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v40)) & 7) != 0), 0)) {
                        v37 = v40;
                    }
                    *(uint128_t *)v32 = v37;
                    v22 = v25;
                }
                v2 = v_fadd32x4(v31, v2);
                v21 = v21 + 2;
                v13 = v13 - 1;
            } while (v13 != 0);
            v41 = *(ptr_u *)&local_128[96];
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v41)) & 7) == 0), 0)) {
                v42 = (uint32_t)(v1 > 2 ? v1 : 2);
                v43 = 1;
                do {
                    v44 = *(uint16_u *)(this->f0x28_64 + (v43 << 1));
                    v45 = (struct s_1409b80f0_32 *)sub_145033d30();
                    v43 = v43 + 1;
                    *(uint128_t *)(v45->f0x8_64 + v44 * v45->f0x14_32 + 32) = 0;
                } while (v42 != v43);
            } else {
                v46 = *(uint64_u *)&local_128[80];
                v47 = v1 != 2;
                if (__builtin_expect(!!(v47), 0)) {
                    v48 = (uint64_t)((int32_t)v46 > 2 ? (uint32_t)v46 : 2) << 4;
                    v49 = 16;
                    for (;;) {
                        v50 = ((char *)(v32)) + v49;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v50)) & 7) == 0) {
                            *(uint128_t *)v50 = *(uint128_t *)(((char *)(v50)) - 16);
                        }
                        v49 = v49 + 16;
                        if (v48 == v49) break;
                    }
                }
                v51 = ((char *)(v41)) + ((uint64_t)(uint32_t)(v1 - 2) << 4);
                v52 = v46;
                do {
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v51)) & 7) == 0), 0)) {
                        *(uint128_t *)v51 = *(uint128_t *)(((char *)(v51)) + 16);
                    }
                    v53 = v52 - 1;
                    v51 = ((char *)(v51)) - 16;
                    v52 = v53;
                } while (v52 > 0);
                v54 = (struct s_1409b80f0_36 *)sub_145033d30();
                *(uint128_t *)(v54->f0x8_64 + (uint32_t)*(uint64_u *)&local_128[88] * v54->f0x14_32 + 32) = v_shuffle32x4(*(uint128_t *)v41, 0x3f800000, 0, 1, 2, 4);
                v55 = *(uint16_u *)(this->f0x28_64 + (v46 << 1));
                v56 = (struct s_1409b80f0_37 *)sub_145033d30();
                *(uint128_t *)(v56->f0x8_64 + v55 * v56->f0x14_32 + 32) = v_shuffle32x4(*(uint128_t *)(((char *)(v32)) + v14), 0x3f800000, 0, 1, 2, 4);
                if (__builtin_expect(!!(v47), 0)) {
                    v57 = ((int32_t)v46 > 2 ? (uint32_t)v46 : 2) << 1;
                    v58 = 2;
                    for (;;) {
                        v59 = v58 << 3;
                        v60 = *(uint128_t *)(((char *)(v41)) + v59);
                        v61 = *(uint128_t *)(((char *)(v32)) + v59);
                        v62 = *(uint16_u *)(this->f0x28_64 + v58);
                        v63 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v61, v60));
                        v64 = v_shuffle32x4(v_fmul32x4(v61, v60), 0, 0, 1, 2, 7);
                        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        v66 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                        v69 = rsqrtps(v68);
                        v70 = v_shuffle32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v63), v_fmax_x86_32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)))), 0, 1, 2, 7);
                        v71 = (struct s_1409b80f0_32 *)sub_145033d30();
                        v58 = v58 + 2;
                        *(uint128_t *)(v71->f0x8_64 + v62 * v71->f0x14_32 + 32) = v70;
                        v32 = *(ptr_u *)&local_128[104];
                        if (v57 == v58) break;
                    }
                }
            }
        }
    }
    this->f0x3c_32 = v2;
    v72 = as_f32((uint32_t)v2) - this->f0x38_f32;
    this->f0x40_f32 = v72;
    this->f0x50_8 = (this->f0x50_8 & 0xfe) | (v72 >= 0.0f);
    return v72;
}

void sub_1409b8600(uint64_t a1, struct s_1409b8600_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint128_t xmm9;
    uint128_t xmm0;
    uint128_t xmm1;
    int32_t v1, v4, v13, v16, v22, v46, v47, v60;
    uint8_t v2, v3, v5, v9, v14, v61, v66, v77;
    int32_t v6, v11;
    float v7, v12;
    uint128_t v8, v15, v36, v37, v45, v54, v55, v56, v57, v58, v62, v65, v67, v68, v70, v73, v74, v75,
        v80, v81, v82, v83;
    uint64_t v10, v18, v19, v20, v21, v24, v26, v27, v29, v31, v32, v33, v35, v38, v39, v41, v51, v52,
        v53, v76, v78, v79, v85;
    struct s_1409b8600_32 *v17, *v63;
    struct s_1409b8600_33 *v23;
    uint16_t v25, v69;
    struct s_1409b8600_34 *v28;
    void *v30, *v34, *v49, *v50, *v84, *v86;
    bool v40, v43;
    struct s_1409b8600_40 *v42;
    struct s_14517cff0_3 *v44;
    struct s_1409b8600_42 *v48;
    struct s_1409b8600_36 *v59;
    struct s_1409b8600_35 *v64;
    struct s_1409b8600_38 *v71;
    struct s_1409b8600_37 *v72;
    uint8_t local_3e0[8];
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint64_t local_3c8;
    uint64_t local_3c0;
    uint64_t local_3b8;
    uint8_t local_3b0[35];
    uint8_t local_388[93];
    uint8_t local_328[12];
    uint8_t local_318[84];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[208];

    local_3c8 = a1;
    v1 = a2->f0x54_32;
    v2 = a2->f0x18_8;
    local_3b8 = a4;
    if ((v2 & 1) == 0) {
        v3 = v1 >> 16;
        v4 = v1;
        v5 = v1 >> 24;
    } else {
        v6 = v1 >> 28;
        v7 = (float)v6;
        v5 = (v6 << 4) | v6;
        v3 = ((v1 < 0x10000000) << 2) | (uint8_t)(v1 >> 16) | 8;
        __unknown("unlifted vcvtps2ph",   insert128(xmm0, as_u32(v7 / v7), 0, 32),   &v8);
        v4 = v8;
    }
    v9 = a6;
    v10 = (a4 & 0xffffffffffffff00) | v9;
    if ((v2 & 2) != 0) {
        v11 = v1 >> 28;
        v12 = (float)v11;
        v13 = (v11 << 4) | v11;
        v14 = ((v1 < 0x10000000) << 2) | (uint8_t)(v1 >> 16) | 8;
        __unknown("unlifted vcvtps2ph",   insert128(xmm1, as_u32(v12 / v12), 0, 32),   &v15);
        v16 = v15;
    } else {
        v13 = v1 >> 24;
        v14 = v1 >> 16;
        v16 = v1;
    }
    v17 = (struct s_1409b8600_32 *)a2->f0x0_64;
    v18 = a3 + 32;
    v19 = *(uint64_u *)v18;
    v20 = a3 + 24;
    v21 = *(uint64_u *)v20;
    local_3d8 = a2->f0x8_64;
    local_3c0 = v19;
    local_3d0 = (uint64_t)v17;
    if (v9 == 0) {
        *(uint32_u *)local_3e0 = v13;
        v22 = ((uint32_t)v3 << 16) | ((uint32_t)v5 << 24);
        VCALL(a3, 1)(a3, (uint16_t)v4 | v22, (uint16_t)v16 | (((uint32_t)v14 << 16) | ((uint32_t)(uint8_t)v13 << 24)), v22);
        if (__builtin_expect(!!(*(uint8_t *)(a3 + 241) == 1), 0)) {
            sub_1453d5b60(((struct s_140115100_35 *)(local_318)));
            v23 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v24 = *(uint64_u *)v20;
            v25 = 0xffff;
            v26 = v23->f0x28_64;
            v27 = v26 + ((uint32_t)(uint16_t)v24 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v27 + 8) != (uint16_t)(v24 >> 16)), 0)) {
                v28 = (struct s_1409b8600_34 *)local_3d8;
                v29 = (v26 & 0xffffffffffff0000) | 0xffff;
            } else {
                v28 = (struct s_1409b8600_34 *)local_3d8;
                v30 = *(ptr_u *)v27;
                if (v30 == NULL) {
                    v29 = (v27 & 0xffffffffffff0000) | 0xffff;
                } else {
                    v31 = v24 >> 32;
                    if ((uint16_t)(v24 >> 32) == 0xfffe) {
                        v29 = (v27 & 0xffffffffffff0000) | 0xfffe;
                    } else {
                        v29 = ((uint64_t)(sub_1403dc2f0(v30, v31)));
                        v23 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    }
                }
            }
            *(uint16_u *)&local_318[40] = v29;
            *(uint16_u *)&local_318[80] = v29;
            v32 = *(uint64_u *)v18;
            v33 = v23->f0x28_64 + ((uint32_t)(uint16_t)v32 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v33 + 8) == (uint16_t)(v32 >> 16)), 1)) {
                v34 = *(ptr_u *)v33;
                if (v34 != NULL) {
                    v35 = v32 >> 32;
                    if ((uint16_t)(v32 >> 32) == 0xfffe) {
                        v25 = 0xfffe;
                    } else {
                        v25 = (uint16_t)sub_1403dc2f0(v34, v35);
                    }
                }
            }
            *(uint16_u *)&local_318[42] = v25;
            *(uint16_u *)&local_318[82] = v25;
            *(uint64_u *)&local_318[48] = *(uint64_u *)(a3 + 52);
            *(uint64_u *)&local_318[56] = *(uint64_u *)(a3 + 60);
            *(uint32_u *)&local_318[63] = *(uint32_u *)(a3 + 67);
            v36 = *(uint128_t *)(a3 + 176);
            v37 = *(uint32_u *)(a3 + 188);
            local_1c8 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
            local_1d8 = v36;
            sub_14489d1f0(((void *)(a3)), local_1e8);
            sub_14489d1e0(((void *)(a3)), local_1f8);
            sub_14517cb20(((struct s_14517cb20_0 *)(local_1b8)), local_1f8, local_1e8, &local_1d8, ((uint64_t)(&local_1c8)), 0, 0);
            *(uint128_t *)local_1b8 = v_shuffle32x4(*(uint128_t *)(a3 + 128), *(uint128_u *)local_1b8, 0, 1, 2, 7);
            *(uint128_t *)&local_1b8[16] = v_shuffle32x4(*(uint128_t *)(a3 + 144), *(uint128_u *)&local_1b8[16], 0, 1, 2, 7);
            v38 = *(uint64_u *)(a3 + 248);
            v39 = *(uint64_u *)(a3 + 256);
            *(uint64_u *)&local_1b8[192] = v38;
            *(uint64_u *)&local_1b8[200] = v39;
            v40 = v28 == NULL;
            if (v40) {
                v41 = 0;
            } else {
                v41 = *(uint64_u *)(v28->f0x8_64 + 32);
            }
            v42 = (struct s_1409b8600_40 *)local_3d0;
            v43 = v42 == NULL;
            if (v43) {
                v44 = NULL;
            } else {
                v44 = ((struct s_1402ac1e0_2 *)(*(ptr_u *)(v42->f0x8_64 + 32)));
            }
            sub_14517cff0(((struct s_14517cff0_0 *)(local_1b8)), v38, v39, v44, v41);
            sub_14517cc10(((struct s_140115100_35 *)(local_318)), ((struct s_140006c10_32 *)(local_1b8)), 5, 0);
            *(uint64_u *)&local_388[72] = 0;
            *(uint64_u *)&local_3b0[24] = 0;
            *(uint32_u *)&local_388[80] = 0;
            *(uint128_u *)&local_3b0[8] = 0;
            *(uint16_u *)&local_3b0[32] = 0xffff;
            *(uint8_t *)&local_3b0[34] = 0;
            *(ptr_u *)local_3b0 = local_318;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v45);
            *(uint16_u *)&local_388[84] = v45;
            *(uint32_u *)&local_388[86] = 0xffff0000;
            *(uint16_u *)&local_388[90] = 0;
            *(uint8_t *)&local_388[92] = 1;
            *(ptr_u *)local_388 = v42;
            *(ptr_u *)&local_388[8] = v28;
            if (v43) {
                v46 = 0;
            } else {
                v46 = v42->f0x10_32;
            }
            *(uint32_u *)&local_388[16] = v46;
            if (v40) {
                v47 = 0;
            } else {
                v47 = v28->f0x10_32;
            }
            v48 = (struct s_1409b8600_42 *)local_3c8;
            v49 = (void *)a5;
            *(ptr_u *)&local_388[32] = local_3b0;
            *(uint32_u *)&local_388[20] = v47;
            *(uint64_u *)&local_388[40] = 0xffffffffffffffff;
            *(uint32_u *)&local_388[48] = 1;
            *(uint128_u *)&local_388[56] = 0;
            *(uint8_t *)&local_388[24] = a2->f0x18_8 & 3;
            v48->f0x0_8 = 1;
            v48->f0x33_8 = 0;
            v50 = (void *)local_3b8;
            local_208 = *(uint128_t *)v49;
            local_218 = *(uint128_t *)v50;
            sub_14543ced0(((struct s_1450df7d0_32 *)(((char *)((void *)v48)) + 16)), ((struct s_140831c50_44 *)(local_388)), ((uint64_t)(&local_218)), &local_208);
            v51 = a3 + 192;
            *(uint128_t *)v51 = 0;
            v52 = a3 + 208;
            *(uint128_t *)v52 = v_shuffle32x4(0, *(uint128_u *)v52, 0, 1, 2, 7);
            v53 = a3 + 224;
            *(uint128_t *)v53 = v_shuffle32x4(0, *(uint128_u *)v53, 0, 1, 2, 7);
            sub_144bb6ae0(((struct s_144bb6ae0_0 *)(v48->f0x28_64)), ((void *)(v51)));
            v48->f0x10_64 = 0;
            sub_1451f5440(((struct s_1404610f0_1 *)(local_1b8)));
            sub_1453c7180(((struct s_140115100_35 *)(local_318)));
            return;
        }
        v17 = (struct s_1409b8600_32 *)local_3d0;
        rbp = a3;
        v10 = (__clobbered_r9 & 0xffffffffffffff00) | a6;
        v16 = v16;
        v4 = v4;
        v13 = *(uint32_u *)local_3e0;
    }
    *(uint8_t *)local_3c8 = 0;
    v54 = *(uint128_t *)(a3 + 144);
    v55 = *(uint128_t *)(a3 + 176);
    v56 = *(uint32_u *)(a3 + 188);
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    if (__builtin_expect(!!(v17 == NULL), 1)) {
        *(uint64_u *)local_3e0 = 0;
        v58 = 0;
        v59 = (struct s_1409b8600_36 *)local_3d8;
        v60 = (rbp & 0xffffffffffffff00) | 255;
        v61 = 255;
    } else {
        v62 = *(uint128_t *)(a3 + 128);
        v63 = (struct s_1409b8600_32 *)a2->f0x0_64;
        if (v63 != NULL) {
            v64 = (struct s_1409b8600_35 *)v63->f0x20_64;
            if (__builtin_expect(!!(v64 != NULL), 0)) {
                v65 = *(uint128_t *)(((char *)((void *)v64)) + 192);
                v66 = v64->f0x26e_8 & 2;
                v59 = (struct s_1409b8600_36 *)local_3d8;
                v61 = 255;
                *(ptr_u *)local_3e0 = v64;
                v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v68 = v_fadd32x4(v62, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v67, v67, 1, 3)), 0x4200000042000000, v_fneg32x4(v65)));
                xmm9 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7)), v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_shuffle32x4(v55, v55, 2, 0, 5, 7)));
                if (v66 != 0) {
                    v60 = (uint32_t)sub_145022fb0(v64, v21);
                    v10 = (uint32_t)v10;
                    v16 = v16;
                    v17 = (struct s_1409b8600_32 *)local_3d0;
                    v58 = 0;
                    goto L_b22;
                }
                v60 = (rbp & 0xffffffffffffff00) | 255;
                v58 = 0;
                goto L_b22;
            }
        }
        if ((uint8_t)v10 != 0) {
            *(uint64_u *)local_3e0 = 0;
            v69 = v5;
            v58 = 0;
        } else if (v17->f0x156_8 != 2) {
            *(uint64_u *)local_3e0 = 0;
            v69 = v5;
            v58 = 0;
        } else {
            v69 = v16;
            local_228 = v62;
            sub_14026e850(local_1b8, v17, v21, ((uint64_t)(&local_228)), (uint16_t)v4 | (((uint32_t)v3 << 16) | ((uint32_t)v5 << 24)));
            v58 = *(uint128_t *)local_1b8;
            v17 = (struct s_1409b8600_32 *)local_3d0;
            *(uint64_u *)local_3e0 = 0;
            rbp = (uint64_t)local_1b8;
            v10 = (uint32_t)v10;
            v16 = v69;
        }
        v59 = (struct s_1409b8600_36 *)local_3d8;
        v60 = (rbp & 0xffffffffffffff00) | 255;
        v61 = 255;
    }
L_b22:
    if (__builtin_expect(!!(v59 == NULL), 0)) {
        v70 = 0;
        v71 = NULL;
    } else {
        v72 = (struct s_1409b8600_37 *)a2->f0x8_64;
        if (v72 != NULL) {
            v71 = (struct s_1409b8600_38 *)v72->f0x20_64;
            if (v71 != NULL) {
                v73 = *(uint128_t *)(((char *)((void *)v71)) + 192);
                v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v75 = v_fadd32x4(v54, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v74, v74, 1, 3)), 0x4200000042000000, v_fneg32x4(v73)));
                v54 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7)), v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v_shuffle32x4(v55, v55, 1, 2, 4, 7)));
                if (__builtin_expect(!!((v71->f0x26e_8 & 2) == 0), 0)) {
                    v70 = 0;
                    goto L_b31;
                }
                v61 = (uint8_t)sub_145022fb0(v71, local_3c0);
                v10 = (uint32_t)v10;
                v17 = (struct s_1409b8600_32 *)local_3d0;
                v70 = 0;
                goto L_b31;
            }
        }
        if ((uint8_t)v10 != 0) {
            v70 = 0;
            v71 = NULL;
        } else if (v59->f0x156_8 != 2) {
            v70 = 0;
            v71 = NULL;
        } else {
            v76 = local_3c0;
            local_238 = v54;
            sub_14026e850(local_1b8, v59, v76, ((uint64_t)(&local_238)), (uint16_t)v16 | (((uint32_t)v14 << 16) | ((uint32_t)(uint8_t)v13 << 24)));
            v10 = (uint32_t)v10;
            v17 = (struct s_1409b8600_32 *)local_3d0;
            v70 = *(uint128_t *)local_1b8;
            v71 = NULL;
        }
    }
L_b31:
    v77 = a2->f0x18_8;
    *(ptr_u *)local_318 = v17;
    *(ptr_u *)&local_318[8] = v59;
    *(uint8_t *)local_388 = v77 & 1;
    *(uint8_t *)&local_388[1] = (v77 >> 1) & 1;
    sub_14527ebf0(((struct s_14527ebf0_0 *)(local_1b8)), ((struct s_140104090_38 *)(local_318)), local_388, v10);
    v78 = a3 + 72;
    sub_14543f880(((struct s_14543f880_0 *)(v78)), ((struct s_14543f880_1 *)(a3 + 52)), ((struct s_14543f880_2 *)(local_1b8)), v60, v61);
    v79 = a3 + 80;
    if (*(uint8_t *)v79 == 1) {
        a2->f0x48_64 = 0;
        sub_1409b3a80(a2);
        return;
    }
    if ((uint8_t)v10 == 0) {
        v80 = *(uint128_t *)local_3b8;
        v81 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v58, v70), v55), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fmuladd32x4(v80, v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v57, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0), u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v_fmin_x86_32x4(v_fadd32x4(v57, u128(0x3b03126f3b03126f, 0x3b03126f3b03126f)), 0)), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmul32x4(u128(0x4434000044340000, 0x4434000044340000), *(uint128_u *)a5), v80)), v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v57, u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)), u128(0x3be560423be56042, 0x3be560423be56042)), u128(0xbb449ba6bb449ba6, 0xbb449ba6bb449ba6)), v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)))));
    } else {
        v83 = v_fadd32x4(v57, u128(0xbbe56042bbe56042, 0xbbe56042bbe56042));
    }
    v84 = (void *)local_3c8;
    v85 = *(uint64_u *)local_3e0;
    local_248 = xmm9;
    local_258 = v55;
    v86 = ((char *)(v84)) + 16;
    sub_1409c12c0(v86, 0, ((void *)(v85)), (uint8_t)v60, ((uint64_t)(&local_258)), ((uint64_t)(&local_248)));
    local_268 = v54;
    local_278 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1409c12c0(v86, 1, v71, v61, ((uint64_t)(&local_278)), ((uint64_t)(&local_268)));
    local_288 = v_shuffle32x4(v83, 0, 0, 4, 1, 5);
    sub_1409c12b0(v86, &local_288);
    *(uint32_u *)&local_328[8] = *(uint32_u *)v79;
    *(uint64_u *)local_328 = *(uint64_u *)v78;
    sub_1409c1810(((struct s_1409c1810_0 *)(v86)), ((struct s_140005030_32 *)(local_328)), ((void *)(a3 + 192)), (uint32_t)v10);
    return;
}

void class_14667cfd0::vf7()
{
    this->f0x3f0_32 = 0;
    this->f0x3e8_64 = 0;
    return;
}

void class_14667cfd0::vf3(struct s_1409b8fe0_1 *a2, float a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1409b8fe0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v30, v35, v37, v41, v48, v51, v56, v60, v63, v65, v71;
    void *v11, *v12, *v39, *v40, *v42, *v57, *v58, *v68, *v69;
    float v29, v31, v32, v43, v44, v45, v46, v47, v49, v50, v52, v53, v54, v59, v61, v62, v64, v66, v70,
        v72;
    uint32_t v33, v38, v55, v67;
    struct s_1409b8fe0_33 *v34;
    struct s_1409b8fe0_34 *v36;
    uint32_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint32_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint32_t local_a8;

    v1 = ((struct s_1409b8fe0_32 *)(*(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(uint8_t)(this->f0x38d_8 - 1) << 3) + 280)));
    v2 = v1->f0x370_32;
    v3 = v1->f0x374_32;
    v4 = v1->f0x378_32;
    v5 = v1->f0x300_32;
    v6 = v1->f0x304_32;
    v7 = v1->f0x308_32;
    v8 = v1->f0x318_32;
    v9 = v1->f0x328_32;
    v10 = v1->f0x338_32;
    v11 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v1->f0x38d_8 << 3) + 16);
    v12 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v1->f0x38c_8 << 3) + 16);
    v13 = *(uint128_t *)v12;
    v14 = *(uint128_t *)(((char *)(v12)) + 16);
    v15 = *(uint128_t *)(((char *)(v12)) + 32);
    v16 = v1->f0x310_32;
    v17 = v1->f0x314_32;
    v18 = v1->f0x320_32;
    v19 = v1->f0x324_32;
    v20 = v1->f0x330_32;
    v21 = v1->f0x334_32;
    v22 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v14, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 48))))), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v11)) + 32), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(v11)) + 16), v_fmuladd32x4(*(uint128_t *)v11, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(v11)) + 48)))));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v_fmuladd32x4(v15, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v5, v5, 0, 0, 0, 0))))), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v22, v_fmuladd32x4(v15, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0))))), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v22, v_fmuladd32x4(v15, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v18, v18, 0, 0, 0, 0))))), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
    local_f8 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
    v28 = sub_144e27600(&local_f8);
    v29 = as_f32((uint32_t)v28) - this->f0x94_f32;
    v30 = insert128(v28, as_u32(v29), 0, 32);
    v31 = this->f0x90_f32 - as_f32((uint32_t)v28);
    if (a2->f0x219_8 == 1) {
        v32 = f32_fma(f32_max_x86(v31, v29), 10.0f, 1.0f);
        v33 = (uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(f32_min_x86(1.0f, v32) * 0.5f);
    } else {
        v33 = 0;
    }
    v34 = (struct s_1409b8fe0_33 *)a6;
    this->f0x384_32 = v33;
    if (__builtin_expect(!!(v31 >= a3 || v29 >= a3), 0)) {
        v35 = *(uint128_t *)(((char *)((void *)this)) + 912);
        v36 = (struct s_1409b8fe0_34 *)a5;
        v37 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v31 <= v29), (uint128_t)as_u32(v31), v30);
        if (__builtin_expect(!!(!(v29 >= v31)), 0)) {
            v35 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        local_b8 = v35;
        sub_1409b9690(this, &local_a8, ((struct s_1405ab720_37 *)(a2)), ((struct s_140005a50_0 *)(&local_b8)));
        v39 = (void *)v36->f0x8_64;
        v38 = v36->f0x4_32;
        v36->f0x4_32 = v38 + 1;
        v40 = ((char *)(v39)) + ((uint64_t)v38 << 6);
        *(uint8_t *)(((char *)(v40)) + 52) = this->f0x38d_8 - 1;
        *(uint32_u *)(((char *)(v40)) + 44) = this->f0x3ec_32;
        *(ptr_u *)(((char *)(v40)) + 32) = ((char *)((void *)this)) + 1004;
        *(uint32_u *)(((char *)(v40)) + 40) = v37;
        *(uint128_t *)(((char *)(v40)) + 16) = v35;
        *(uint128_t *)v40 = 0;
        *(float_u *)(((char *)(v40)) + 48) = 1.0f / as_f32(local_a8);
        *(uint8_t *)(((char *)(v40)) + 53) = 1;
    } else {
        this->f0x3ec_32 = 0;
    }
    if (__builtin_expect(!!(v34 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(this->f0x1bc_8 == 4), 0)) {
        v41 = sub_1409b9680(this->f0x90_32, this->f0x94_32, this->f0x170_32);
        v42 = ((char *)((void *)this)) + 912;
        v43 = as_f32((uint32_t)v28) - as_f32((uint32_t)v41);
        local_c8 = *(uint128_t *)v42;
        sub_1409b9690(this, &local_108, ((struct s_1405ab720_37 *)(a2)), ((struct s_140005a50_0 *)(&local_c8)));
        v44 = this->f0x180_f32;
        if ((this->f0x1bd_8 & 8) != 0) {
            v45 = this->f0x198_f32;
            if (v45 >= 0.0f) {
                v46 = v45 * as_f32(local_108);
            } else {
                v46 = as_f32(as_u32(v45) ^ 0x80000000);
            }
            v47 = this->f0x1b8_f32;
            if (v47 >= 0.0f) {
                v48 = (uint128_t)as_u32(v47 * as_f32(local_108));
            } else {
                v48 = (uint128_t)as_u32(v47) ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v49 = f32_min_x86(v46, as_f32((uint32_t)v48));
            v50 = f32_fma(-as_f32((uint32_t)v48), as_f32((uint32_t)a4), -0.0f);
            v51 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v43 == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
            v52 = this->f0x3f8_f32;
            v53 = f32_fma(f32_min_x86(f32_sqrt(as_f32(as_u32(v43) & 0x7fffffff) * (v49 + v49)), as_f32(as_u32(v44) & 0x7fffffff)), as_f32((uint32_t)v51), -v52);
            v44 = as_f32((uint32_t)v_select32x4(insert128(v51, (uint32_t)-(int32_t)(v53 < v50), 0, 32), insert128(a4, as_u32(v50), 0, 32), insert128(v48, as_u32(f32_min_x86(as_f32((uint32_t)v48) * as_f32((uint32_t)a4), v53)), 0, 32))) + v52;
            v43 = 0.0f;
        }
        v54 = as_f32(local_108);
        if (v54 != 0.0f) {
            v55 = v34->f0x4_32;
            v56 = *(uint128_t *)v42;
            v57 = (void *)v34->f0x8_64;
            v34->f0x4_32 = v55 + 1;
            v58 = ((char *)(v57)) + (uint64_t)v55 * 80;
            *(uint8_t *)(((char *)(v58)) + 52) = this->f0x38d_8 - 1;
            *(uint32_u *)(((char *)(v58)) + 44) = this->f0x3e8_32;
            *(ptr_u *)(((char *)(v58)) + 32) = ((char *)((void *)this)) + 1000;
            *(float_u *)(((char *)(v58)) + 40) = v43;
            *(uint128_t *)(((char *)(v58)) + 16) = v56;
            *(uint128_t *)v58 = 0;
            v59 = 1.0f / v54;
            *(float_u *)(((char *)(v58)) + 48) = v59;
            *(uint32_u *)(((char *)(v58)) + 64) = as_u32(v44) ^ 0x80000000;
            *(uint8_t *)(((char *)(v58)) + 53) = 0;
            v60 = v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0);
            v61 = this->f0x198_f32;
            *(uint32_u *)(((char *)(v58)) + 68) = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v61), (uint128_t)as_u32(v61 * as_f32((uint32_t)v60 ^ 0x80000000)), (uint128_t)as_u32(v61));
            *(uint64_u *)(((char *)(v58)) + 72) = v_fmul32x4((uint128_t)this->f0x19c_64, v60);
        }
    }
    if ((this->f0x1bd_8 & 1) == 0) {
        return;
    }
    v62 = as_f32((uint32_t)v28) - this->f0x124_f32;
    v63 = insert128(v28, as_u32(v62), 0, 32);
    v64 = this->f0x120_f32 - as_f32((uint32_t)v28);
    if (!(v64 >= 0.0f) && !(v62 >= 0.0f)) {
        return;
    }
    v65 = *(uint128_t *)(((char *)((void *)this)) + 912);
    if (__builtin_expect(!!(!(v62 >= v64)), 0)) {
        v65 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    local_e8 = v65;
    sub_1409b9690(this, &local_d8, ((struct s_1405ab720_37 *)(a2)), ((struct s_140005a50_0 *)(&local_e8)));
    v66 = as_f32(local_d8);
    if (v66 != 0.0f) {
        v67 = v34->f0x4_32;
        v68 = (void *)v34->f0x8_64;
        v34->f0x4_32 = v67 + 1;
        v69 = ((char *)(v68)) + (uint64_t)v67 * 80;
        *(uint8_t *)(((char *)(v69)) + 52) = this->f0x38d_8 - 1;
        *(uint32_u *)(((char *)(v69)) + 44) = this->f0x3f0_32;
        *(ptr_u *)(((char *)(v69)) + 32) = ((char *)((void *)this)) + 1008;
        *(uint32_u *)(((char *)(v69)) + 40) = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v64 <= v62), (uint128_t)as_u32(v64), v63);
        *(uint128_t *)(((char *)(v69)) + 16) = v65;
        *(uint128_t *)v69 = 0;
        v70 = 1.0f / v66;
        *(float_u *)(((char *)(v69)) + 48) = v70;
        *(uint32_u *)(((char *)(v69)) + 64) = 0;
        *(uint8_t *)(((char *)(v69)) + 53) = 0;
        v71 = v_shuffle32x4((uint128_t)as_u32(v70), (uint128_t)as_u32(v70), 0, 0, 0, 0);
        v72 = this->f0x1a4_f32;
        *(uint32_u *)(((char *)(v69)) + 68) = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v72), (uint128_t)as_u32(v72 * as_f32((uint32_t)v71 ^ 0x80000000)), (uint128_t)as_u32(v72));
        *(uint64_u *)(((char *)(v69)) + 72) = v_fmul32x4((uint128_t)this->f0x1a8_64, v71);
    }
    return;
}

uint128_t sub_1409b9680(uint128_t a1, uint128_t a2, uint128_t a3)
{
    return v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)a1)), 0, 32), a1, insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), as_f32((uint32_t)a3))), 0, 32));
}

void sub_1409b9690(struct s_1409b9690_0 *a1, void *a2, struct s_1409b9690_2 *a3, struct s_1409b9690_3 *a4)
{
    uint8_t v1;
    void *v2, *v14;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24;
    uint8_t local_108[32];
    uint8_t local_e8[12];
    uint128_t local_d8;
    uint128_t local_b8;
    uint8_t local_98[32];

    v1 = a1->f0x38d_8;
    v2 = *(ptr_u *)(((char *)((void *)a3)) + ((uint64_t)v1 << 3) + 16);
    v3 = *(uint128_t *)(((char *)(v2)) + 160);
    v4 = *(uint128_t *)(((char *)(v2)) + 192);
    v5 = *(uint128_t *)(((char *)(v2)) + 176);
    v6 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v7 = a4->f0x0_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v10 = a4->f0x4_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = a4->f0x8_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    *(uint128_t *)local_108 = v_fmuladd32x4(v13, v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v11, v_shuffle32x4(v6, v9, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v6, v9, 0, 4, 1, 5), v8)));
    *(uint128_t *)&local_108[16] = v_fmuladd32x4(v13, *(uint128_u *)(((char *)(v2)) + 144), v_fmuladd32x4(v11, *(uint128_u *)(((char *)(v2)) + 128), v_fmul32x4(v8, *(uint128_u *)(((char *)(v2)) + 112))));
    if (__builtin_expect(!!(a3->f0x218_8 == 0), 0)) {
        v14 = *(ptr_u *)(((char *)((void *)a3)) + ((uint64_t)a1->f0x38c_8 << 3) + 16);
        v15 = *(uint128_t *)(((char *)(v14)) + 176);
        v16 = *(uint128_t *)(((char *)(v14)) + 160);
        v17 = *(uint128_t *)(((char *)(v14)) + 192);
        v18 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
        v19 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
        v20 = v_fneg32x4(v13);
        v21 = v_fmuladd32x4(v20, v_shuffle32x4(v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v11, v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v18, v19, 0, 4, 1, 5), v8))));
        *(uint128_t *)&local_98[16] = v_fmuladd32x4(v20, *(uint128_u *)(((char *)(v14)) + 144), v_fneg32x4(v_fmuladd32x4(v11, *(uint128_u *)(((char *)(v14)) + 128), v_fmul32x4(v8, *(uint128_u *)(((char *)(v14)) + 112)))));
        *(uint128_t *)local_98 = v21;
        VCALL(a1, 11)(a1, local_108, &local_b8, v21);
        VCALL(a1, 12)(a1, local_98, &local_d8);
        v22 = v_fsub32x4(v_fadd32x4(*(uint128_t *)local_108, local_d8), v_fadd32x4(*(uint128_t *)local_98, local_b8));
    } else {
        *(ptr_u *)local_e8 = local_108;
        *(uint32_u *)&local_e8[8] = 1;
        sub_14543ab80(a3, ((struct s_140004ce0_1 *)(local_e8)), v1);
        v22 = *(uint128_t *)local_108;
    }
    v23 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    return;
}

void sub_1409b98a0(void *a1, struct s_1409b98a0_1 *a2, struct s_1409b98a0_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint128_t xmm2;
    float v1, v2, v10, v16, v41, v42, v85, v86;
    int8_t v3, v8, v12, v18, v23, v40, v52, v59, v61, v62, v63, v101, v103;
    struct s_1409b98a0_32 *v4, *v37;
    bool v5;
    int32_t v6, v7, v20, v24, v28, v31, v39, v46;
    int32_t v9, v15;
    uint64_t v11, v17, v30, v38, v51, v100;
    uint128_t v13, v19, v21, v25, v26, v29, v32, v35, v36, v44, v45, v47, v48, v49, v50, v55, v56, v57,
        v58, v60, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v80, v82, v83,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v104, v107, v108, v109, v110,
        v112, v113;
    uint16_t v14;
    struct s_1409b98a0_34 *v22;
    struct s_1409b98a0_33 *v27;
    struct s_1409b98a0_36 *v33;
    struct s_1409b98a0_35 *v34;
    void *v43, *v53, *v54, *v64, *v78, *v81, *v84, *v102, *v105, *v106, *v111;
    uint8_t local_438[8];
    uint64_t local_430;
    uint8_t local_424[4];
    uint64_t local_420;
    uint8_t local_418[16];
    uint8_t local_408[16];
    uint8_t local_3ea[18];
    uint8_t local_3d8[16];
    uint128_t local_3c8;
    uint8_t local_3a8[12];
    uint8_t local_398[12];
    uint8_t local_388[12];
    uint8_t local_378[12];
    uint8_t local_368[12];
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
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

    v1 = a3->f0xf0_f32;
    v2 = a3->f0xf4_f32;
    v3 = *(uint8_t *)a1;
    local_420 = a4;
    v4 = (struct s_1409b98a0_32 *)a2->f0x8_64;
    *(uint64_u *)local_408 = a2->f0x0_64;
    *(uint64_u *)local_438 = a3->f0x18_64;
    v5 = v1 >= v2;
    *(uint64_u *)&local_3ea[2] = a3->f0x20_64;
    *(uint8_t *)a1 = (v3 & 0xfe) | v5;
    if (__builtin_expect(!!(v5 || a6 != 0), 0)) {
        v6 = 0;
    } else {
        v6 = a3->f0xfc_f32 > 0.0f;
    }
    *(uint32_u *)local_418 = v6;
    v7 = a2->f0x54_32;
    v8 = a2->f0x18_8;
    if (__builtin_expect(!!((v8 & 1) != 0), 0)) {
        v9 = v7 >> 28;
        v10 = (float)v9;
        v11 = (uint32_t)((v9 << 4) | v9);
        v12 = ((v7 < 0x10000000) << 2) | (uint8_t)(v7 >> 16) | 8;
        __unknown("unlifted vcvtps2ph",   insert128(xmm2, as_u32(v10 / v10), 0, 32),   &v13);
        v14 = (uint32_t)v13;
    } else {
        v12 = v7 >> 16;
        v14 = v7;
        v11 = v7 >> 24;
    }
    local_430 = (uint64_t)a1;
    if (__builtin_expect(!!((v8 & 2) != 0), 1)) {
        v15 = v7 >> 28;
        v16 = (float)v15;
        v17 = (uint32_t)((v15 << 4) | v15);
        v18 = ((v7 < 0x10000000) << 2) | (uint8_t)(v7 >> 16) | 8;
        __unknown("unlifted vcvtps2ph",   insert128(xmm2, as_u32(v16 / v16), 0, 32),   &v19);
        *(uint32_u *)local_424 = v19;
    } else {
        *(uint32_u *)local_424 = v7;
        v17 = v7 >> 24;
        v18 = v7 >> 16;
    }
    if (a6 == 0) {
        v20 = ((uint32_t)v12 << 16) | ((uint32_t)(uint8_t)v11 << 24);
        VCALL(a3, 1)(a3, v14 | v20, *(uint16_u *)local_424 | (((uint32_t)v18 << 16) | ((uint32_t)(uint8_t)v17 << 24)), v20);
    }
    v21 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    if (__builtin_expect(!!(*(uint64_u *)local_408 == 0), 0)) {
        v22 = NULL;
        v23 = *(uint32_u *)local_418;
        v24 = (v11 & 0xffffffffffffff00) | a6;
        v25 = 0;
        v26 = 0;
    } else {
        v27 = (struct s_1409b98a0_33 *)a2->f0x0_64;
        if (v27 != NULL) {
            v22 = (struct s_1409b98a0_34 *)v27->f0x20_64;
            if (v22 != NULL) {
                if ((v22->f0x26e_8 & 2) == 0) {
                    v28 = *(uint32_u *)local_418;
                    v24 = (v11 & 0xffffffffffffff00) | a6;
                    if (__builtin_expect(!!((uint8_t)v28 != 0), 0)) {
                        v23 = v28;
                        v25 = *(uint128_t *)(((char *)((void *)v22)) + 224);
                        v26 = *(uint128_t *)(((char *)((void *)v22)) + 384);
                        *(uint8_t *)local_438 = 255;
                        v29 = 0;
                        goto L_b19;
                    }
                    v23 = v28;
                    v25 = 0;
                    v26 = 0;
                    *(uint8_t *)local_438 = 255;
                    v29 = 0;
                    goto L_b19;
                }
                v30 = sub_145022fb0(v22, *(uint64_u *)local_438);
                v31 = *(uint32_u *)local_418;
                v24 = (v11 & 0xffffffffffffff00) | a6;
                *(uint8_t *)local_438 = v30;
                if ((uint8_t)v31 != 0) {
                    v25 = *(uint128_t *)(*(uint64_u *)(((char *)((void *)v22)) + ((uint64_t)*(uint8_t *)local_438 << 3) + 784) + 224);
                    v23 = v31;
                    v29 = 0;
                    v26 = v25;
                    goto L_b19;
                }
                v23 = v31;
                v25 = 0;
                v29 = 0;
                v26 = 0;
                goto L_b19;
            }
        }
        if (__builtin_expect(!!(a6 == 0), 0)) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)local_408 + 342) != 2), 1)) {
                v29 = 0;
                v24 = (v11 & 0xffffffffffffff00) | a6;
                v23 = *(uint32_u *)local_418;
                *(uint8_t *)local_438 = 255;
                v22 = NULL;
                v25 = 0;
                v26 = 0;
            } else {
                sub_14026fee0(&local_3c8, ((struct s_14002cd70_0 *)(*(uint64_u *)local_408)), *(uint64_u *)local_438, v14 | (((uint32_t)v12 << 16) | ((uint32_t)(uint8_t)v11 << 24)));
                v29 = local_3c8;
                v24 = (v11 & 0xffffffffffffff00) | a6;
                v23 = *(uint32_u *)local_418;
                *(uint8_t *)local_438 = 255;
                v22 = NULL;
                v25 = 0;
                v26 = 0;
            }
            goto L_b19;
        }
        v22 = NULL;
        v23 = *(uint32_u *)local_418;
        v24 = (v11 & 0xffffffffffffff00) | a6;
        v25 = 0;
        v26 = 0;
    }
    *(uint8_t *)local_438 = 255;
    v29 = 0;
L_b19:
    *(ptr_u *)&local_3ea[10] = v22;
    if (v4 == NULL) {
        v32 = 0;
        v33 = (struct s_1409b98a0_36 *)local_430;
        v34 = NULL;
        v35 = 0;
        v36 = 0;
    } else {
        v37 = (struct s_1409b98a0_32 *)a2->f0x8_64;
        if (v37 != NULL) {
            v34 = (struct s_1409b98a0_35 *)v37->f0x20_64;
            if (__builtin_expect(!!(v34 != NULL), 0)) {
                if ((v34->f0x26e_8 & 2) != 0) {
                    v38 = sub_145022fb0(v34, *(uint64_u *)&local_3ea[2]);
                    v33 = (struct s_1409b98a0_36 *)local_430;
                    v39 = v38;
                    if (v23 != 0) {
                        v35 = *(uint128_t *)(*(uint64_u *)(((char *)((void *)v34)) + ((uint64_t)*(uint8_t *)local_438 << 3) + 784) + 224);
                        v32 = 0;
                        v36 = v35;
                        goto L_b28;
                    }
                    v32 = 0;
                    v35 = 0;
                    v36 = 0;
                    goto L_b28;
                }
                v33 = (struct s_1409b98a0_36 *)local_430;
                if (v23 != 0) {
                    v32 = 0;
                    v35 = *(uint128_t *)(((char *)((void *)v34)) + 224);
                    v36 = *(uint128_t *)(((char *)((void *)v34)) + 384);
                    v39 = (v17 & 0xffffffffffffff00) | 255;
                    goto L_b28;
                }
                v32 = 0;
                v35 = 0;
                v36 = 0;
                v39 = (v17 & 0xffffffffffffff00) | 255;
                goto L_b28;
            }
        }
        if ((uint8_t)v24 != 0) {
            v32 = 0;
            v33 = (struct s_1409b98a0_36 *)local_430;
            v34 = NULL;
            v35 = 0;
            v36 = 0;
        } else if (v4->f0x156_8 != 2) {
            v32 = 0;
            v33 = (struct s_1409b98a0_36 *)local_430;
            v34 = NULL;
            v35 = 0;
            v36 = 0;
        } else {
            sub_14026fee0(&local_3c8, v4, *(uint64_u *)&local_3ea[2], *(uint16_u *)local_424 | (((uint32_t)v18 << 16) | ((uint32_t)(uint8_t)v17 << 24)));
            v32 = local_3c8;
            v33 = (struct s_1409b98a0_36 *)local_430;
            v34 = NULL;
            v35 = 0;
            v36 = 0;
        }
    }
    v39 = (v17 & 0xffffffffffffff00) | 255;
L_b28:
    v40 = a2->f0x18_8;
    *(uint8_t *)&local_3ea[1] = (v40 >> 1) & 1;
    *(uint8_t *)local_3ea = v40 & 1;
    *(uint64_u *)local_3d8 = *(uint64_u *)local_408;
    *(ptr_u *)&local_3d8[8] = v4;
    sub_14527ebf0(((struct s_14527ebf0_0 *)(&local_3c8)), ((struct s_140104090_38 *)(local_3d8)), local_3ea, v24);
    sub_14543f880(((struct s_14543f880_0 *)(((char *)((void *)a3)) + 72)), ((struct s_14543f880_1 *)(((char *)((void *)a3)) + 52)), ((struct s_14543f880_2 *)(&local_3c8)), (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)local_438, (uint8_t)v39);
    if (a3->f0x50_8 == 0) {
        v41 = a3->f0xf0_f32;
        v42 = a3->f0xf4_f32;
        if (!(6.2831855f > v42 - v41)) {
            if (!(a3->f0x108_f32 > 0.0f)) goto L_b49;
            if (!(3.4028235e38f > a3->f0x100_f32) && !(3.4028235e38f > a3->f0x104_f32)) goto L_b49;
        }
        v43 = (void *)a5;
        if (__builtin_expect(!!((v33->f0x0_8 & 1) != 0), 1)) {
            v44 = a3->f0xf8_32;
            v45 = v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0);
            local_348 = v45;
            local_338 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            local_358 = v45;
            sub_1409ba930(local_3d8, &local_338, &local_348, &local_358);
            v46 = *(uint128_t *)local_3d8;
            if ((uint8_t)v24 != 0) {
                v47 = (uint128_t)as_u32(as_f32(v46) + -0.007f);
                v35 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            } else {
                v48 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v32, v29), v21), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                if (0.0f >= a3->f0x11c_f32) {
                    v50 = v46;
                    v35 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmul32x4(u128(0x4434000044340000, 0x4434000044340000), *(uint128_u *)v43), *(uint128_u *)local_420), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), u128(0xbbe56042bbe56042, 0xbbe56042bbe56042)), u128(0x3be560423be56042, 0x3be560423be56042)), v_fneg32x4(v32));
                }
            }
            v51 = *(uint64_u *)&local_3ea[10];
            v52 = *(uint8_t *)local_438;
            v53 = ((char *)((void *)v33)) + 16;
            local_108 = 0;
            local_f8 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_1409b7460(v53, 0, ((void *)(v51)), v52, ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)));
            local_118 = v21;
            local_128 = 0;
            sub_1409b7460(v53, 1, v34, (uint8_t)v39, ((uint64_t)(&local_128)), ((uint64_t)(&local_118)));
            if (a3->f0x11c_f32 > 0.0f) {
                v33->f0xf2_8 = v33->f0xf2_8 | 1;
                v54 = (void *)local_420;
                v55 = v46;
                v33->f0xe8_64 = a3->f0x128_64;
                local_138 = *(uint128_t *)v43;
                local_148 = *(uint128_t *)v54;
                v56 = a3->f0x120_32;
                local_158 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                v57 = a3->f0x11c_32;
                local_178 = v32;
                local_188 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                local_168 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                *(uint64_u *)local_368 = a3->f0x48_64;
                *(uint32_u *)&local_368[8] = a3->f0x50_32;
                sub_144bb6990(((struct s_1409b43d0_0 *)(v53)), ((struct s_14001b020_1 *)(local_368)), &local_188, &local_178, ((uint64_t)(&local_168)), ((uint64_t)(&local_158)), ((uint64_t)(&local_148)), ((uint64_t)(&local_138)), ((uint64_t)(((char *)((void *)a3)) + 100)));
                return;
            }
            local_198 = v35;
            sub_1409b7450(v53, &local_198);
            v33->f0xf2_8 = v33->f0xf2_8 & 0xfe;
            *(uint32_u *)&local_378[8] = a3->f0x50_32;
            *(uint64_u *)local_378 = a3->f0x48_64;
            sub_1409b74a0(((struct s_1409b43d0_0 *)(v53)), ((struct s_14001b020_1 *)(local_378)), ((char *)((void *)a3)) + 96, (uint8_t)v24);
            return;
        }
        if (__builtin_expect(!!((uint8_t)v24 != 0), 1)) {
            v58 = a3->f0xf8_32;
            local_318 = v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0);
            local_308 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
            local_328 = v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0);
            sub_1409ba930(local_3d8, &local_308, &local_318, &local_328);
            v59 = v39;
            v60 = v_fadd32x4(u128(0xbbe56042bbe56042, 0xbbe56042bbe56042), *(uint128_u *)local_3d8);
            v61 = 0;
            v62 = 2;
            v63 = 0;
        } else {
            v64 = (void *)local_420;
            v65 = *(uint128_t *)v43;
            *(uint128_t *)local_408 = v25;
            v66 = *(uint128_t *)v64;
            local_1a8 = v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0);
            local_1b8 = v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0);
            v67 = a3->f0xf8_32;
            v25 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
            v68 = *(uint128_u *)&a3->f0xf8_32;
            local_1c8 = v25;
            local_2b8 = v65;
            local_2c8 = v66;
            sub_1409ba790(local_3d8, &local_1c8, &local_1b8, &local_1a8, ((uint64_t)(&local_2b8)), ((uint64_t)(&local_2c8)));
            v69 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v32, v29), v21), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v29 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
            v60 = v_fadd32x4(v_shuffle32x4(v29, v32, 0, 4, 1, 5), *(uint128_u *)local_3d8);
            if (__builtin_expect(!!(*(uint8_t *)local_418 != 0), 0)) {
                v71 = a3->f0xfc_32;
                v72 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v36, v26), v21), 0, 0, 1, 2, 7);
                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                v74 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v35, *(uint128_u *)local_408), v21), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v77 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v78 = ((char *)((void *)a3)) + 144;
                v79 = *(uint128_t *)v78;
                v80 = v_fcmp_olt32x4(0, v_fadd32x4(v60, v_shuffle32x4(v77 ^ u128(0x8000000080000000, 0x8000000080000000), v77, 0, 4, 1, 5)));
                *(uint128_t *)v78 = v80;
                v81 = ((char *)((void *)a3)) + 128;
                v82 = *(uint128_t *)v81;
                v83 = ~v79 & v80;
                v84 = ((char *)((void *)a3)) + 96;
                *(uint128_t *)v84 = v_fcmp_one32x4(v82, 0) & *(uint128_u *)v84;
                a3->f0x131_8 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v82, 0)) & 3) != 0;
                *(uint128_t *)v81 = v_select32x4(v83, v_fmul32x4(v_shuffle32x4(v76 ^ u128(0x8000000080000000, 0x8000000080000000), v76, 0, 4, 1, 5), v_shuffle32x4(v71, v71, 0, 0, 0, 0)), 0);
                v85 = a3->f0x100_f32;
                v86 = a3->f0x104_f32;
                v60 = v_fadd32x4(v60, v_select32x4(v83, 0, v82));
            } else {
                *(uint128_t *)(((char *)((void *)a3)) + 128) = 0;
                a3->f0x131_8 = 0;
                v85 = as_f32((uint32_t)v_shuffle64x2(v68, v68, 1, 2));
                v86 = as_f32((uint32_t)v_shuffle32x4(v68, v68, 3, 3, 7, 7));
            }
            v59 = v39;
            if (__builtin_expect(!!(a3->f0x11c_f32 > 0.0f), 0)) {
                v87 = a3->f0x118_32;
                v88 = a3->f0x114_32;
                local_2e8 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                local_2d8 = v25;
                local_2f8 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
                sub_1409ba930(local_3d8, &local_2d8, &local_2e8, &local_2f8);
                v89 = *(uint128_t *)local_3d8;
                if (__builtin_expect(!!(!(as_f32((uint32_t)v89) > 0.0f)), 1)) {
                    if (((uint8_t)(v_fcmp_olt32x4(0, v89) >> 32) & 1) == 0) {
                        a3->f0x124_32 = 0;
                        v61 = 0;
                        v62 = 2;
                    } else {
                        v90 = v_shuffle32x4(v89, v89, 1, 1, 5, 5);
                        v61 = 1;
                        v62 = 1;
                        *(uint128_t *)local_418 = v90;
                    }
                } else {
                    v91 = (uint32_t)v89;
                    v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                    v61 = 1;
                    v29 = v32;
                    v62 = 0;
                    *(uint128_t *)local_418 = v92;
                }
            } else {
                v61 = 0;
                v62 = 2;
            }
            if (a3->f0x108_f32 > 0.0f) {
                if (!(3.4028235e38f > v85) && !(3.4028235e38f > v86)) {
                    v63 = 0;
                } else {
                    v93 = a3->f0x100_32;
                    v94 = v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), *(uint128_u *)a5);
                    v95 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v35, *(uint128_u *)local_408), v21), 0, 0, 1, 2, 7);
                    v96 = a3->f0x104_32;
                    v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
                    v98 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                    v99 = v_fadd32x4(v32, v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)));
                    v63 = 1;
                    v25 = v_fmax_x86_32x4(v_fsub32x4(v99, v94), v97 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v35 = v_fmin_x86_32x4(v_fadd32x4(v94, v99), v97);
                }
            } else {
                v63 = 0;
            }
        }
        v100 = *(uint64_u *)&local_3ea[10];
        v101 = *(uint8_t *)local_438;
        v102 = (void *)(local_430 + 16);
        local_1d8 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1409ba6a0(v102, 0, ((void *)(v100)), v101, ((uint64_t)(&local_1d8)));
        local_1e8 = v21;
        sub_1409ba6a0(v102, 1, v34, v59, ((uint64_t)(&local_1e8)));
        local_1f8 = v60;
        sub_1409ba690(v102, &local_1f8);
        v103 = a6;
        *(uint32_u *)&local_388[8] = a3->f0x50_32;
        *(uint64_u *)local_388 = a3->f0x48_64;
        sub_1409ba6d0(((struct s_1409ba6d0_0 *)(v102)), ((struct s_14001b020_1 *)(local_388)), ((char *)((void *)a3)) + 96, v103);
        if (__builtin_expect(!!(v61 != 0), 0)) {
            v104 = a3->f0x12c_32;
            v105 = (void *)a5;
            v106 = (void *)local_420;
            v107 = *(uint128_t *)local_418;
            *(uint128_t *)(local_430 + 240) = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
            local_208 = *(uint128_t *)v105;
            local_218 = *(uint128_t *)v106;
            v108 = a3->f0x120_32;
            local_228 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
            v109 = a3->f0x11c_32;
            local_248 = v29;
            local_258 = v107;
            local_238 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
            *(uint64_u *)local_398 = a3->f0x48_64;
            *(uint32_u *)&local_398[8] = a3->f0x50_32;
            sub_144bb67d0(((struct s_144bb67d0_0 *)(v102)), ((struct s_14001b020_1 *)(local_398)), &local_258, &local_248, ((uint64_t)(&local_238)), ((uint64_t)(&local_228)), v62, ((uint64_t)(&local_218)), ((uint64_t)(&local_208)), ((uint64_t)(((char *)((void *)a3)) + 292)));
        }
        if (v63 != 0) {
            v110 = a3->f0x110_32;
            v111 = (void *)local_420;
            *(uint128_t *)(local_430 + 384) = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
            v112 = *(uint128_t *)v111;
            local_288 = v25;
            local_278 = v35;
            local_268 = v112;
            v113 = a3->f0x108_32;
            local_2a8 = v32;
            local_298 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
            *(uint64_u *)local_3a8 = a3->f0x48_64;
            *(uint32_u *)&local_3a8[8] = a3->f0x50_32;
            sub_1409bbb30(((struct s_1405ec300_32 *)(v102)), ((struct s_14001b020_1 *)(local_3a8)), &local_2a8, &local_298, ((uint64_t)(&local_288)), ((uint64_t)(&local_278)), ((uint64_t)(&local_268)), ((uint64_t)(((char *)((void *)a3)) + 268)));
        }
        return;
    }
L_b49:
    a2->f0x48_64 = 0;
    sub_1409b3a80(a2);
    return;
}

uint128_t sub_1409ba690(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 128) = v1;
    return v1;
}

void sub_1409ba6a0(void *a1, uint32_t a2, void *a3, uint8_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a5;
    v2 = a2;
    *(ptr_u *)(((char *)(a1)) + (v2 << 3)) = a3;
    if (a3 != NULL) {
        *(uint128_t *)(((char *)(a1)) + v2 * 48 + 16) = *(uint128_t *)v1;
        *(uint8_t *)(((char *)(a1)) + v2 + 408) = a4;
    }
    return;
}

void sub_1409ba6d0(struct s_1409ba6d0_0 *a1, struct s_1409ba6d0_1 *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2;
    uint8_t local_48[12];
    uint128_t local_38;

    *(uint64_u *)local_48 = a2->f0x0_64;
    *(uint32_u *)&local_48[8] = a2->f0x8_32;
    sub_1409baa40(((struct s_1409baa40_0 *)(a1)), &local_38, ((struct s_140005030_32 *)(local_48)));
    v1 = local_38;
    v2 = rcpps(v1);
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v_fcmp_une32x4(v1, v1 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v2, v2);
    a1->f0xa8_8 = 2;
    *(uint128_t *)(((char *)((void *)a1)) + 384) = 0;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
        a1->f0xa0_64 = 0;
    } else {
        a1->f0xa0_64 = (uint64_t)a3;
        *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)a3;
    }
    return;
}

void sub_1409ba790(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14;
    void *v3;
    float v6;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[8];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    v3 = (void *)a5;
    local_a8 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a6;
    local_98 = v2;
    local_b8 = v1;
    sub_1409ba930(local_88, &local_98, &local_a8, &local_b8);
    v6 = *(float_u *)local_88;
    v5 = *(uint32_u *)local_88;
    v7 = v_fmul32x4(v4, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
    v8 = v_fmin_x86_32x4(v_fmul32x4(u128(0x4434000044340000, 0x4434000044340000), *(uint128_u *)v3), v4);
    v9 = (uint128_t)as_u32(-0.001f + v6);
    v10 = (uint128_t)as_u32(0.01f + v6);
    v11 = *(uint32_u *)&local_88[4];
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = (uint128_t)as_u32(-0.001f + as_f32((uint32_t)v12));
    v14 = (uint128_t)as_u32(0.01f + as_f32((uint32_t)v12));
    *(uint128_t *)a1 = v_shuffle32x4(v_fmuladd32x4(v4, v_fmin_x86_32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), 0), v_fmuladd32x4(v7, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0), u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)), v_fmul32x4(v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)), u128(0x3be560423be56042, 0x3be560423be56042)), u128(0xbb449ba6bb449ba6, 0xbb449ba6bb449ba6)), v8))), v_fmuladd32x4(v4, v_fmin_x86_32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), 0), v_fmuladd32x4(v7, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), 0), u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)), v_fmul32x4(v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v12, u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)), u128(0x3be560423be56042, 0x3be560423be56042)), u128(0xbb449ba6bb449ba6, 0xbb449ba6bb449ba6)), v8))), 0, 4, 1, 5);
    return;
}

void sub_1409ba930(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    bool v8;
    void *v9;
    float v10;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    if ((v_fcmp_uge32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v_fsub32x4(v1, v2)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint64_u *)a1 = 0xc0c90fdbc0c90fdb;
        *(uint64_u *)(((char *)(a1)) + 8) = 0xc0c90fdbc0c90fdb;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = v_shuffle32x4(v_fsub32x4(v2, v3), v_fsub32x4(v3, v1), 0, 4, 1, 5);
        v5 = v_fcmp_olt32x4(v4, 0);
        v6 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v4, v_select32x4(v5, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v5, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v4);
        *(uint128_t *)a1 = v6;
        v7 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v8 = !(as_f32((uint32_t)v7) > as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 7, 7)));
        if ((v_fcmp_uge32x4(v2, v1) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = ((char *)(a1)) + ((uint32_t)v8 << 2);
            v10 = *(float_u *)v9;
            if (v10 > 0.0f) {
                *(float_u *)v9 = v10 + -6.2831855f;
            }
        }
    }
    return;
}

void sub_1409baa40(struct s_1409baa40_0 *a1, void *a2, struct s_1409baa40_2 *a3)
{
    struct s_1409baa40_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v32, v33, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v67, v68, v69;
    uint8_t v13, v48;
    void *v14, *v29, *v30, *v31, *v34, *v49, *v64, *v65, *v66;
    struct s_1409baa40_33 *v37;
    uint64_t local_e0;
    uint8_t local_d8[48];
    uint8_t local_a8[12];

    v1 = (struct s_1409baa40_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a3->f0x0_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        if ((v1->f0x26e_8 & 2) == 0) {
            sub_1451987d0(v1, local_d8);
            v5 = *(uint128_t *)&a1->f0x10_32;
            v6 = v_fmul32x4(v4, *(uint128_u *)&local_d8[16]);
            v7 = v_fmul32x4(v4, *(uint128_u *)&local_d8[32]);
            v8 = (uint128_t)as_u32(as_f32((uint32_t)v5) * as_f32((uint32_t)v4));
            v9 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_d8);
            *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
            v10 = a1->f0x14_32;
            v11 = a1->f0x18_32;
            v12 = v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v9));
            *(uint128_t *)(((char *)((void *)a1)) + 48) = v12;
        } else {
            v13 = a1->f0x198_8;
            v14 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v13 << 3) + 784);
            v15 = *(uint128_t *)(((char *)(v14)) + 64);
            v16 = *(uint128_t *)(((char *)(v14)) + 80);
            v17 = *(uint128_t *)(((char *)(v14)) + 96);
            v18 = *(uint128_t *)(((char *)(v14)) + 112);
            v19 = *(uint128_t *)(((char *)(v14)) + 128);
            v20 = *(uint128_t *)(((char *)(v14)) + 144);
            if ((v_fcmp_une32x4(v4, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v18 = v_fmul32x4(v18, v4);
                v20 = v_fmul32x4(v20, v4);
                v19 = v_fmul32x4(v19, v4);
                v15 = v_fmul32x4(v15, v4);
                v16 = v_fmul32x4(v16, v4);
                v17 = v_fmul32x4(v17, v4);
            }
            v21 = v_shuffle32x4(v18, v20, 0, 4, 1, 5);
            v22 = a1->f0x18_32;
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
            v25 = a1->f0x10_32;
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = a1->f0x14_32;
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v5 = *(uint128_t *)&a1->f0x10_32;
            v12 = v_fmuladd32x4(v23, v17, v_fmuladd32x4(v28, v16, v_fmul32x4(v26, v15)));
            v29 = ((char *)((void *)a1)) + 32;
            *(uint128_t *)v29 = v_fmuladd32x4(v23, v_shuffle32x4(v_shuffle32x4(v18, v20, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v28, v_shuffle32x4(v21, v24, 2, 6, 3, 7), v_fmul32x4(v26, v_shuffle32x4(v21, v24, 0, 4, 1, 5))));
            v30 = ((char *)((void *)a1)) + 48;
            *(uint128_t *)v30 = v12;
            *(ptr_u *)local_d8 = v1;
            *(uint64_u *)&local_d8[8] = a1->f0x8_64;
            if ((uint8_t)sub_14543f820(local_d8, a3, 0) != 0) {
                v31 = ((char *)((void *)v1)) + 768;
                v32 = *(uint128_t *)v29;
                local_e0 = (uint64_t)v30;
                *(uint128_t *)local_d8 = v32;
                v33 = *(uint128_t *)v30;
                *(ptr_u *)local_a8 = local_d8;
                *(uint32_u *)&local_a8[8] = 1;
                *(uint128_t *)&local_d8[16] = v33;
                sub_14543ab80(v31, ((struct s_140004ce0_1 *)(local_a8)), v13);
                v34 = (void *)local_e0;
                *(uint128_t *)v29 = *(uint128_t *)local_d8;
                *(uint128_t *)v34 = *(uint128_t *)&local_d8[16];
                v5 = *(uint128_t *)&a1->f0x10_32;
                v12 = *(uint128_t *)v30;
            }
        }
        v35 = v_shuffle32x4(v_fmul32x4(v5, v12), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    }
    v37 = (struct s_1409baa40_33 *)a1->f0x8_64;
    if (v37 == NULL) {
        *(uint128_t *)a2 = v2;
        return;
    }
    v38 = a3->f0x4_32;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    if ((v37->f0x26e_8 & 2) == 0) {
        sub_1451987d0(v37, local_d8);
        v40 = *(uint128_t *)&a1->f0x40_32;
        v41 = v_fmul32x4(v39, *(uint128_u *)&local_d8[16]);
        v42 = v_fmul32x4(v39, *(uint128_u *)&local_d8[32]);
        v43 = (uint128_t)as_u32(as_f32((uint32_t)v39) * as_f32((uint32_t)v40));
        v44 = v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)local_d8);
        *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
        v45 = a1->f0x44_32;
        v46 = a1->f0x48_32;
        v47 = v_fmuladd32x4(v42, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v44));
        *(uint128_t *)(((char *)((void *)a1)) + 96) = v47;
    } else {
        v48 = a1->f0x199_8;
        v49 = *(ptr_u *)(((char *)((void *)v37)) + ((uint64_t)v48 << 3) + 784);
        v50 = *(uint128_t *)(((char *)(v49)) + 64);
        v51 = *(uint128_t *)(((char *)(v49)) + 80);
        v52 = *(uint128_t *)(((char *)(v49)) + 96);
        v53 = *(uint128_t *)(((char *)(v49)) + 112);
        v54 = *(uint128_t *)(((char *)(v49)) + 128);
        v55 = *(uint128_t *)(((char *)(v49)) + 144);
        if ((v_fcmp_une32x4(v39, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v53 = v_fmul32x4(v39, v53);
            v55 = v_fmul32x4(v39, v55);
            v54 = v_fmul32x4(v39, v54);
            v50 = v_fmul32x4(v39, v50);
            v51 = v_fmul32x4(v39, v51);
            v52 = v_fmul32x4(v39, v52);
        }
        v56 = v_shuffle32x4(v53, v55, 0, 4, 1, 5);
        v57 = a1->f0x48_32;
        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
        v59 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
        v60 = a1->f0x40_32;
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = a1->f0x44_32;
        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
        v40 = *(uint128_t *)&a1->f0x40_32;
        v47 = v_fmuladd32x4(v58, v52, v_fmuladd32x4(v63, v51, v_fmul32x4(v61, v50)));
        v64 = ((char *)((void *)a1)) + 80;
        *(uint128_t *)v64 = v_fmuladd32x4(v58, v_shuffle32x4(v_shuffle32x4(v53, v55, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v63, v_shuffle32x4(v56, v59, 2, 6, 3, 7), v_fmul32x4(v61, v_shuffle32x4(v56, v59, 0, 4, 1, 5))));
        v65 = ((char *)((void *)a1)) + 96;
        *(uint128_t *)v65 = v47;
        *(ptr_u *)&local_d8[8] = v37;
        *(uint64_u *)local_d8 = a1->f0x0_64;
        if ((uint8_t)sub_14543f820(local_d8, a3, 1) != 0) {
            v66 = ((char *)((void *)v37)) + 768;
            *(uint128_t *)local_d8 = *(uint128_t *)v64;
            v67 = *(uint128_t *)v65;
            *(ptr_u *)local_a8 = local_d8;
            *(uint32_u *)&local_a8[8] = 1;
            *(uint128_t *)&local_d8[16] = v67;
            sub_14543ab80(v66, ((struct s_140004ce0_1 *)(local_a8)), v48);
            *(uint128_t *)v64 = *(uint128_t *)local_d8;
            v47 = *(uint128_t *)v65;
            *(uint128_t *)v65 = *(uint128_t *)&local_d8[16];
            v40 = *(uint128_t *)&a1->f0x40_32;
        }
    }
    v68 = v_shuffle32x4(v_fmul32x4(v47, v40), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v2 = v_fadd32x4(v2, v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
    *(uint128_t *)a2 = v2;
    return;
}

uint64_t class_14668a4f0::vf1(uint32_t a2, uint64_t a3)
{
    uint64_t v1, v85, v86, v89, v94, v98, v121;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v90, v91, v92, v95, v96, v97, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v118, v119, v120, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167;
    uint32_t v84;
    struct s_1409bae90_33 *v87;
    struct s_1409bae90_35 *v88;
    int16_t v93;
    void *v115;
    struct s_1409bae90_37 *v116;
    struct s_1409bae90_39 *v117;
    float v168, v169, v170, v171;
    uint8_t local_178[48];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    if (this->f0x130_8 != 1) {
        this->vt->vf20(this, local_178, a3);
        v1 = this->vt->vf19(this, local_118, a2);
        v2 = *(uint128_t *)local_118;
        v3 = *(uint128_t *)&local_118[16];
        v4 = *(uint128_t *)&local_118[32];
        v5 = *(uint32_u *)&local_118[40];
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = *(uint32_u *)&local_178[40];
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
        v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
        v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = rsqrtps(v12);
        v14 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
        v15 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
        v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
        v17 = v_fadd32x4(v14, v16);
        v18 = v_fsub32x4(v14, v16);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v20 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
        v21 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
        v22 = (uint32_t)v19;
        v23 = *(uint32_u *)local_118;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = *(uint32_u *)&local_118[20];
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (uint32_t)v_fcmp_olt32x4(0, v11);
        v28 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v6) & v_fcmp_olt32x4(v26, v6), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v12, 0, 5, 2, 3), v_shuffle32x4(v19, v19, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v12, 4, 1, 2, 3)))));
        v29 = *(uint128_t *)local_178;
        v30 = *(uint128_t *)&local_178[16];
        v31 = *(uint128_t *)&local_178[32];
        v32 = v_shuffle32x4(v31, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3);
        v33 = v_shuffle32x4(v_shuffle32x4(v29, v30, 4, 5, 2, 3), v31, 0, 5, 2, 3);
        v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 4);
        v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 6), v_shuffle32x4(v32, v32, 1, 2, 4, 5));
        v36 = v_fadd32x4(v35, v_shuffle32x4(v32, v32, 0, 1, 6, 4));
        v37 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v32, v35), v36, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = (uint32_t)v_fcmp_olt32x4(0, v36);
        v39 = rsqrtps(v37);
        v40 = v_shuffle32x4(v_shuffle32x4(v30, v31, 4, 5, 2, 3), v29, 2, 0, 5, 4);
        v41 = v_fadd32x4(v40, v34);
        v42 = v_fsub32x4(v40, v34);
        v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v44 = v_shuffle32x4(v41, v42, 4, 1, 2, 3);
        v45 = v_shuffle32x4(v41, v42, 0, 5, 2, 3);
        v46 = (uint32_t)v43;
        v47 = *(uint32_u *)local_178;
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = *(uint32_u *)&local_178[20];
        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v51 = v_select32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_shuffle32x4(v42, v37, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v48, v8) & v_fcmp_olt32x4(v50, v8), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v41, v42, 1, 0, 6, 6), v37, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v48, v50), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v45, v45, 1, 2), v37, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), v37, 4, 1, 2, 3)))));
        v52 = *(uint128_t *)(((char *)((void *)this)) + 224);
        v53 = (uint32_t)v51;
        v54 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
        v55 = v_shuffle32x4(v54, v52, 0, 5, 2, 7);
        v56 = v_shuffle32x4(v54, v52, 4, 1, 2, 7);
        v57 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_shuffle64x2(v52, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v52))));
        v58 = v_fmul32x4(v57, v28);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)), 0), v57 ^ u128(0x8000000080000000, 0x8000000080000000), v57);
        v61 = v_shuffle32x4(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28, 0, 1, 2, 7);
        v62 = (uint32_t)v60;
        v63 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
        v64 = v_shuffle32x4(v63, v61, 0, 5, 2, 7);
        v65 = v_shuffle32x4(v63, v61, 4, 1, 2, 7);
        v66 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_shuffle32x4(v65, v65, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_shuffle64x2(v61, v63, 1, 2), v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v64, v64, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v61))));
        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rsqrtps(v69);
        v71 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v66, v66, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v72 = v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v73 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v72);
        v74 = rsqrtps(v73);
        v75 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v73);
        v76 = v_fmul32x4(v71, v71);
        v77 = this->f0xd4_32;
        v78 = this->f0xd8_32;
        v79 = v_fmuladd32x4(v_fmul32x4(v76, v76), v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v80 = this->f0xd0_32;
        v81 = v_fmuladd32x4(v31, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v29)));
        *(uint128_t *)(((char *)((void *)this)) + 112) = v81 ^ u128(0x8000000080000000, 0x8000000080000000);
        v82 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_select32x4(v71, v_fmuladd32x4(v_fneg32x4(v79), v75, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v79, v75)), v_fmul32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), v81)), v_fmul32x4(v66, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70)) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v69)), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    } else {
        v85 = this->f0x18_64;
        v86 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v85 << 4);
        if (*(uint16_u *)(v86 + 8) == (uint16_t)(v85 >> 16)) {
            v87 = ((struct s_14002cd70_0 *)(*(ptr_u *)v86));
            if (v87 != NULL) {
                sub_1450f6d40(((struct s_1402feac0_46 *)(local_178)), v87, a2);
                v88 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v87->f0x8_64 + 32)));
                if (v88 != NULL) {
                    v89 = (uint32_t)a3;
                    if ((uint16_t)(v85 >> 32) == 0xfffe) {
                        v90 = 0x3f800000;
                        v91 = 0x3f80000000000000;
                        v92 = u128(0x3f800000, 0x0);
                        goto L_b11;
                    }
                    if (v88->f0x10_8 != 6) {
                        v90 = 0x3f800000;
                        v91 = 0x3f80000000000000;
                        v92 = u128(0x3f800000, 0x0);
                        goto L_b11;
                    }
                    v93 = (uint16_t)sub_1403dc2f0(v87, (uint16_t)(uint32_t)(v85 >> 32));
                    if (v93 != 0xffff) {
                        if (v93 >= v88->f0x9a_16) {
                            v90 = 0x3f800000;
                            v91 = 0x3f80000000000000;
                            v92 = u128(0x3f800000, 0x0);
                            goto L_b11;
                        }
                        v94 = v88->f0x78_64 + ((uint32_t)v93 << 6);
                        v90 = *(uint128_t *)v94;
                        v91 = *(uint128_t *)(v94 + 16);
                        v92 = *(uint128_t *)(v94 + 32);
                        goto L_b11;
                    }
                }
                v90 = 0x3f800000;
                v91 = 0x3f80000000000000;
                v92 = u128(0x3f800000, 0x0);
                v89 = (uint32_t)a3;
                goto L_b11;
            }
        }
        *(uint64_u *)local_178 = 0x3f800000;
        *(uint64_u *)&local_178[8] = 0;
        *(uint64_u *)&local_178[24] = 0;
        *(uint64_u *)&local_178[16] = 0x3f80000000000000;
        *(uint64_u *)&local_178[32] = 0;
        *(uint64_u *)&local_178[40] = 0x3f800000;
        v90 = 0x3f800000;
        v91 = 0x3f80000000000000;
        v92 = u128(0x3f800000, 0x0);
        v89 = a3;
    L_b11:
        v95 = *(uint128_t *)local_178;
        v96 = *(uint128_t *)&local_178[16];
        v97 = *(uint128_t *)&local_178[32];
        v98 = this->f0x20_64;
        v99 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v102 = rsqrtps(v101);
        v103 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v101) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v101);
        v104 = rcpps(v103);
        v105 = v_select32x4(v_fcmp_oeq32x4(v103, v103 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v103, v104, u128(0xbf800000bf800000, 0xbf800000bf800000))), v104, v104));
        v106 = v_fmul32x4(v90, v105);
        v107 = v_fmul32x4(v91, v105);
        v108 = v_fmul32x4(v92, v105);
        v109 = (uint32_t)v106;
        v110 = (uint32_t)v108;
        v111 = v_fmuladd32x4(v97, v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v95)));
        v112 = (uint32_t)v107;
        v113 = v_shuffle32x4(v_fmuladd32x4(v97, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v95))), v96, 0, 1, 2, 7);
        v114 = v_shuffle32x4(v_fmuladd32x4(v97, v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v95))), v97, 0, 1, 2, 7);
        v115 = (void *)(v1 + ((uint32_t)(uint16_t)v98 << 4));
        if (*(uint16_u *)(((char *)(v115)) + 8) == (uint16_t)(v98 >> 16)) {
            v116 = ((struct s_14002cd70_0 *)(*(ptr_u *)v115));
            if (v116 != NULL) {
                sub_1450f6d40(((struct s_1402feac0_46 *)(local_178)), v116, v89);
                v1 = v116->f0x8_64;
                v117 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v1 + 32)));
                if (__builtin_expect(!!(v117 == NULL || (uint16_t)(v98 >> 32) == 0xfffe), 0)) {
                    v118 = 0x3f800000;
                    v119 = 0x3f80000000000000;
                    v120 = u128(0x3f800000, 0x0);
                    goto L_b20;
                }
                if (v117->f0x10_8 != 6) {
                    v118 = 0x3f800000;
                    v119 = 0x3f80000000000000;
                    v120 = u128(0x3f800000, 0x0);
                    goto L_b20;
                }
                v1 = ((uint64_t)(sub_1403dc2f0(v116, (uint16_t)(uint32_t)(v98 >> 32))));
                if ((uint16_t)v1 == 0xffff || (uint16_t)v1 >= v117->f0x9a_16) {
                    v118 = 0x3f800000;
                    v119 = 0x3f80000000000000;
                    v120 = u128(0x3f800000, 0x0);
                    goto L_b20;
                }
                v1 = (uint32_t)(uint16_t)v1 << 6;
                v121 = v117->f0x78_64 + v1;
                v118 = *(uint128_t *)v121;
                v119 = *(uint128_t *)(v121 + 16);
                v120 = *(uint128_t *)(v121 + 32);
                goto L_b20;
            }
            v1 = (uint64_t)v115;
        }
        *(uint64_u *)local_178 = 0x3f800000;
        *(uint64_u *)&local_178[8] = 0;
        *(uint64_u *)&local_178[24] = 0;
        *(uint64_u *)&local_178[16] = 0x3f80000000000000;
        *(uint64_u *)&local_178[32] = 0;
        *(uint64_u *)&local_178[40] = 0x3f800000;
        v118 = 0x3f800000;
        v119 = 0x3f80000000000000;
        v120 = u128(0x3f800000, 0x0);
    L_b20:
        v122 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
        v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
        v125 = rsqrtps(v124);
        v126 = *(uint128_t *)local_178;
        v127 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v124) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v124);
        v128 = rcpps(v127);
        v129 = *(uint128_t *)&local_178[16];
        v130 = v_select32x4(v_fcmp_oeq32x4(v127, v127 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v127, v128, u128(0xbf800000bf800000, 0xbf800000bf800000))), v128, v128));
        v131 = *(uint128_t *)&local_178[32];
        v132 = v_fmul32x4(v118, v130);
        v133 = v_fmul32x4(v119, v130);
        v134 = v_fmul32x4(v120, v130);
        v135 = (uint32_t)v132;
        v136 = v_fmuladd32x4(v131, v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_fmuladd32x4(v129, v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v126)));
        v137 = (uint32_t)v133;
        v138 = (uint32_t)v134;
        v139 = v_shuffle32x4(v_fmuladd32x4(v131, v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fmuladd32x4(v129, v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v126))), v129, 0, 1, 2, 7);
        v140 = this->f0xc4_32;
        v141 = this->f0xc8_32;
        v142 = v_shuffle32x4(v_fmuladd32x4(v131, v_shuffle32x4(v134, v134, 2, 2, 6, 6), v_fmuladd32x4(v129, v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v126))), v131, 0, 1, 2, 7);
        v143 = this->f0xc0_32;
        v144 = this->f0xd4_32;
        v145 = this->f0xd0_32;
        v146 = this->f0xd8_32;
        local_128 = v_fmuladd32x4(v114, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmul32x4(v111, v_shuffle32x4(v143, v143, 0, 0, 0, 0))));
        v147 = v_fmuladd32x4(v142, v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fmuladd32x4(v139, v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_fmul32x4(v136, v_shuffle32x4(v145, v145, 0, 0, 0, 0))));
        local_138 = v147;
        sub_1452a8bf0(local_178, &local_128, &local_138);
        v148 = this->f0xa0_32;
        v149 = this->f0xa4_32;
        v150 = this->f0xa8_32;
        v151 = this->f0xb8_32;
        v152 = v_fmuladd32x4(v114, v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmul32x4(v111, v_shuffle32x4(v148, v148, 0, 0, 0, 0))));
        v153 = (uint32_t)v152;
        v154 = this->f0xb4_32;
        v155 = v_fmuladd32x4(v_shuffle32x4(v152, v152, 2, 2, 6, 6), *(uint128_u *)&local_178[32], v_fmuladd32x4(v_shuffle32x4(v152, v152, 1, 1, 5, 5), *(uint128_u *)&local_178[16], v_fmul32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), *(uint128_u *)local_178)));
        v156 = this->f0xb0_32;
        v157 = v_fmuladd32x4(v142, v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fmuladd32x4(v139, v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_fmul32x4(v136, v_shuffle32x4(v156, v156, 0, 0, 0, 0))));
        v158 = v_shuffle32x4(v_fmul32x4(v157, v155), 0, 0, 1, 2, 7);
        v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)this)) + 112) = v147 ^ u128(0x8000000080000000, 0x8000000080000000);
        v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
        v161 = v_shuffle32x4(v_fmul32x4(v147, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v157, v157, 2, 0, 5, 7)), v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v157, v157, 1, 2, 4, 7), v_shuffle32x4(v155, v155, 2, 0, 5, 7)))), 0, 0, 1, 2, 7);
        v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
        v163 = rcpps(v160);
        v164 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
        v165 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v160, v163, u128(0xbf800000bf800000, 0xbf800000bf800000))), v163, v163), v164);
        v166 = rcpps(v165);
        v167 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v165 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v168 = as_f32((uint32_t)v_select32x4(v167, v_fmuladd32x4(v_fmuladd32x4(v165, v166, u128(0xbf800000bf800000, 0xbf800000bf800000)), v166, v_fneg32x4(v166)), v165));
        v169 = v168 * v168;
        v170 = v169 * v169;
        v171 = f32_fma(v170 * v170 * v168, f32_fma(v169, f32_fma(v169, f32_fma(v169, f32_fma(v169, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v169 * v168, f32_fma(v169, f32_fma(v169, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v167 & (((uint32_t)v165 & 0x80000000) | 0x3fc90fdb)) + v168));
        v84 = v_select32x4(insert128(v160, (uint32_t)-(int32_t)(as_f32((uint32_t)v160) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v164)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v160, (uint32_t)-(int32_t)(as_f32((uint32_t)v160) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v171 + as_f32((uint32_t)v_select32x4(insert128(v164, (uint32_t)-(int32_t)(as_f32((uint32_t)v164) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v171), 0, 32)));
    }
    this->f0xf8_32 = v84;
    return v1;
}

void sub_1409bba70(void *a1, uint32_t a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v6;
    uint64_t v5;

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = a2;
    *(ptr_u *)(((char *)(a1)) + (v5 << 3)) = a3;
    if (a3 != NULL) {
        v6 = ((char *)(a1)) + (v5 << 6);
        *(uint128_t *)(((char *)(v6)) + 16) = *(uint128_t *)v4;
        *(uint128_t *)(((char *)(v6)) + 32) = *(uint128_t *)v3;
        *(uint128_t *)(((char *)(v6)) + 48) = *(uint128_t *)v2;
        *(uint128_t *)(((char *)(v6)) + 64) = *(uint128_t *)v1;
        *(uint8_t *)(((char *)(a1)) + v5 + 200) = a4;
    }
    return;
}

void sub_1409bbad0(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)(a1)) + 192);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_18 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a3);
    sub_1409bf480(((char *)(a1)) + 768, a4, ((struct s_140005a50_0 *)(&local_18)), a2);
    return;
}

void sub_1409bbb30(struct s_1409bbb30_0 *a1, struct s_1409bbb30_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_68[12];
    uint128_t local_58;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (void *)a8;
    v4 = (void *)a7;
    *(uint64_u *)local_68 = a2->f0x0_64;
    *(uint32_u *)&local_68[8] = a2->f0x8_32;
    sub_1409baa40(((struct s_1409baa40_0 *)(a1)), &local_58, ((struct s_140005030_32 *)(local_68)));
    v5 = *(uint128_t *)a4;
    v6 = rcpps(v5);
    *(uint128_t *)(((char *)((void *)a1)) + 288) = *(uint128_t *)a3;
    v7 = local_58;
    v8 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), *(uint128_u *)v4), v7);
    *(uint128_t *)(((char *)((void *)a1)) + 384) = v8;
    v9 = v_fadd32x4(v8, v7);
    v10 = rcpps(v9);
    *(uint128_t *)(((char *)((void *)a1)) + 272) = v_fcmp_une32x4(v9, v9 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10);
    a1->f0x190_64 = (uint64_t)v3;
    v11 = *(uint32_u *)v3;
    *(uint128_t *)(((char *)((void *)a1)) + 352) = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 304) = *(uint128_t *)v2;
    *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)v1;
    return;
}

void sub_1409bbc40(void *a1, struct s_1409bbc40_1 *a2, struct s_1409bbc40_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm0;
    uint128_t xmm1;
    uint8_t v1, v3, v6, v7, v12, v15, v39, v44, v75, v84, v87, v101, v103, v108;
    uint32_t v2, v19, v32, v37;
    int32_t v4, v10;
    float v5, v11, v57, v70;
    uint128_t v8, v14, v21, v23, v24, v27, v28, v31, v35, v36, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73,
        v79, v80, v81, v82, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v105, v106;
    uint16_t v9;
    uint64_t v13, v16, v17, v18, v29, v38, v40, v41, v78;
    void *v20, *v22, *v42, *v43, *v74, *v76, *v85, *v104;
    struct s_1409bbc40_33 *v25;
    struct s_1409bbc40_32 *v26;
    struct s_1409bbc40_34 *v30;
    struct s_1409bbc40_36 *v33;
    struct s_1409bbc40_35 *v34;
    struct s_1409bbc40_42 *v77;
    struct s_1409bbc40_40 *v83;
    struct s_1409bbc40_41 *v86;
    struct s_1409bbc40_37 *v102;
    struct s_1409bbc40_38 *v107;
    uint8_t local_370[8];
    uint64_t local_368;
    uint8_t local_35c[4];
    uint64_t local_358;
    uint64_t local_350;
    uint64_t local_348;
    uint64_t local_340;
    uint8_t local_338[48];
    uint8_t local_308[48];
    uint8_t local_2d8[12];
    uint8_t local_2c8[12];
    uint8_t local_2b8[12];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[32];
    uint8_t local_118[48];
    uint8_t local_e8[48];

    v1 = a3->f0xc4_8;
    local_348 = (uint64_t)a1;
    local_350 = a4;
    *(uint8_t *)a1 = v1;
    v2 = a2->f0x54_32;
    v3 = a2->f0x18_8;
    if (__builtin_expect(!!((v3 & 1) != 0), 0)) {
        v4 = v2 >> 28;
        v5 = (float)v4;
        v6 = (v4 << 4) | v4;
        v7 = ((v2 < 0x10000000) << 2) | (uint8_t)(v2 >> 16) | 8;
        __unknown("unlifted vcvtps2ph",   insert128(xmm0, as_u32(v5 / v5), 0, 32),   &v8);
        v9 = (uint32_t)v8;
    } else {
        v7 = v2 >> 16;
        v9 = v2;
        v6 = v2 >> 24;
    }
    if ((v3 & 2) != 0) {
        v10 = v2 >> 28;
        v11 = (float)v10;
        v12 = (v10 << 4) | v10;
        v13 = (rbx & 0xffffffffffffff00) | (uint8_t)(((v2 < 0x10000000) << 2) | (uint8_t)(v2 >> 16) | 8);
        __unknown("unlifted vcvtps2ph",   insert128(xmm1, as_u32(v11 / v11), 0, 32),   &v14);
        *(uint32_u *)local_35c = v14;
    } else {
        *(uint32_u *)local_35c = v2;
        v13 = v2 >> 16;
        v12 = v2 >> 24;
    }
    v15 = a6;
    v16 = a2->f0x0_64;
    v17 = a3->f0x18_64;
    v18 = a3->f0x20_64;
    local_358 = a2->f0x8_64;
    *(uint64_u *)local_370 = v17;
    local_340 = v18;
    if (v15 == 0) {
        v19 = ((uint32_t)v7 << 16) | ((uint32_t)v6 << 24);
        VCALL(a3, 1)(a3, v9 | v19, *(uint16_u *)local_35c | (((uint32_t)(uint8_t)v13 << 16) | ((uint32_t)v12 << 24)), v19);
        a4 = __clobbered_r9;
    }
    v20 = ((char *)((void *)a3)) + 128;
    v21 = *(uint128_t *)v20;
    v22 = ((char *)((void *)a3)) + 144;
    v23 = *(uint128_t *)v22;
    local_368 = v16;
    if (v16 == 0) {
        v24 = 0;
        v25 = NULL;
        *(uint8_t *)local_370 = 255;
    } else {
        v26 = (struct s_1409bbc40_32 *)a2->f0x0_64;
        if (__builtin_expect(!!(v26 != NULL), 1)) {
            v25 = (struct s_1409bbc40_33 *)v26->f0x20_64;
            if (v25 != NULL) {
                v27 = *(uint128_t *)(((char *)((void *)v25)) + 192);
                v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                xmm11 = v_fadd32x4(v21, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v28, v28, 1, 3)), 0x4200000042000000, v_fneg32x4(v27)));
                if ((v25->f0x26e_8 & 2) != 0) {
                    *(uint8_t *)local_370 = (uint8_t)sub_145022fb0(v25, *(uint64_u *)local_370);
                    a4 = __clobbered_r9;
                    v24 = 0;
                    goto L_b11;
                }
                v24 = 0;
                *(uint8_t *)local_370 = 255;
                goto L_b11;
            }
        }
        if (__builtin_expect(!!(a6 != 0), 1)) {
            v24 = 0;
        } else if (*(uint8_t *)(local_368 + 342) != 2) {
            v24 = 0;
        } else {
            v29 = *(uint64_u *)local_370;
            local_148 = v21;
            sub_14026e850(local_338, ((struct s_14002cd70_0 *)(local_368)), v29, ((uint64_t)(&local_148)), v9 | (((uint32_t)v7 << 16) | ((uint32_t)v6 << 24)));
            a4 = __clobbered_r9;
            v24 = *(uint128_t *)local_338;
        }
        v25 = NULL;
        *(uint8_t *)local_370 = 255;
    }
L_b11:
    v30 = (struct s_1409bbc40_34 *)local_358;
    if (v30 == NULL) {
        v31 = 0;
        v32 = (v13 & 0xffffffffffffff00) | 255;
        v33 = NULL;
    } else {
        v34 = (struct s_1409bbc40_35 *)a2->f0x8_64;
        if (v34 != NULL) {
            v33 = (struct s_1409bbc40_36 *)v34->f0x20_64;
            if (v33 != NULL) {
                v35 = *(uint128_t *)(((char *)((void *)v33)) + 192);
                v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                if ((v33->f0x26e_8 & 2) == 0) {
                    v32 = (v13 & 0xffffffffffffff00) | 255;
                } else {
                    v32 = (uint32_t)sub_145022fb0(v33, local_340);
                    a4 = __clobbered_r9;
                }
                xmm12 = v_fadd32x4(v23, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v36, v36, 1, 3)), 0x4200000042000000, v_fneg32x4(v35)));
                v31 = 0;
                goto L_b17;
            }
        }
        if (a6 != 0) {
            v31 = 0;
            v32 = (v13 & 0xffffffffffffff00) | 255;
            v33 = NULL;
        } else if (v30->f0x156_8 != 2) {
            v31 = 0;
            v32 = (v13 & 0xffffffffffffff00) | 255;
            v33 = NULL;
        } else {
            v37 = *(uint16_u *)local_35c;
            v38 = local_340;
            local_158 = v23;
            sub_14026e850(local_338, v30, v38, ((uint64_t)(&local_158)), v37 | (((uint32_t)(uint8_t)v13 << 16) | ((uint32_t)v12 << 24)));
            a4 = __clobbered_r9;
            v31 = *(uint128_t *)local_338;
            v32 = (v13 & 0xffffffffffffff00) | 255;
            v33 = NULL;
        }
    }
L_b17:
    v39 = a2->f0x18_8;
    *(uint8_t *)local_308 = v39 & 1;
    v40 = (a4 & 0xffffffffffffff00) | a6;
    *(uint64_u *)local_338 = local_368;
    *(uint8_t *)&local_308[1] = (v39 >> 1) & 1;
    *(ptr_u *)&local_338[8] = v30;
    sub_14527ebf0(((struct s_14527ebf0_0 *)(local_138)), ((struct s_140104090_38 *)(local_338)), local_308, v40);
    v41 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)local_370;
    v42 = ((char *)((void *)a3)) + 72;
    local_368 = (uint64_t)v42;
    sub_14543f880(((struct s_14543f880_0 *)(v42)), ((struct s_14543f880_1 *)(((char *)((void *)a3)) + 52)), ((struct s_14543f880_2 *)(local_138)), v41, (uint8_t)v32);
    if (a3->f0x50_8 == 1) {
        a2->f0x48_64 = 0;
        sub_1409b3a80(a2);
    } else {
        v43 = (void *)a5;
        v44 = *(uint8_t *)local_348;
        if (__builtin_expect(!!(v44 != 0), 0)) {
            v45 = v_fsub32x4(v21, v23);
            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v50 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
            v51 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
            v52 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
            v53 = v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(xmm11, xmm11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(xmm11, xmm11, 1, 2, 4, 7), v51));
            v54 = v_fmuladd32x4(v_fneg32x4(v51), v_shuffle32x4(xmm12, xmm12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(xmm12, xmm12, 2, 0, 5, 7), v52));
            if (__builtin_expect(!!(v44 != 1), 0)) {
                if (a6 == 0) {
                    if (__builtin_expect(!!((a3->f0xc5_8 & 1) == 0), 1)) {
                        v55 = a3->f0xb0_32;
                        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                        v57 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)a3)) + 192));
                        v58 = (uint128_t)as_u32(v57 + a3->f0xb8_f32);
                        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                        if (v44 != 2) {
                            v60 = *(uint128_t *)v43;
                            v61 = *(uint128_t *)local_350;
                            v62 = (uint128_t)as_u32(a3->f0xb4_f32 - v57);
                            local_238 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                            local_228 = v56;
                            local_248 = v59;
                            local_268 = v61;
                            local_258 = v60;
                            sub_1409c1300(local_338, &local_228, &local_238, &local_248, ((uint64_t)(&local_258)), ((uint64_t)(&local_268)));
                            v63 = *(uint128_t *)local_338;
                        } else {
                            v64 = *(uint128_t *)v43;
                            v65 = *(uint128_t *)local_350;
                            local_278 = v56;
                            local_298 = v64;
                            local_288 = v59;
                            local_2a8 = v65;
                            sub_144bb68f0(&local_1c8, &local_278, &local_288, &local_298, ((uint64_t)(&local_2a8)));
                            v63 = v_shuffle32x4(0, local_1c8, 0, 5, 2, 3);
                        }
                    } else if (!(a3->f0xb0_f32 > a3->f0xb8_f32)) {
                        if (v44 == 3) {
                            v63 = 0xbf800000;
                        } else {
                            v63 = 0;
                        }
                    } else {
                        v63 = 0x3f80000000000000;
                    }
                    v66 = v_shuffle32x4(v_fmul32x4(v50, v_fsub32x4(v24, v31)), 0, 0, 1, 2, 7);
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    v69 = v_fadd32x4(v_shuffle32x4(v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68, 0, 4, 1, 5), v63);
                } else {
                    v70 = a3->f0xb0_f32;
                    v71 = a3->f0xb4_64;
                    v72 = (uint128_t)as_u32(v70 + -0.007f);
                    v73 = v_shuffle32x4(v_fadd32x4(insert128(0xbbe56042, as_u32(-0.007f - v70), 0, 32), v71), v_fsub32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v71), 0, 5, 2, 3);
                    v69 = v_shuffle32x4(v73, v73, 0, 1, 4, 4);
                }
                v74 = (void *)local_348;
                v75 = *(uint8_t *)local_370;
                local_1d8 = v53;
                local_1e8 = v50;
                v76 = ((char *)(v74)) + 16;
                sub_1409c12c0(v76, 0, v25, v75, ((uint64_t)(&local_1e8)), ((uint64_t)(&local_1d8)));
                local_1f8 = v54;
                local_208 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_1409c12c0(v76, 1, v33, (uint8_t)v32, ((uint64_t)(&local_208)), ((uint64_t)(&local_1f8)));
                local_218 = v69;
                sub_1409c12b0(v76, &local_218);
                v77 = (struct s_1409bbc40_42 *)local_368;
                v78 = ((uint64_t)v32 & 0xffffffffffffff00) | a6;
                *(uint32_u *)&local_2d8[8] = v77->f0x8_32;
                *(uint64_u *)local_2d8 = v77->f0x0_64;
                sub_1409c1810(((struct s_1409c1810_0 *)(v76)), ((struct s_140005030_32 *)(local_2d8)), ((char *)((void *)a3)) + 160, v78);
            } else {
                v79 = (uint128_t)as_u32(a3->f0xb8_f32 - a3->f0xb0_f32);
                v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
                if (a6 == 0) {
                    v81 = v_shuffle32x4(v_fmul32x4(v50, v_fsub32x4(v24, v31)), 0, 0, 1, 2, 7);
                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                    v80 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmul32x4(u128(0x4434000044340000, 0x4434000044340000), *(uint128_u *)v43), *(uint128_u *)local_350), v_fmin_x86_32x4(v_fmax_x86_32x4(v80, u128(0xbbe56042bbe56042, 0xbbe56042bbe56042)), u128(0x3be560423be56042, 0x3be560423be56042)), v_fneg32x4(v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))));
                }
                v83 = (struct s_1409bbc40_40 *)local_348;
                v84 = *(uint8_t *)local_370;
                local_178 = v53;
                local_188 = v50;
                v85 = ((char *)((void *)v83)) + 16;
                sub_1409b7460(v85, 0, v25, v84, ((uint64_t)(&local_188)), ((uint64_t)(&local_178)));
                local_198 = v54;
                local_1a8 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_1409b7460(v85, 1, v33, (uint8_t)v32, ((uint64_t)(&local_1a8)), ((uint64_t)(&local_198)));
                local_1b8 = v80;
                sub_1409b7450(v85, &local_1b8);
                v86 = (struct s_1409bbc40_41 *)local_368;
                v83->f0xf2_8 = v83->f0xf2_8 & 0xfe;
                v87 = a6;
                *(uint32_u *)&local_2c8[8] = v86->f0x8_32;
                *(uint64_u *)local_2c8 = v86->f0x0_64;
                sub_1409b74a0(((struct s_1409b43d0_0 *)(v85)), ((struct s_14001b020_1 *)(local_2c8)), ((char *)((void *)a3)) + 160, v87);
            }
        } else {
            if (v25 != NULL) {
                v88 = xmm11 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)local_338 = v_shuffle32x4(v_shuffle32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v88, -1, 6, -1, -1), xmm11, 0, 1, 5, 3);
                *(uint128_t *)&local_338[16] = v_shuffle32x4(v_shuffle32x4(xmm11, 0, 2, 6, 3, 7), v88, 0, 1, 4, 3);
                *(uint128_t *)&local_338[32] = v_shuffle32x4(v_shuffle32x4(v88, v88, 1, 1, 5, 5), xmm11, 0, 4, -1, -1);
            }
            if (v33 != NULL) {
                v89 = xmm12 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)local_308 = v_shuffle32x4(v_shuffle32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), xmm12, -1, 6, -1, -1), v89, 0, 1, 5, 3);
                *(uint128_t *)&local_308[16] = v_shuffle32x4(v_shuffle32x4(v89, 0, 2, 6, 3, 7), xmm12, 0, 1, 4, 3);
                *(uint128_t *)&local_308[32] = v_shuffle32x4(v_shuffle32x4(xmm12, xmm12, 1, 1, 3, 3), v89, 0, 4, -1, -1);
            }
            v90 = v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)v20);
            if (__builtin_expect(!!(a6 == 0), 0)) {
                v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v94 = rsqrtps(v93);
                v95 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v93) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v93);
                v96 = rcpps(v95);
                v90 = v_fadd32x4(v_fsub32x4(v31, v24), v_fcmp_une32x4(v95 ^ u128(0x8000000080000000, 0x8000000080000000), v95) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96), v_fmul32x4(v_fmul32x4(v90, v_fmin_x86_32x4(v_fmul32x4(u128(0x4434000044340000, 0x4434000044340000), *(uint128_u *)v43), *(uint128_u *)local_350)), v_fmin_x86_32x4(v_fmax_x86_32x4(v95, u128(0xbbe56042bbe56042, 0xbbe56042bbe56042)), u128(0x3be560423be56042, 0x3be560423be56042)))));
            }
            if ((a3->f0xc5_8 & 1) != 0) {
                v97 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = rsqrtps(v99);
                v101 = v32;
                v90 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v99) & v_fmul32x4(v90, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100));
            } else {
                v101 = v32;
            }
            v102 = (struct s_1409bbc40_37 *)local_348;
            v103 = *(uint8_t *)local_370;
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_e8[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_e8 = 0x3f800000;
            *(uint32_u *)&local_e8[20] = 0x3f800000;
            *(uint32_u *)&local_e8[40] = 0x3f800000;
            v104 = ((char *)((void *)v102)) + 16;
            sub_1409bde70(v104, 0, v25, v103, ((uint64_t)(local_e8)), ((uint64_t)(local_338)));
            v105 = *(uint128_u *)&local_e8[32] ^ u128(0x8000000080000000, 0x8000000080000000);
            v106 = *(uint128_u *)&local_e8[16] ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)local_118 = *(uint128_u *)local_e8 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_118[16] = v106;
            *(uint128_t *)&local_118[32] = v105;
            sub_1409bde70(v104, 1, v33, v101, ((uint64_t)(local_118)), ((uint64_t)(local_308)));
            local_168 = v90;
            sub_1409bc790(v104, &local_168);
            v107 = (struct s_1409bbc40_38 *)local_368;
            v102->f0x252_8 = v102->f0x252_8 & 0xfe;
            v108 = a6;
            *(uint32_u *)&local_2b8[8] = v107->f0x8_32;
            *(uint64_u *)local_2b8 = v107->f0x0_64;
            sub_1409bc7a0(((struct s_1409b43d0_0 *)(v104)), ((struct s_14001b020_1 *)(local_2b8)), ((char *)((void *)a3)) + 160, v108);
        }
    }
    return;
}

void sub_1409bc790(void *a1, void *a2)
{
    *(uint128_t *)(((char *)(a1)) + 496) = *(uint128_t *)a2;
    return;
}

void sub_1409bc7a0(struct s_1409bc7a0_0 *a1, struct s_1409bc7a0_1 *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_88[12];
    uint8_t local_78[48];

    *(uint64_u *)local_88 = a2->f0x0_64;
    *(uint32_u *)&local_88[8] = a2->f0x8_32;
    sub_1409be0c0(a1, local_78, local_88);
    v1 = *(uint128_t *)local_78;
    v2 = *(uint128_t *)&local_78[16];
    v3 = *(uint128_t *)&local_78[32];
    v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_fmuladd32x4(v_fneg32x4(v7), v6, v_fmul32x4(v4, v5));
    v11 = v_fmuladd32x4(v_fneg32x4(v9), v5, v_fmul32x4(v7, v8));
    v12 = v_fmuladd32x4(v_fneg32x4(v4), v8, v_fmul32x4(v6, v9));
    v13 = v_shuffle32x4(v_fmul32x4(v10, v3), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rcpps(v15);
    v17 = v_shuffle32x4(v11, v10, 0, 4, 1, 5);
    v18 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16);
    v19 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 400) = v_fmul32x4(v_shuffle32x4(v17, v19, 0, 4, 1, 5), v18);
    *(uint128_t *)(((char *)((void *)a1)) + 416) = v_fmul32x4(v_shuffle32x4(v17, v19, 2, 6, 3, 7), v18);
    *(uint128_t *)(((char *)((void *)a1)) + 432) = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v11, v10, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v18);
    a1->f0x242_8 = a1->f0x242_8 & 0xfd;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        *(uint128_t *)(((char *)((void *)a1)) + 512) = 0;
        a1->f0x210_64 = 0;
    } else {
        a1->f0x210_64 = (uint64_t)a3;
        *(uint128_t *)(((char *)((void *)a1)) + 512) = *(uint128_t *)a3;
    }
    return;
}

int8_t class_14668a9f0::vf1(uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19;
    uint8_t v9, v10, v20;
    float v12;

    v1 = this->f0x20_64;
    v2 = ((char *)((void *)this)) + 96;
    sub_1409bca50(v2, 0, this->f0x18_64, a2);
    sub_1409bca50(v2, 1, v1, a3);
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 144), *(uint128_u *)(((char *)((void *)this)) + 128));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
    this->f0xb0_32 = v8;
    v9 = this->f0xc5_8;
    v10 = v9;
    if (__builtin_expect(!!((v9 & 1) == 0), 1)) {
        return v10;
    }
    v11 = *(uint128_u *)(((char *)((void *)this)) + 184);
    v12 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)this)) + 192));
    v13 = (uint128_t)as_u32(as_f32((uint32_t)v11) + v12);
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    if (__builtin_expect(!!((uint8_t)(v11 >> 96) == 0), 0)) {
        v15 = this->f0xbc_32;
        v16 = v_fcmp_ugt32x4(v_fsub32x4(v8, v14) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
    } else {
        v17 = (uint128_t)as_u32(this->f0xb4_f32 - v12);
        v18 = v_fsub32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v8);
        v19 = v_fsub32x4(v8, v14);
        if ((v_fcmp_ugt32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v18 = v19;
        }
        v16 = v_fcmp_ugt32x4(v18, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    }
    if ((v16 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v20 = v9 & 0xfe;
        this->f0xc5_8 = v20;
        v10 = v20;
    }
    return v10;
}

uint64_t sub_1409bca50(void *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;
    uint128_t local_28;

    sub_1409bca90(a1, &local_28, a2, a3, a4);
    v1 = (uint64_t)a2 << 4;
    *(uint128_t *)(((char *)(a1)) + v1 + 32) = local_28;
    return v1;
}

uint64_t sub_1409bca90(void *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v8, v10, v15, v38;
    struct s_1409bca90_33 *v2;
    struct s_1409bca90_35 *v3;
    uint128_t v4, v5, v6, v7, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48;
    uint16_t v9;
    void *v31;
    uint8_t local_e8[64];

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a4 << 4);
    if (*(uint16_u *)(v1 + 8) == (uint16_t)(a4 >> 16)) {
        v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_e8)), v2, a5);
            v3 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v2->f0x8_64 + 32)));
            if (v3 == NULL) {
                v4 = 0;
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v8 = a4 >> 32;
            if ((uint16_t)(a4 >> 32) == 0xfffe) {
                v4 = 0;
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            if (v3->f0x10_8 != 6) {
                v4 = 0;
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v9 = (uint16_t)sub_1403dc2f0(v2, v8);
            if (v9 == 0xffff || v9 >= v3->f0x9a_16) {
                v4 = 0;
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v10 = v3->f0x78_64 + ((uint32_t)v9 << 6);
            v4 = *(uint128_t *)(v10 + 48);
            v5 = *(uint128_t *)v10;
            v6 = *(uint128_t *)(v10 + 16);
            v7 = *(uint128_t *)(v10 + 32);
            goto L_b9;
        }
    }
    *(uint64_u *)local_e8 = 0x3f800000;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[40] = 0x3f800000;
    *(uint128_t *)&local_e8[48] = 0;
    v4 = 0;
    v5 = 0x3f800000;
    v6 = 0x3f80000000000000;
    v7 = u128(0x3f800000, 0x0);
L_b9:
    v11 = *(uint128_t *)&local_e8[16];
    v12 = *(uint128_t *)&local_e8[32];
    v13 = *(uint128_t *)local_e8;
    v14 = *(uint128_t *)&local_e8[48];
    v15 = (uint64_t)a3 << 4;
    v16 = v_fmul32x4(v4, v_fadd32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v11, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v17 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
    v22 = rcpps(v21);
    v23 = v_select32x4(v_fcmp_oeq32x4(v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22));
    v24 = v_fmul32x4(v23, v5);
    v25 = v_fmul32x4(v23, v6);
    v26 = v_fmul32x4(v23, v7);
    v27 = (uint32_t)v24;
    v28 = (uint32_t)v25;
    v29 = (uint32_t)v26;
    v30 = (uint32_t)v16;
    v31 = ((char *)(a1)) + v15;
    v32 = *(uint32_u *)v31;
    v33 = v_fmuladd32x4(v12, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v14)));
    v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v35 = v_shuffle32x4(v33, v14, 0, 1, 2, 7);
    v36 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34);
    v37 = v_fround_rtz32x4(v_fmul32x4(v35, v36));
    v38 = v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
    v39 = v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3);
    v40 = v_add16x8(v_shuffle32x4(v39, ((uint128_t)v38 << 64) | v38, 0, 1, 2, 4), v35);
    v41 = *(uint32_u *)(((char *)(v31)) + 4);
    v42 = *(uint32_u *)(((char *)(v31)) + 8);
    v43 = v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v13))), v12, 0, 1, 2, 7), v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v13))), v11, 0, 1, 2, 7), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v13))), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v39, v40, 0, 1, 2, 7))));
    v44 = v_shuffle32x4(v43, v40, 0, 1, 2, 7);
    v45 = v_fround_rtz32x4(v_fmul32x4(v44, v36));
    v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
    v47 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v40), 0, 1, 2, 7);
    v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v47);
    return v15;
}

void sub_1409bce40(uint64_t a1, struct s_1409bce40_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint128_t xmm0;
    uint128_t xmm1;
    uint32_t v1, v21, v49, v71;
    uint8_t v2, v5, v6, v12, v13, v17, v51, v68, v73, v79, v80, v81, v123, v144, v147;
    int32_t v3, v10;
    float v4, v11;
    uint128_t v7, v14, v23, v25, v27, v28, v29, v30, v31, v32, v33, v34, v38, v39, v40, v43, v44, v45,
        v46, v48, v50, v52, v54, v57, v58, v59, v60, v61, v62, v63, v64, v67, v69, v70, v72, v74, v76,
        v77, v78, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v129, v131, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v153, v156;
    uint16_t v8, v15;
    struct s_1409bce40_32 *v9;
    uint64_t v16, v18, v19, v20, v37, v47, v56, v75, v82;
    void *v22, *v24, *v26, *v83, *v124, *v125, *v126, *v127, *v130, *v145, *v148, *v149, *v150, *v152,
        *v155;
    struct s_1409bce40_35 *v35;
    struct s_1409bce40_36 *v36;
    struct s_1409bce40_34 *v41;
    struct s_1409bce40_33 *v42;
    struct s_1409bce40_44 *v53;
    struct s_14026e850_1 *v55;
    struct s_1409bce40_38 *v65;
    struct s_1409bce40_37 *v66;
    struct s_1409bce40_43 *v122;
    struct s_1409bce40_42 *v128;
    struct s_1409bce40_39 *v132;
    struct s_1409bce40_45 *v146;
    struct s_1409bce40_41 *v151;
    struct s_1409bce40_40 *v154;
    uint8_t local_4c2;
    uint8_t local_4c1;
    uint8_t local_4c0[8];
    uint64_t local_4b8;
    uint64_t local_4b0;
    uint128_t local_4a8;
    uint64_t local_490;
    uint8_t local_488[16];
    uint8_t local_478[16];
    uint128_t local_468;
    uint128_t local_458;
    uint64_t local_440;
    uint64_t local_438;
    uint64_t local_430;
    uint8_t local_428[64];
    uint8_t local_3e8[48];
    uint8_t local_3b8[48];
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[48];
    uint8_t local_338[48];
    uint8_t local_308[12];
    uint8_t local_2f8[12];
    uint8_t local_2e8[12];
    uint8_t local_2d8[12];
    uint8_t local_2c8[12];
    uint8_t local_2b8[12];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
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
    uint8_t local_108[32];

    local_4b8 = a4;
    local_4b0 = a3;
    v1 = a2->f0x54_32;
    v2 = a2->f0x18_8;
    if (__builtin_expect(!!((v2 & 1) != 0), 0)) {
        v3 = v1 >> 28;
        v4 = (float)v3;
        v5 = (v3 << 4) | v3;
        v6 = ((v1 < 0x10000000) << 2) | (uint8_t)(v1 >> 16) | 8;
        __unknown("unlifted vcvtps2ph",   insert128(xmm0, as_u32(v4 / v4), 0, 32),   &v7);
        v8 = (uint32_t)v7;
    } else {
        v5 = v1 >> 24;
        v8 = v1;
        v6 = v1 >> 16;
    }
    v9 = (struct s_1409bce40_32 *)a2->f0x20_64;
    local_430 = a1;
    if (__builtin_expect(!!((v2 & 2) != 0), 0)) {
        v10 = v1 >> 28;
        v11 = (float)v10;
        v12 = (v10 << 4) | v10;
        v13 = ((v1 < 0x10000000) << 2) | (uint8_t)(v1 >> 16) | 8;
        __unknown("unlifted vcvtps2ph",   insert128(xmm1, as_u32(v11 / v11), 0, 32),   &v14);
        v15 = (uint32_t)v14;
    } else {
        v12 = v1 >> 24;
        v13 = v1 >> 16;
        v15 = v1;
    }
    v16 = a2->f0x8_64;
    v17 = a5;
    v18 = v9->f0x18_64;
    v19 = a2->f0x0_64;
    *(uint32_u *)local_4c0 = v12;
    *(uint64_u *)local_478 = v16;
    v20 = v9->f0x20_64;
    local_438 = v18;
    local_440 = v20;
    if (__builtin_expect(!!(v17 == 0), 1)) {
        v21 = (uint32_t)v5 << 24;
        VCALL(v9, 1)(v9, ((uint32_t)v6 << 16) | v21 | v8, ((uint32_t)v13 << 16) | (*(uint32_u *)local_4c0 << 24) | v15, v21);
    }
    v22 = ((char *)((void *)v9)) + 448;
    v23 = *(uint128_t *)v22;
    v24 = ((char *)((void *)v9)) + 464;
    v25 = *(uint128_t *)v24;
    v26 = ((char *)((void *)v9)) + 480;
    v27 = *(uint128_t *)v26;
    v28 = *(uint128_t *)(((char *)((void *)v9)) + 128);
    *(uint32_u *)local_488 = v13;
    local_4c1 = 255;
    local_490 = v19;
    v29 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v31 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v33 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v34 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    if (__builtin_expect(!!(v19 == 0), 0)) {
        v35 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_478));
        v36 = (struct s_1409bce40_36 *)local_430;
        v37 = *(uint32_u *)local_488;
        local_4c2 = 255;
        local_4a8 = 0;
        local_468 = 0;
        local_458 = 0;
        v38 = 0;
        v39 = 0;
        v40 = 0;
        v41 = NULL;
    } else {
        v42 = (struct s_1409bce40_33 *)a2->f0x0_64;
        if (__builtin_expect(!!(v42 != NULL), 0)) {
            v41 = (struct s_1409bce40_34 *)v42->f0x20_64;
            if (__builtin_expect(!!(v41 != NULL), 0)) {
                v43 = *(uint128_t *)(((char *)((void *)v41)) + 192);
                v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v45 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43);
                if ((v41->f0x26e_8 & 2) == 0) {
                    local_4c2 = 255;
                    local_468 = 0;
                    local_4a8 = 0;
                    v46 = 0;
                    local_458 = v46;
                    goto L_b12;
                }
                v47 = local_438;
                local_468 = 0;
                local_4a8 = 0;
                local_4c2 = (uint8_t)sub_145022fb0(v41, v47);
                v48 = 0;
                local_458 = v48;
                goto L_b12;
            }
        }
        v49 = ((uint32_t)v6 << 16) | ((uint32_t)v5 << 24) | v8;
        sub_1450f6d40(((struct s_1402feac0_46 *)(local_428)), ((struct s_14002cd70_0 *)(local_490)), v49);
        v50 = *(uint128_t *)&local_428[48];
        v51 = a5;
        local_4c2 = 255;
        v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v45 = v_fmuladd32x4(v_shuffle64x2(v52, v52, 1, 3), 0x4200000042000000, v50);
        if (__builtin_expect(!!(v51 == 0), 0)) {
            v53 = (struct s_1409bce40_44 *)local_490;
            local_468 = 0;
            local_4a8 = 0;
            if (__builtin_expect(!!(v53->f0x156_8 != 2), 0)) {
                v54 = 0;
                v41 = NULL;
                local_458 = v54;
            } else {
                v55 = (struct s_14026e850_1 *)local_490;
                v56 = local_438;
                local_118 = v28;
                sub_14026e850(local_428, v55, v56, ((uint64_t)(&local_118)), v49);
                local_458 = *(uint128_t *)local_428;
                sub_14026fee0(local_428, v55, v56, v49);
                local_468 = *(uint128_t *)local_428;
                v41 = NULL;
            }
        } else {
            local_468 = 0;
            local_4a8 = 0;
            v57 = 0;
            v41 = NULL;
            local_458 = v57;
        }
    L_b12:
        v58 = v_fsub32x4(v28, v45);
        v59 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
        v60 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
        v35 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_478));
        v37 = *(uint32_u *)local_488;
        v38 = v_fmuladd32x4(v_fneg32x4(v31), v60, v_fmul32x4(v32, v59));
        v39 = v_fmuladd32x4(v_fneg32x4(v29), v60, v_fmul32x4(v30, v59));
        v40 = v_fmuladd32x4(v_fneg32x4(v33), v60, v_fmul32x4(v34, v59));
        v36 = (struct s_1409bce40_36 *)local_430;
    }
    if (__builtin_expect(!!(v35 == NULL), 0)) {
        v61 = 0;
        v62 = 0;
        v63 = 0;
        v64 = 0;
        v65 = NULL;
    } else {
        v66 = (struct s_1409bce40_37 *)a2->f0x8_64;
        *(uint128_t *)local_488 = v28;
        *(uint128_t *)local_478 = v29;
        if (v66 != NULL) {
            v65 = (struct s_1409bce40_38 *)v66->f0x20_64;
            if (v65 != NULL) {
                v67 = *(uint128_t *)(((char *)((void *)v65)) + 192);
                v68 = v65->f0x26e_8 & 2;
                v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v70 = v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v67);
                local_4a8 = 0;
                if (v68 == 0) {
                    local_4c1 = 255;
                    v64 = 0;
                    goto L_b19;
                }
                local_4c1 = (uint8_t)sub_145022fb0(v65, local_440);
                v64 = 0;
                goto L_b19;
            }
        }
        v71 = ((uint32_t)v37 << 16) | (*(uint32_u *)local_4c0 << 24) | v15;
        sub_1450f6d40(((struct s_1402feac0_46 *)(local_428)), v35, v71);
        v72 = *(uint128_t *)&local_428[48];
        v73 = a5;
        local_4c1 = 255;
        v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v70 = v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v72);
        local_4a8 = 0;
        if (__builtin_expect(!!(v73 != 0), 0)) {
            v37 = v71;
            v65 = NULL;
            v64 = 0;
        } else if (v35->f0x156_8 == 2) {
            v75 = local_440;
            local_128 = *(uint128_t *)(((char *)((void *)v9)) + 144);
            sub_14026e850(local_428, v35, v75, ((uint64_t)(&local_128)), v71);
            v64 = *(uint128_t *)local_428;
            sub_14026fee0(local_428, v35, v75, v71);
            local_4a8 = *(uint128_t *)local_428;
            v37 = v71;
            v65 = NULL;
        } else {
            v37 = v71;
            v65 = NULL;
            v64 = 0;
        }
    L_b19:
        v76 = v_fsub32x4(*(uint128_t *)local_488, v70);
        v77 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
        v78 = v_fneg32x4(v_shuffle32x4(v76, v76, 1, 2, 4, 7));
        v61 = v_fmuladd32x4(v78, v32, v_fmul32x4(v31, v77));
        v62 = v_fmuladd32x4(v78, v30, v_fmul32x4(v77, *(uint128_u *)local_478));
        v63 = v_fmuladd32x4(v78, v34, v_fmul32x4(v33, v77));
    }
    v79 = a2->f0x18_8;
    v80 = a5;
    *(uint8_t *)&local_3e8[1] = (v79 >> 1) & 1;
    *(uint8_t *)local_3e8 = v79 & 1;
    *(uint64_u *)local_428 = local_490;
    *(ptr_u *)&local_428[8] = v35;
    sub_14527ebf0(((struct s_14527ebf0_0 *)(local_108)), ((struct s_140104090_38 *)(local_428)), local_3e8, (uint32_t)((v37 & 0xffffffffffffff00) | v80));
    v81 = local_4c1;
    v82 = (__clobbered_r9 & 0xffffffffffffff00) | local_4c2;
    v83 = ((char *)((void *)v9)) + 72;
    *(ptr_u *)local_4c0 = v83;
    sub_14543f880(((struct s_14543f880_0 *)(v83)), ((struct s_14543f880_1 *)(((char *)((void *)v9)) + 52)), ((struct s_14543f880_2 *)(local_108)), v82, v81);
    if (__builtin_expect(!!(v9->f0x50_8 == 1), 0)) {
        a2->f0x48_64 = 0;
        sub_1409b3a80(a2);
    } else {
        v84 = *(uint128_t *)v22;
        v85 = *(uint128_t *)v26;
        v86 = *(uint128_t *)v24;
        v87 = v_shuffle32x4(v38, 0, 0, 4, 1, 5);
        v88 = v_shuffle32x4(v84, v85, 0, 4, 1, 5);
        v89 = v_shuffle32x4(v86, 0, 0, 4, 1, 5);
        v90 = v_shuffle32x4(v_shuffle32x4(v84, v85, 2, 6, 3, 7), v_shuffle32x4(v86, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v91 = v_shuffle32x4(v88, v89, 0, 4, 1, 5);
        v92 = v_shuffle32x4(v88, v89, 2, 6, 3, 7);
        v93 = v_shuffle32x4(v39, v40, 0, 4, 1, 5);
        *(uint128_t *)local_428 = v91;
        *(uint128_t *)&local_428[16] = v92;
        *(uint128_t *)&local_428[32] = v90;
        v94 = v91 ^ u128(0x8000000080000000, 0x8000000080000000);
        v95 = v90 ^ u128(0x8000000080000000, 0x8000000080000000);
        v96 = v92 ^ u128(0x8000000080000000, 0x8000000080000000);
        v97 = *(uint128_u *)&local_428[16];
        *(uint128_t *)local_3b8 = v94;
        *(uint128_t *)&local_3b8[16] = v96;
        *(uint128_t *)&local_3b8[32] = v95;
        *(uint128_u *)&local_3e8[16] = v97;
        *(uint128_u *)&local_3e8[32] = *(uint128_u *)&local_428[32];
        *(uint128_u *)local_3e8 = *(uint128_u *)local_428;
        *(uint128_u *)&local_3e8[16] = *(uint128_u *)&local_428[16];
        v98 = v_shuffle32x4(v93, v87, 0, 4, 1, 5);
        v99 = v_shuffle32x4(v93, v87, 2, 6, 3, 7);
        v100 = v_shuffle32x4(v61, 0, 0, 4, 1, 5);
        v101 = v_shuffle32x4(v_shuffle32x4(v39, v40, 2, 6, 3, 7), v_shuffle32x4(v38, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v102 = v_shuffle32x4(v62, v63, 0, 4, 1, 5);
        v103 = v_shuffle32x4(v_shuffle32x4(v62, v63, 2, 6, 3, 7), v_shuffle32x4(v61, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        *(uint128_t *)local_338 = v98;
        *(uint128_t *)&local_338[16] = v99;
        v104 = v_shuffle32x4(v102, v100, 0, 4, 1, 5);
        v105 = v_shuffle32x4(v102, v100, 2, 6, 3, 7);
        *(uint128_t *)&local_338[32] = v101;
        *(uint128_t *)local_368 = v104;
        *(uint128_t *)&local_368[16] = v105;
        *(uint128_t *)&local_368[32] = v103;
        v106 = *(uint128_t *)(((char *)((void *)v9)) + 160);
        v107 = v_fsub32x4(v106, v_select32x4(v_fcmp_olt32x4(0, v106), v_fmin_x86_32x4(*(uint128_t *)(((char *)((void *)v9)) + 288), v106), v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)v9)) + 272), v106)));
        if (v80 != 0) {
            v108 = v107;
            v109 = local_4a8;
            v110 = local_468;
        } else {
            v111 = v9->f0x100_32;
            v112 = v9->f0x104_32;
            v113 = v9->f0x108_32;
            v114 = v9->f0x250_32;
            v115 = v9->f0x254_32;
            v116 = v9->f0x258_32;
            v110 = local_468;
            v117 = (uint32_t)v110;
            v109 = local_4a8;
            v118 = (uint32_t)v109;
            v108 = local_458;
            v119 = (uint32_t)v64;
            v120 = (uint32_t)v108;
            v121 = v_fmuladd32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), *(uint128_u *)local_3e8, v_fmuladd32x4(v103, v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_fmuladd32x4(v104, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v110, v110, 2, 2, 6, 6), v101, v_fmuladd32x4(v_shuffle32x4(v110, v110, 1, 1, 5, 5), v99, v_fmuladd32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v98, v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v103), v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v105, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v104)))), v_fmuladd32x4(v_fneg32x4(v95), v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v96, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v94))))))))))));
            v105 = v_fmuladd32x4(v95, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmuladd32x4(v94, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v108, v108, 2, 2, 6, 6), *(uint128_u *)&local_3e8[32], v_fmuladd32x4(v_shuffle32x4(v108, v108, 1, 1, 5, 5), *(uint128_u *)&local_3e8[16], v121)))));
            if ((v9->f0x280_8 & 1) == 0) {
                v108 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmul32x4(u128(0x4434000044340000, 0x4434000044340000), *(uint128_u *)local_4b8), *(uint128_u *)local_4b0), v_fmin_x86_32x4(v_fmax_x86_32x4(v107, u128(0xbbe56042bbe56042, 0xbbe56042bbe56042)), u128(0x3be560423be56042, 0x3be560423be56042)), v_fneg32x4(v105));
            }
        }
        sub_1409bde70(v36, 0, v41, local_4c2, ((uint64_t)(local_3e8)), ((uint64_t)(local_338)));
        sub_1409bde70(v36, 1, v65, local_4c1, ((uint64_t)(local_3b8)), ((uint64_t)(local_368)));
        if (__builtin_expect(!!((v9->f0x280_8 & 1) == 0), 0)) {
            local_138 = v108;
            sub_1409bc790(v36, &local_138);
            v122 = ((struct s_14001b020_1 *)(*(ptr_u *)local_4c0));
            v36->f0x242_8 = v36->f0x242_8 & 0xfe;
            v123 = a5;
            *(uint32_u *)&local_2b8[8] = v122->f0x8_32;
            *(uint64_u *)local_2b8 = v122->f0x0_64;
            sub_1409bc7a0(v36, ((struct s_14001b020_1 *)(local_2b8)), ((char *)((void *)v9)) + 176, v123);
        } else {
            v36->f0x242_8 = v36->f0x242_8 | 1;
            v124 = ((char *)((void *)v9)) + 176;
            v125 = ((char *)((void *)v9)) + 240;
            v126 = ((char *)((void *)v9)) + 224;
            *(v256_u *)(((char *)((void *)v36)) + 544) = *(v256_u *)(((char *)((void *)v9)) + 192);
            if ((v9->f0x280_8 & 2) != 0) {
                v127 = (void *)local_4b0;
                v128 = ((struct s_14001b020_1 *)(*(ptr_u *)local_4c0));
                local_378 = *(uint128_t *)local_4b8;
                local_158 = *(uint128_t *)v125;
                local_148 = *(uint128_t *)v127;
                v129 = *(uint128_t *)v126;
                local_178 = v105;
                local_188 = v107;
                local_168 = v129;
                *(uint32_u *)&local_2c8[8] = v128->f0x8_32;
                *(uint64_u *)local_2c8 = v128->f0x0_64;
                sub_1409bf290(v36, ((struct s_14001b020_1 *)(local_2c8)), &local_188, &local_178, ((uint64_t)(&local_168)), ((uint64_t)(&local_158)), ((uint64_t)(&local_148)), ((uint64_t)(&local_378)), ((uint64_t)(v124)));
            } else {
                v130 = (void *)local_4b0;
                local_388 = *(uint128_t *)local_4b8;
                local_198 = *(uint128_t *)v130;
                local_1a8 = *(uint128_t *)v125;
                v131 = *(uint128_t *)v126;
                v132 = ((struct s_14001b020_1 *)(*(ptr_u *)local_4c0));
                local_1c8 = v105;
                local_1d8 = v107;
                local_1b8 = v131;
                *(uint32_u *)&local_2d8[8] = v132->f0x8_32;
                *(uint64_u *)local_2d8 = v132->f0x0_64;
                sub_1409bded0(v36, ((struct s_14001b020_1 *)(local_2d8)), &local_1d8, &local_1c8, ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1a8)), ((uint64_t)(&local_198)), ((uint64_t)(&local_388)), ((uint64_t)(v124)));
            }
        }
        v133 = *(uint128_t *)(((char *)((void *)v9)) + 496);
        v134 = v_fsub32x4(v133, v_select32x4(v_fcmp_olt32x4(0, v133), v_fmin_x86_32x4(*(uint128_t *)(((char *)((void *)v9)) + 624), v133), v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)v9)) + 608), v133)));
        if (a5 != 0) {
            v135 = *(uint128_t *)local_428;
            v136 = *(uint128_t *)&local_428[32];
            v137 = *(uint128_t *)&local_428[16];
            v138 = v134;
        } else {
            v135 = *(uint128_t *)local_428;
            v139 = v9->f0x250_32;
            v137 = *(uint128_t *)&local_428[16];
            v140 = v9->f0x254_32;
            v138 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
            v136 = *(uint128_t *)&local_428[32];
            v141 = v9->f0x258_32;
            v142 = v_fsub32x4(v109, v110);
            v143 = (uint32_t)v142;
            v108 = v_fmuladd32x4(v136, v_shuffle32x4(v142, v142, 2, 2, 6, 6), v_fmuladd32x4(v137, v_shuffle32x4(v142, v142, 1, 1, 5, 5), v_fmuladd32x4(v135, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v136), v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v137, v138, v_fmul32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v135)))))));
            if ((v9->f0x280_8 & 1) == 0) {
                v138 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmul32x4(u128(0x4434000044340000, 0x4434000044340000), *(uint128_u *)local_4b8), *(uint128_u *)local_4b0), v_fmin_x86_32x4(v_fmax_x86_32x4(v134, u128(0xbbe56042bbe56042, 0xbbe56042bbe56042)), u128(0x3be560423be56042, 0x3be560423be56042)), v_fneg32x4(v108));
            }
        }
        v144 = local_4c2;
        v145 = ((char *)((void *)v36)) + 592;
        *(v256_u *)&local_3e8[16] = v256(0, 0, 0, 0);
        *(uint128_t *)local_3b8 = v135 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_3b8[16] = v137 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(v256_u *)local_3e8 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_3b8[32] = v136 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1409bde70(v145, 0, v41, v144, ((uint64_t)(local_3e8)), ((uint64_t)(local_3b8)));
        sub_1409bde70(v145, 1, v65, local_4c1, ((uint64_t)(local_3e8)), ((uint64_t)(local_428)));
        if ((v9->f0x280_8 & 1) == 0) {
            local_1e8 = v138;
            sub_1409bc790(v145, &local_1e8);
            v146 = ((struct s_14001b020_1 *)(*(ptr_u *)local_4c0));
            v36->f0x492_8 = v36->f0x492_8 & 0xfe;
            v147 = a5;
            *(uint32_u *)&local_2e8[8] = v146->f0x8_32;
            *(uint64_u *)local_2e8 = v146->f0x0_64;
            sub_1409bc7a0(((struct s_1409b43d0_0 *)(v145)), ((struct s_14001b020_1 *)(local_2e8)), ((char *)((void *)v9)) + 512, v147);
        } else {
            v36->f0x492_8 = v36->f0x492_8 | 1;
            v148 = ((char *)((void *)v9)) + 512;
            v149 = ((char *)((void *)v9)) + 576;
            v150 = ((char *)((void *)v9)) + 560;
            *(v256_u *)(((char *)((void *)v36)) + 1136) = *(v256_u *)(((char *)((void *)v9)) + 528);
            if ((v9->f0x280_8 & 2) != 0) {
                v151 = ((struct s_14001b020_1 *)(*(ptr_u *)local_4c0));
                local_1f8 = *(uint128_t *)local_4b8;
                v152 = (void *)local_4b0;
                local_218 = *(uint128_t *)v149;
                local_208 = *(uint128_t *)v152;
                v153 = *(uint128_t *)v150;
                local_238 = v108;
                local_248 = v134;
                local_228 = v153;
                *(uint32_u *)&local_2f8[8] = v151->f0x8_32;
                *(uint64_u *)local_2f8 = v151->f0x0_64;
                sub_1409bf290(((struct s_1409b43d0_0 *)(v145)), ((struct s_14001b020_1 *)(local_2f8)), &local_248, &local_238, ((uint64_t)(&local_228)), ((uint64_t)(&local_218)), ((uint64_t)(&local_208)), ((uint64_t)(&local_1f8)), ((uint64_t)(v148)));
            } else {
                v154 = ((struct s_14001b020_1 *)(*(ptr_u *)local_4c0));
                v155 = (void *)local_4b0;
                local_268 = *(uint128_t *)v155;
                local_258 = *(uint128_t *)local_4b8;
                local_278 = *(uint128_t *)v149;
                v156 = *(uint128_t *)v150;
                local_298 = v108;
                local_2a8 = v134;
                local_288 = v156;
                *(uint32_u *)&local_308[8] = v154->f0x8_32;
                *(uint64_u *)local_308 = v154->f0x0_64;
                sub_1409bded0(((struct s_1409b43d0_0 *)(v145)), ((struct s_14001b020_1 *)(local_308)), &local_2a8, &local_298, ((uint64_t)(&local_288)), ((uint64_t)(&local_278)), ((uint64_t)(&local_268)), ((uint64_t)(&local_258)), ((uint64_t)(v148)));
            }
        }
    }
    return;
}

void sub_1409bde70(void *a1, uint32_t a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5;
    uint64_t v3;
    v256_t v4, v6;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a2;
    *(ptr_u *)(((char *)(a1)) + (v3 << 3)) = a3;
    if (a3 != NULL) {
        v4 = *(v256_u *)v2;
        v5 = ((char *)(a1)) + v3 * 192;
        *(v256_u *)(((char *)(v5)) + 32) = *(v256_u *)(((char *)(v2)) + 16);
        *(v256_u *)(((char *)(v5)) + 16) = v4;
        v6 = *(v256_u *)(((char *)(v1)) + 16);
        *(v256_u *)(((char *)(v5)) + 64) = *(v256_u *)v1;
        *(v256_u *)(((char *)(v5)) + 80) = v6;
        *(uint8_t *)(((char *)(a1)) + v3 + 576) = a4;
    }
    return;
}

void sub_1409bded0(struct s_1409bded0_0 *a1, struct s_1409bded0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v6, *v11;
    uint128_t v5, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint8_t local_b8[12];
    uint8_t local_a8[48];

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a8;
    v4 = (void *)a5;
    *(uint64_u *)local_b8 = a2->f0x0_64;
    *(uint32_u *)&local_b8[8] = a2->f0x8_32;
    sub_1409be0c0(a1, local_a8, local_b8);
    v5 = *(uint128_t *)v4;
    v6 = (void *)a9;
    v7 = v_fmuladd32x4(v5, *(uint128_t *)v3, *(uint128_u *)v2);
    v8 = rcpps(v7);
    v9 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8);
    v10 = v_fmul32x4(v_fmul32x4(v5, *(uint128_u *)a3), v9);
    v11 = ((char *)((void *)a1)) + 496;
    *(uint128_t *)v11 = v10;
    *(uint128_t *)v11 = v_fsub32x4(v10, *(uint128_u *)a4);
    v12 = v_fmul32x4(v9, *(uint128_u *)v1);
    v13 = v_fmul32x4(v12, u128(0x3f800000, 0x0));
    v14 = v_fmul32x4(v12, 0x3f80000000000000);
    v15 = v_fmul32x4(v12, 0x3f800000);
    *(uint128_t *)(((char *)((void *)a1)) + 448) = v15;
    *(uint128_t *)(((char *)((void *)a1)) + 464) = v14;
    *(uint128_t *)(((char *)((void *)a1)) + 480) = v13;
    v16 = v_fadd32x4(v14, *(uint128_u *)&local_a8[16]);
    v17 = v_fadd32x4(v15, *(uint128_u *)local_a8);
    v18 = v_fadd32x4(v13, *(uint128_u *)&local_a8[32]);
    v19 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v21 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v22 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v24 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v25 = v_fmuladd32x4(v_fneg32x4(v22), v21, v_fmul32x4(v19, v20));
    v26 = v_fmuladd32x4(v_fneg32x4(v19), v24, v_fmul32x4(v23, v21));
    v27 = v_fmuladd32x4(v_fneg32x4(v23), v20, v_fmul32x4(v22, v24));
    v28 = v_shuffle32x4(v_fmul32x4(v25, v18), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rcpps(v30);
    v32 = v_shuffle32x4(v27, v25, 0, 4, 1, 5);
    v33 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31);
    v34 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 400) = v_fmul32x4(v_shuffle32x4(v32, v34, 0, 4, 1, 5), v33);
    *(uint128_t *)(((char *)((void *)a1)) + 416) = v_fmul32x4(v_shuffle32x4(v32, v34, 2, 6, 3, 7), v33);
    *(uint128_t *)(((char *)((void *)a1)) + 432) = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v27, v25, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5), v33);
    a1->f0x242_8 = a1->f0x242_8 | 2;
    a1->f0x210_64 = (uint64_t)v6;
    *(uint128_t *)(((char *)((void *)a1)) + 512) = *(uint128_t *)v6;
    return;
}

void sub_1409be0c0(void *a1, void *a2, void *a3)
{
    void *v1, *v14, *v18, *v22, *v45, *v56, *v70, *v76, *v82, *v90, *v97;
    uint64_t v2, v10, v43, v110;
    uint128_t v3, v4, v5, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v83, v84, v85, v86, v87, v88, v89, v91, v92,
        v93, v94, v95, v96, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109;
    int32_t v6;
    struct s_1409be0c0_32 *v7;
    uint8_t v44;
    uint8_t local_2a8[96];
    uint8_t local_248[336];
    uint8_t local_f8[12];

    v1 = ((char *)(a1)) + 16;
    *(uint64_u *)&local_2a8[88] = 0x100000000;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(local_2a8 + v2 + 88);
        v7 = ((struct s_1409b7540_32 *)(*(ptr_u *)(((char *)(a1)) + ((int64_t)v6 << 3))));
        if (v7 != NULL) {
            v8 = *(uint32_u *)(((char *)(a3)) + ((int64_t)v6 << 2));
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = (int64_t)v6 * 192 + (uint64_t)v1;
            if (__builtin_expect(!!((v7->f0x26e_8 & 2) == 0), 0)) {
                sub_1451987d0(v7, local_248);
                v11 = *(uint128_t *)(v10 + 16);
                v12 = *(uint128_t *)(v10 + 32);
                v13 = *(uint128_t *)v10;
                v14 = (void *)(v10 + 48);
                v15 = *(uint128_t *)v14;
                v16 = v_fmul32x4(v9, *(uint128_u *)&local_248[16]);
                v17 = v_fmul32x4(v9, *(uint128_u *)local_248);
                v18 = (void *)(v10 + 80);
                v19 = *(uint128_t *)v18;
                v20 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
                v21 = v_shuffle32x4(v13, v12, 0, 4, 1, 5);
                *(uint128_t *)&local_2a8[64] = v12;
                *(uint128_t *)&local_2a8[32] = v11;
                v22 = (void *)(v10 + 64);
                *(uint128_t *)&local_2a8[48] = *(uint128_t *)v22;
                v23 = (uint128_t)as_u32(as_f32((uint32_t)v9) * v7->f0x2c_f32);
                v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                v25 = v_fmul32x4(v9, *(uint128_u *)&local_248[32]);
                v26 = v_fmul32x4(v_shuffle32x4(v21, v20, 0, 4, 1, 5), v24);
                v27 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v13, v12, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v24);
                v28 = v_fmul32x4(v_shuffle32x4(v21, v20, 2, 6, 3, 7), v24);
                *(uint128_t *)(v10 + 96) = v26;
                *(uint128_t *)(v10 + 112) = v28;
                *(uint128_t *)(v10 + 128) = v27;
                v29 = *(uint32_u *)v14;
                v30 = *(uint32_u *)v22;
                v31 = *(uint32_u *)(v10 + 52);
                v32 = *(uint32_u *)(v10 + 68);
                v33 = *(uint32_u *)(v10 + 56);
                v34 = *(uint32_u *)(v10 + 88);
                v35 = *(uint32_u *)(v10 + 72);
                v36 = *(uint32_u *)v18;
                v37 = *(uint128_t *)&local_2a8[32];
                v38 = v_fmuladd32x4(v25, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
                v39 = *(uint32_u *)(v10 + 84);
                *(uint128_t *)(v10 + 144) = v38;
                v40 = v_fmuladd32x4(v25, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
                v41 = v_fmuladd32x4(v25, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
            } else {
                v42 = *(uint128_t *)a1;
                *(uint128_t *)&local_248[176] = v3;
                *(uint128_t *)&local_248[192] = v4;
                *(uint128_t *)&local_248[208] = v5;
                *(uint128_t *)local_248 = v42;
                v43 = sub_14543f820(local_248, a3, (uint32_t)v6);
                v44 = *(uint8_t *)(((char *)(a1)) + v6 + 576);
                v45 = *(ptr_u *)(((char *)((void *)v7)) + ((uint64_t)v44 << 3) + 784);
                v46 = *(uint128_t *)(((char *)(v45)) + 64);
                v47 = *(uint128_t *)(((char *)(v45)) + 80);
                v48 = *(uint128_t *)(((char *)(v45)) + 96);
                v49 = *(uint128_t *)(((char *)(v45)) + 112);
                v50 = *(uint128_t *)(((char *)(v45)) + 128);
                v51 = *(uint128_t *)(((char *)(v45)) + 144);
                v52 = *(uint128_t *)(((char *)(v45)) + 160);
                v53 = *(uint128_t *)(((char *)(v45)) + 176);
                v54 = *(uint128_t *)(((char *)(v45)) + 192);
                if (__builtin_expect(!!((v_fcmp_une32x4(v9, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                    v46 = v_fmul32x4(v9, v46);
                    v47 = v_fmul32x4(v9, v47);
                    v48 = v_fmul32x4(v9, v48);
                    v49 = v_fmul32x4(v49, v9);
                    v51 = v_fmul32x4(v51, v9);
                    v50 = v_fmul32x4(v50, v9);
                    v52 = v_fmul32x4(v9, v52);
                    v53 = v_fmul32x4(v9, v53);
                    v54 = v_fmul32x4(v54, v9);
                }
                *(uint128_t *)&local_248[96] = v46;
                *(uint128_t *)&local_248[112] = v47;
                *(uint128_t *)&local_248[128] = v48;
                v55 = *(uint128_t *)v10;
                v56 = (void *)(v10 + 16);
                v57 = *(uint128_t *)v56;
                v58 = v_shuffle32x4(v49, v51, 0, 4, 1, 5);
                v59 = v_shuffle32x4(v50, 0, 0, 4, 1, 5);
                v60 = v_shuffle32x4(v58, v59, 0, 4, 1, 5);
                v61 = v_shuffle32x4(v58, v59, 2, 6, 3, 7);
                v62 = (uint32_t)v55;
                v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                v64 = v_shuffle32x4(v55, v55, 1, 1, 5, 5);
                v65 = (uint32_t)v57;
                v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                *(uint128_t *)&local_248[160] = v55;
                *(uint128_t *)&local_2a8[32] = v57;
                *(uint128_t *)&local_248[304] = v63;
                *(uint128_t *)&local_248[272] = v64;
                *(uint128_t *)&local_248[320] = v66;
                v67 = v_shuffle32x4(v57, v57, 1, 1, 5, 5);
                *(uint128_t *)&local_248[288] = v67;
                v68 = v_shuffle32x4(v55, v55, 2, 2, 6, 6);
                *(uint128_t *)&local_248[240] = v68;
                v69 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
                *(uint128_t *)&local_248[256] = v69;
                v70 = (void *)(v10 + 32);
                v71 = *(uint128_t *)v70;
                v72 = (uint32_t)v71;
                v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                v74 = v_shuffle32x4(v71, v71, 1, 1, 5, 5);
                v75 = v_shuffle32x4(v71, v71, 2, 2, 6, 6);
                *(uint128_t *)&local_2a8[64] = v71;
                *(uint128_t *)&local_248[224] = v73;
                v76 = (void *)(v10 + 48);
                v77 = *(uint128_t *)v76;
                v78 = (uint32_t)v77;
                v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                v80 = v_shuffle32x4(v77, v77, 1, 1, 5, 5);
                v81 = v_shuffle32x4(v77, v77, 2, 2, 6, 6);
                *(uint128_t *)&local_248[144] = v77;
                v82 = (void *)(v10 + 64);
                v83 = *(uint128_t *)v82;
                v84 = (uint32_t)v83;
                v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
                v86 = v_shuffle32x4(v83, v83, 1, 1, 5, 5);
                v87 = v_shuffle32x4(v83, v83, 2, 2, 6, 6);
                *(uint128_t *)&local_2a8[48] = v83;
                v88 = *(uint128_t *)&local_248[96];
                v89 = *(uint128_t *)&local_248[112];
                v90 = (void *)(v10 + 80);
                v19 = *(uint128_t *)v90;
                v91 = v_shuffle32x4(v_shuffle32x4(v49, v51, 2, 6, 3, 7), v_shuffle32x4(v50, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v92 = (uint32_t)v19;
                v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
                v94 = v_shuffle32x4(v19, v19, 1, 1, 5, 5);
                v95 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
                v26 = v_fmuladd32x4(v93, v91, v_fmuladd32x4(v85, v61, v_fmuladd32x4(v60, v79, v_fmuladd32x4(v73, v54, v_fmuladd32x4(v66, v53, v_fmul32x4(v52, v63))))));
                v28 = v_fmuladd32x4(v94, v91, v_fmuladd32x4(v86, v61, v_fmuladd32x4(v60, v80, v_fmuladd32x4(v74, v54, v_fmuladd32x4(v67, v53, v_fmul32x4(v52, v64))))));
                v27 = v_fmuladd32x4(v95, v91, v_fmuladd32x4(v87, v61, v_fmuladd32x4(v81, v60, v_fmuladd32x4(v75, v54, v_fmuladd32x4(v69, v53, v_fmul32x4(v52, v68))))));
                v96 = *(uint128_t *)&local_248[128];
                v38 = v_fmuladd32x4(v51, *(uint128_u *)&local_248[224], v_fmuladd32x4(v50, *(uint128_u *)&local_248[320], v_fmuladd32x4(v49, *(uint128_u *)&local_248[304], v_fmuladd32x4(v96, v93, v_fmuladd32x4(v89, v85, v_fmul32x4(v88, v79))))));
                v40 = v_fmuladd32x4(v51, v74, v_fmuladd32x4(v50, *(uint128_u *)&local_248[288], v_fmuladd32x4(v49, *(uint128_u *)&local_248[272], v_fmuladd32x4(v96, v94, v_fmuladd32x4(v89, v86, v_fmul32x4(v88, v80))))));
                v41 = v_fmuladd32x4(v75, v51, v_fmuladd32x4(v50, *(uint128_u *)&local_248[256], v_fmuladd32x4(v49, *(uint128_u *)&local_248[240], v_fmuladd32x4(v95, v96, v_fmuladd32x4(v87, v89, v_fmul32x4(v81, v88))))));
                if (__builtin_expect(!!((uint8_t)v43 != 0), 0)) {
                    v97 = ((char *)((void *)v7)) + 768;
                    *(uint128_t *)local_248 = v26;
                    *(uint128_t *)&local_248[16] = v38;
                    *(uint128_t *)&local_248[32] = v28;
                    *(uint128_t *)&local_248[48] = v40;
                    *(uint128_t *)&local_248[64] = v27;
                    *(uint128_t *)&local_248[80] = v41;
                    *(ptr_u *)local_f8 = local_248;
                    *(uint32_u *)&local_f8[8] = 3;
                    sub_14543ab80(v97, ((struct s_140004ce0_1 *)(local_f8)), v44);
                    v98 = *(uint128_t *)v70;
                    v99 = *(uint128_t *)v10;
                    v27 = *(uint128_t *)&local_248[64];
                    v26 = *(uint128_t *)local_248;
                    v38 = *(uint128_t *)&local_248[16];
                    v40 = *(uint128_t *)&local_248[48];
                    v41 = *(uint128_t *)&local_248[80];
                    v28 = *(uint128_t *)&local_248[32];
                    v19 = *(uint128_t *)v90;
                    *(uint128_t *)&local_2a8[64] = v98;
                    *(uint128_t *)&local_2a8[32] = *(uint128_t *)v56;
                    v100 = *(uint128_t *)v76;
                    v101 = *(uint128_t *)v82;
                    *(uint128_t *)&local_248[144] = v100;
                    *(uint128_t *)&local_248[160] = v99;
                    *(uint128_t *)&local_2a8[48] = v101;
                }
                v5 = *(uint128_t *)&local_248[208];
                v4 = *(uint128_t *)&local_248[192];
                v3 = *(uint128_t *)&local_248[176];
                v37 = *(uint128_t *)&local_2a8[32];
                v13 = *(uint128_t *)&local_248[160];
                v15 = *(uint128_t *)&local_248[144];
                *(uint128_t *)(v10 + 96) = v26;
                *(uint128_t *)(v10 + 112) = v28;
                *(uint128_t *)(v10 + 128) = v27;
                *(uint128_t *)(v10 + 144) = v38;
            }
            *(uint128_t *)(v10 + 160) = v40;
            *(uint128_t *)(v10 + 176) = v41;
            v102 = (uint32_t)v26;
            v103 = (uint32_t)v28;
            v104 = (uint32_t)v27;
            v105 = (uint32_t)v38;
            v106 = *(uint128_t *)&local_2a8[64];
            v107 = (uint32_t)v40;
            v108 = (uint32_t)v41;
            v109 = *(uint128_t *)&local_2a8[48];
            v3 = v_fmuladd32x4(v19, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v109, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmuladd32x4(v15, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v106, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v3))))));
            v4 = v_fmuladd32x4(v19, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v109, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmuladd32x4(v15, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v106, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v4))))));
            v5 = v_fmuladd32x4(v19, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v109, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmuladd32x4(v15, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmuladd32x4(v106, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v5))))));
        }
        v110 = v2 + 4;
        if (v2 == 4) {
            *(uint128_t *)(((char *)(a2)) + 16) = v4;
            *(uint128_t *)(((char *)(a2)) + 32) = v5;
            *(uint128_t *)a2 = v3;
            return;
        }
        v2 = v110;
    }
}

uint64_t class_14668a450::vf1(uint32_t a2, uint32_t a3)
{
    struct class_14668a450 *self = this;
    uint64_t v1, v2, v9, v40, v41, v48, v148, v149;
    struct s_1409be810_33 *v3;
    struct s_1409be810_35 *v4;
    uint128_t v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v44, v45, v46, v49, v50, v51, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v82, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161;
    uint16_t v8, v47;
    void *v38, *v39, *v52, *v80, *v81, *v83;
    struct s_1409be810_37 *v42;
    struct s_1409be810_39 *v43;
    uint8_t local_118[48];

    v1 = self->f0x18_64;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_118)), v3, a2);
            v4 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
            if (v4 == NULL || (uint16_t)(v1 >> 32) == 0xfffe) {
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            if (v4->f0x10_8 != 6) {
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v8 = (uint16_t)sub_1403dc2f0(v3, (uint16_t)(uint32_t)(v1 >> 32));
            if (v8 == 0xffff || v8 >= v4->f0x9a_16) {
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v9 = v4->f0x78_64 + ((uint32_t)v8 << 6);
            v5 = *(uint128_t *)v9;
            v6 = *(uint128_t *)(v9 + 16);
            v7 = *(uint128_t *)(v9 + 32);
            goto L_b9;
        }
    }
    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    v5 = 0x3f800000;
    v6 = 0x3f80000000000000;
    v7 = u128(0x3f800000, 0x0);
L_b9:
    v10 = *(uint128_t *)local_118;
    v11 = *(uint128_t *)&local_118[16];
    v12 = *(uint128_t *)&local_118[32];
    v13 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
    v18 = rcpps(v17);
    v19 = v_select32x4(v_fcmp_oeq32x4(v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18));
    v20 = v_fmul32x4(v5, v19);
    v21 = v_fmul32x4(v6, v19);
    v22 = v_fmul32x4(v7, v19);
    v23 = self->f0x154_32;
    v24 = (uint32_t)v20;
    v25 = v_fmuladd32x4(v12, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v10)));
    v26 = (uint32_t)v21;
    v27 = (uint32_t)v22;
    v28 = self->f0x138_32;
    v29 = self->f0x158_32;
    v30 = v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v10))), v11, 0, 1, 2, 7);
    v31 = self->f0x134_32;
    v32 = self->f0x148_32;
    v33 = v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v10))), v12, 0, 1, 2, 7);
    v34 = self->f0x130_32;
    v35 = self->f0x140_32;
    v36 = self->f0x144_32;
    v37 = self->f0x150_32;
    *(uint128_t *)&self->f0x190_32 = v_fmuladd32x4(v33, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v25)));
    v38 = ((char *)((void *)self)) + 416;
    *(uint128_t *)v38 = v_fmuladd32x4(v33, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v25)));
    v39 = ((char *)((void *)self)) + 432;
    *(uint128_t *)v39 = v_fmuladd32x4(v33, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v25)));
    v40 = self->f0x20_64;
    v41 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v40 << 4);
    if (*(uint16_u *)(v41 + 8) == (uint16_t)(v40 >> 16)) {
        v42 = ((struct s_14002cd70_0 *)(*(ptr_u *)v41));
        if (v42 != NULL) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_118)), v42, a3);
            v43 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v42->f0x8_64 + 32)));
            if (v43 == NULL || (uint16_t)(v40 >> 32) == 0xfffe) {
                v44 = 0x3f800000;
                v45 = 0x3f80000000000000;
                v46 = u128(0x3f800000, 0x0);
                goto L_b18;
            }
            if (v43->f0x10_8 != 6) {
                v44 = 0x3f800000;
                v45 = 0x3f80000000000000;
                v46 = u128(0x3f800000, 0x0);
                goto L_b18;
            }
            v47 = (uint16_t)sub_1403dc2f0(v42, (uint16_t)(uint32_t)(v40 >> 32));
            if (v47 == 0xffff || v47 >= v43->f0x9a_16) {
                v44 = 0x3f800000;
                v45 = 0x3f80000000000000;
                v46 = u128(0x3f800000, 0x0);
                goto L_b18;
            }
            v48 = v43->f0x78_64 + ((uint32_t)v47 << 6);
            v44 = *(uint128_t *)v48;
            v45 = *(uint128_t *)(v48 + 16);
            v46 = *(uint128_t *)(v48 + 32);
            goto L_b18;
        }
    }
    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    v44 = 0x3f800000;
    v45 = 0x3f80000000000000;
    v46 = u128(0x3f800000, 0x0);
L_b18:
    v49 = *(uint128_t *)local_118;
    v50 = *(uint128_t *)&local_118[16];
    v51 = *(uint128_t *)&local_118[32];
    v52 = ((char *)((void *)self)) + 96;
    v53 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rsqrtps(v55);
    v57 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55);
    v58 = rcpps(v57);
    v59 = v_select32x4(v_fcmp_oeq32x4(v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58));
    v60 = v_fmul32x4(v44, v59);
    v61 = v_fmul32x4(v45, v59);
    v62 = v_fmul32x4(v46, v59);
    v63 = (uint32_t)v60;
    v64 = v_fmuladd32x4(v51, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v49)));
    v65 = (uint32_t)v61;
    v66 = (uint32_t)v62;
    v67 = self->f0x178_32;
    v68 = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v49))), v50, 0, 1, 2, 7);
    v69 = self->f0x160_32;
    v70 = self->f0x174_32;
    v71 = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v49))), v51, 0, 1, 2, 7);
    v72 = self->f0x164_32;
    v73 = self->f0x168_32;
    v74 = self->f0x170_32;
    v75 = v_fmuladd32x4(v71, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v64)));
    v76 = self->f0x180_32;
    v77 = self->f0x184_32;
    v78 = v_fmuladd32x4(v71, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v64)));
    v79 = self->f0x188_32;
    v80 = ((char *)((void *)self)) + 448;
    *(uint128_t *)v80 = v75;
    v81 = ((char *)((void *)self)) + 464;
    *(uint128_t *)v81 = v78;
    v82 = v_fmuladd32x4(v71, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v64)));
    v83 = ((char *)((void *)self)) + 480;
    *(uint128_t *)v83 = v82;
    v84 = *(uint128_t *)v38;
    v85 = *(uint128_t *)&self->f0x190_32;
    v86 = *(uint128_t *)v39;
    v87 = self->f0x1b8_32;
    v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
    v89 = v_shuffle32x4(v86, v_shuffle32x4(v85, v84, 0, 5, 2, 3), 4, 5, 2, 3);
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 6), v_shuffle32x4(v89, v89, 1, 2, 4, 5));
    v91 = v_fadd32x4(v90, v_shuffle32x4(v89, v89, 0, 1, 6, 4));
    v92 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v89, v90), v91, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v93 = (uint32_t)v_fcmp_olt32x4(0, v91);
    v94 = rsqrtps(v92);
    v95 = v_shuffle32x4(v_shuffle32x4(v85, v84, 4, 5, 2, 3), v86, 0, 5, 2, 3);
    v96 = v_shuffle32x4(v_shuffle32x4(v84, v86, 4, 5, 2, 3), v85, 2, 0, 5, 4);
    v97 = v_shuffle32x4(v95, v95, 1, 2, 4, 4);
    v98 = v_fadd32x4(v96, v97);
    v99 = v_fsub32x4(v96, v97);
    v100 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v101 = v_shuffle32x4(v98, v99, 4, 1, 2, 3);
    v102 = v_shuffle32x4(v98, v99, 0, 5, 2, 3);
    v103 = (uint32_t)v100;
    v104 = self->f0x190_32;
    v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
    v106 = self->f0x1a4_32;
    v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
    v108 = v_shuffle32x4(v_shuffle32x4(v75, v78, 4, 5, 2, 3), v82, 0, 5, 2, 3);
    v109 = v_select32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v100, v100, 3, 3, 7, 7), v_shuffle32x4(v99, v92, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v105, v88) & v_fcmp_olt32x4(v107, v88), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v98, v99, 1, 0, 6, 6), v92, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v105, v107), v_fmul32x4(v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v102, v102, 1, 2), v92, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v101, v101, 0, 2, 5, 4), v92, 4, 1, 2, 3)))));
    v110 = v_shuffle32x4(v108, v108, 1, 2, 4, 4);
    v111 = v_shuffle32x4(v82, v_shuffle32x4(v75, v78, 0, 5, 2, 3), 4, 5, 2, 3);
    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 6), v_shuffle32x4(v111, v111, 1, 2, 4, 5));
    v113 = v_fadd32x4(v112, v_shuffle32x4(v111, v111, 0, 1, 6, 4));
    v114 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v111, v112), v113, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v115 = rsqrtps(v114);
    v116 = v_shuffle32x4(v78, v78, 1, 1, 5, 5);
    v117 = v_shuffle32x4(v82, v82, 2, 2, 6, 6);
    v118 = v_shuffle32x4(v_shuffle32x4(v78, v82, 4, 5, 2, 3), v75, 2, 0, 5, 4);
    v119 = (uint32_t)v75;
    v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
    v121 = v_fadd32x4(v110, v118);
    v122 = v_fsub32x4(v118, v110);
    v123 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v124 = v_shuffle32x4(v121, v122, 4, 1, 2, 3);
    v125 = v_shuffle32x4(v121, v122, 0, 5, 2, 3);
    v126 = (uint32_t)v123;
    v127 = (uint32_t)v_fcmp_olt32x4(0, v113);
    v128 = v_select32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v123, v123, 3, 3, 7, 7), v_shuffle32x4(v122, v114, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v120, v117) & v_fcmp_olt32x4(v116, v117), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v121, v122, 1, 0, 6, 6), v114, 0, 1, 6, 3), v_shuffle32x4(v123, v123, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v120, v116), v_fmul32x4(v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v125, v125, 1, 2), v114, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v124, v124, 0, 2, 5, 4), v114, 4, 1, 2, 3)))));
    v129 = v109 ^ u128(0x8000000080000000, 0x8000000080000000);
    v130 = (uint32_t)v128;
    v131 = v_shuffle32x4(v129, v109, 0, 5, 2, 7);
    v132 = v_shuffle32x4(v129, v109, 4, 1, 2, 7);
    v133 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v128, v128, 2, 2, 6, 6)), v_shuffle32x4(v132, v132, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_shuffle64x2(v109, v129, 1, 2), v_fmuladd32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_shuffle32x4(v131, v131, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v109, v_shuffle32x4(v128, v128, 3, 3, 7, 7)))))));
    v134 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v133, v133, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v135 = v134 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v136 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v135);
    v137 = rsqrtps(v136);
    v138 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v136) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v137, v137), v136), u128(0x3f0000003f000000, 0x3f0000003f000000)), v137, v137), v136);
    v139 = v_fmul32x4(v134, v134);
    v140 = v_fmuladd32x4(v_fmul32x4(v139, v139), v_fmuladd32x4(v135, v_fmuladd32x4(v135, v_fmuladd32x4(v135, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v135, v_fmuladd32x4(v135, v_fmuladd32x4(v135, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v141 = v_select32x4(v134, v_fmuladd32x4(v_fneg32x4(v140), v138, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v140, v138));
    v142 = v_fadd32x4(v141, v141);
    v143 = v_fcmp_olt32x4(v142, 0);
    v144 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
    v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
    v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
    v147 = rsqrtps(v146);
    *(uint128_t *)(((char *)((void *)self)) + 496) = v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v146) & v_fmul32x4(v133, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147)), v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v142, v_select32x4(v143, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v143, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v142));
    v148 = self->f0x20_64;
    sub_1409bca50(v52, 0, self->f0x18_64, a2);
    v149 = sub_1409bca50(v52, 1, v148, a3);
    v150 = *(uint128_t *)v81;
    v151 = *(uint128_t *)v80;
    v152 = *(uint128_t *)v83;
    v153 = v_fsub32x4(*(uint128_t *)(((char *)((void *)self)) + 144), *(uint128_u *)(((char *)((void *)self)) + 128));
    v154 = v_shuffle32x4(v151, v152, 0, 4, 1, 5);
    v155 = v_shuffle32x4(v150, 0, 0, 4, 1, 5);
    v156 = (uint32_t)v153;
    v157 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v151, v152, 2, 6, 3, 7), v_shuffle32x4(v150, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v153, v153, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v154, v155, 2, 6, 3, 7), v_shuffle32x4(v153, v153, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v154, v155, 0, 4, 1, 5), v_shuffle32x4(v156, v156, 0, 0, 0, 0))));
    v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
    v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
    v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
    v161 = rsqrtps(v160);
    *(uint128_t *)(((char *)((void *)self)) + 160) = v_shuffle32x4(v157, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v160) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), v160), 0, 1, 2, 7);
    return v149;
}

void sub_1409bf290(struct s_1409bf290_0 *a1, struct s_1409bf290_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v6, *v11;
    uint128_t v5, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint8_t local_b8[12];
    uint8_t local_a8[48];

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a8;
    v4 = (void *)a5;
    *(uint64_u *)local_b8 = a2->f0x0_64;
    *(uint32_u *)&local_b8[8] = a2->f0x8_32;
    sub_1409be0c0(a1, local_a8, local_b8);
    v5 = *(uint128_t *)v4;
    v6 = (void *)a9;
    v7 = v_fmuladd32x4(v5, *(uint128_t *)v3, *(uint128_u *)v2);
    v8 = rcpps(v7);
    v9 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8);
    v10 = v_fmul32x4(v_fmul32x4(v5, *(uint128_u *)a3), v9);
    v11 = ((char *)((void *)a1)) + 496;
    *(uint128_t *)v11 = v10;
    *(uint128_t *)v11 = v_fsub32x4(v10, *(uint128_u *)a4);
    v12 = v_fmul32x4(v9, *(uint128_u *)v1);
    v13 = *(uint128_t *)&local_a8[16];
    v14 = *(uint128_t *)&local_a8[32];
    v15 = *(uint128_t *)local_a8;
    v16 = v_fmul32x4(v12, v14);
    v17 = v_fmul32x4(v13, v12);
    v18 = v_fmul32x4(v15, v12);
    *(uint128_t *)(((char *)((void *)a1)) + 448) = v18;
    v19 = v_fadd32x4(v18, v15);
    v20 = v_fadd32x4(v17, v13);
    v21 = v_fadd32x4(v16, v14);
    *(uint128_t *)(((char *)((void *)a1)) + 464) = v17;
    *(uint128_t *)(((char *)((void *)a1)) + 480) = v16;
    v22 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v24 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v25 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v26 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
    v28 = v_fmuladd32x4(v_fneg32x4(v25), v24, v_fmul32x4(v22, v23));
    v29 = v_fmuladd32x4(v_fneg32x4(v22), v27, v_fmul32x4(v26, v24));
    v30 = v_fmuladd32x4(v_fneg32x4(v26), v23, v_fmul32x4(v25, v27));
    v31 = v_shuffle32x4(v_fmul32x4(v28, v21), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rcpps(v33);
    v35 = v_shuffle32x4(v30, v28, 0, 4, 1, 5);
    v36 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34);
    v37 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 400) = v_fmul32x4(v36, v_shuffle32x4(v35, v37, 0, 4, 1, 5));
    *(uint128_t *)(((char *)((void *)a1)) + 416) = v_fmul32x4(v36, v_shuffle32x4(v35, v37, 2, 6, 3, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 432) = v_fmul32x4(v36, v_shuffle32x4(v_shuffle32x4(v30, v28, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    a1->f0x242_8 = a1->f0x242_8 | 2;
    a1->f0x210_64 = (uint64_t)v6;
    *(uint128_t *)(((char *)((void *)a1)) + 512) = *(uint128_t *)v6;
    return;
}

void sub_1409bf480(void *a1, uint8_t a2, struct s_1409bf480_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    struct s_1409bf480_32 *v4;

    v1 = *(uint128_t *)a3;
    v2 = a3->f0x0_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = ((struct s_1409bf480_16 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)a2 << 3) + 16)));
    v5 = v4->f0x48_32;
    v6 = v4->f0x98_32;
    v7 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_shuffle32x4(v_shuffle32x4(u128(0x8000000080000000, 0x8000000080000000), v7, -1, 6, -1, -1), v1, 0, 1, 5, 3);
    v9 = v_shuffle32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v1, 0, 4, -1, -1);
    v10 = v4->f0x44_32;
    v11 = v_shuffle32x4(v_shuffle32x4(v1, 0, 2, 6, 3, 7), v7, 0, 1, 4, 3);
    v12 = v4->f0x40_32;
    v13 = v4->f0x50_32;
    v14 = v4->f0x54_32;
    v15 = v_fmuladd32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v8)));
    v16 = v4->f0x60_32;
    v17 = v4->f0x58_32;
    v18 = v4->f0x64_32;
    v19 = v_fmuladd32x4(v9, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v8)));
    v20 = v4->f0x68_32;
    v21 = a3->f0x8_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_fmuladd32x4(v9, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v8)));
    v24 = a3->f0x4_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v4->f0x70_32;
    v27 = v4->f0x74_32;
    v28 = v4->f0x88_32;
    v29 = v4->f0x78_32;
    v30 = v4->f0x80_32;
    v31 = v_fmuladd32x4(v9, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v8)));
    v32 = v4->f0x84_32;
    v33 = v4->f0x90_32;
    v34 = v_fmuladd32x4(v9, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v8)));
    v35 = v4->f0x94_32;
    v36 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
    v37 = v_fmuladd32x4(v9, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v8)));
    v38 = v_shuffle32x4(v31, v37, 0, 4, 1, 5);
    v39 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v31, v37, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fadd32x4(v37, *(uint128_u *)(((char *)((void *)v4)) + 192))), v_fmuladd32x4(0, v23, v_fneg32x4(v_fmuladd32x4(v3, v19, v_fneg32x4(v_fmul32x4(v15, v25))))));
    v40 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v38, v36, 2, 6, 3, 7), v_fadd32x4(v34, *(uint128_u *)(((char *)((void *)v4)) + 176))), v_fmuladd32x4(v3, v23, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v19), 0, v_fmul32x4(v15, v22)))));
    *(uint128_t *)a4 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v38, v36, 0, 4, 1, 5), v_fadd32x4(v31, *(uint128_u *)(((char *)((void *)v4)) + 160))), v_fmuladd32x4(v_fneg32x4(v25), v23, v_fmuladd32x4(v22, v19, v_fmul32x4(v15, 0))));
    *(uint128_t *)(((char *)(a4)) + 16) = v40;
    *(uint128_t *)(((char *)(a4)) + 32) = v39;
    return;
}

void sub_1409bf680(struct s_1409bf680_0 *a1, struct s_1409bf680_1 *a2, void *a3, void *a4)
{
    struct s_1409bf680_32 *v1, *v4, *v7, *v23, *v121, *v123, *v125, *v136, *v147;
    struct s_1409bf680_33 *v2, *v29, *v35;
    struct s_1409bf680_35 *v3, *v5, *v6, *v22, *v120, *v122, *v124, *v134;
    uint8_t v8, v10, v43, v45, v138, v139, v140, v143, v144;
    int32_t v9, v11, v12, v18, v19, v26, v30, v31, v33, v34, v141, v145;
    int32_t v13, v16;
    float v14, v17;
    uint128_t v15, v20, v27, v28, v47, v48, v49, v50, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v80, v81, v82,
        v86, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111;
    int16_t v21, v51, v84, v115, v119, v131;
    struct s_1409bf680_36 *v24;
    uint64_t v25, v36, v38, v39, v40, v42, v44, v52, v85, v112, v116, v127, v129, v130, v142, v146;
    struct s_1409bf680_34 *v32, *v78;
    void *v37, *v126, *v132, *v133;
    struct s_1409bf680_41 *v41;
    struct s_1409bf680_43 *v46;
    struct s_1409bf680_45 *v83;
    struct s_1409bf680_46 *v89;
    struct s_1409bf680_49 *v113;
    struct s_1409bf680_47 *v114;
    struct s_1409bf680_53 *v117;
    struct s_1409bf680_51 *v118;
    struct s_1409bf680_54 *v128;
    bool v135, v137;
    uint16_t local_1de;
    uint8_t local_1dc[4];
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint8_t local_1c8[64];
    uint8_t local_188[64];
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1409bf680_32 *)a2->f0x40_64;
    v2 = (struct s_1409bf680_33 *)a2->f0x0_64;
    v3 = (struct s_1409bf680_35 *)v2->f0x20_64;
    v4 = ((struct s_140179e90_34 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
    v5 = (struct s_1409bf680_35 *)a2->f0x38_64;
    v6 = v3 != NULL ? v5 : v3;
    v7 = v4 != NULL ? v1 : v4;
    v8 = v6 != NULL;
    if (v6 == NULL || v6->f0x360_32 == 1) {
        if (v7 != NULL) {
            v8 = v7->f0x360_32 == 1;
        }
    } else {
        v8 = 0;
    }
    a1->f0x0_8 = v8;
    a1->f0x8_64 = (uint64_t)v5;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x18_32 = 0;
    a1->f0x43_8 = v8;
    local_f8 = *(uint128_t *)a4;
    local_108 = *(uint128_t *)a3;
    sub_14543ced0(((struct s_1450df7d0_32 *)(((char *)((void *)a1)) + 32)), a2, ((uint64_t)(&local_108)), &local_f8);
    if (a1->f0x0_8 != 1) {
        return;
    }
    v9 = a2->f0x54_32;
    v10 = a2->f0x18_8;
    if (__builtin_expect(!!((v10 & 1) == 0), 1)) {
        *(uint32_u *)local_1dc = v9;
        v11 = v9 >> 24;
        v12 = v9;
    } else {
        v13 = v9 >> 28;
        v14 = (float)v13;
        v11 = (uint32_t)((((uint64_t)(uint32_t)v13 << 32) | v9) >> 28);
        v12 = ((uint32_t)(v9 < 0x10000000) << 18) | v9 | 0x80000;
        __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm1, as_u32(v14 / v14), 0, 32),   &v15);
        *(uint32_u *)local_1dc = v15;
    }
    if ((v10 & 2) != 0) {
        v16 = v9 >> 28;
        v17 = (float)v16;
        v18 = (uint32_t)((((uint64_t)(uint32_t)v16 << 32) | v9) >> 28);
        v19 = ((uint32_t)(v9 < 0x10000000) << 18) | v9 | 0x80000;
        __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm1, as_u32(v17 / v17), 0, 32),   &v20);
        v21 = (uint32_t)v20;
    } else {
        v18 = v9 >> 24;
        v19 = v9;
        v21 = v9;
    }
    v22 = (struct s_1409bf680_35 *)a1->f0x8_64;
    if (v22 != NULL) {
        sub_1447fbb20(v22);
    }
    v23 = (struct s_1409bf680_32 *)a1->f0x10_64;
    if (v23 != NULL) {
        sub_1447fbb20(v23);
    }
    v24 = ((struct s_140115100_35 *)(*(ptr_u *)a2->f0x20_64));
    if (v24 == NULL) {
        v25 = __clobbered_r9;
    } else {
        v26 = *(uint16_u *)local_1dc;
        local_1d8 = (uint64_t)a1;
        local_1d0 = v21 | ((v19 & 0xff0000) | (v18 << 24));
        local_1cc = v26 | ((v12 & 0xff0000) | (v11 << 24));
        v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
        v25 = __clobbered_r9;
        do {
            if (v24->f0x4c_8 != 0) goto continue_b74;
            *(uint16_u *)local_1dc = (uint16_t)sub_1401c0010(((void *)(a2->f0x0_64)), v24->f0x28_16);
            v29 = (struct s_1409bf680_33 *)a2->f0x0_64;
            if (v29 == NULL) {
                v30 = 0;
            } else {
                v31 = v29->f0x10_32;
                v30 = v31 + (v31 == 0);
            }
            local_1de = (uint16_t)sub_1401c0010(((void *)(a2->f0x8_64)), v24->f0x2a_16);
            v32 = (struct s_1409bf680_34 *)a2->f0x8_64;
            if (v32 == NULL) {
                v33 = 0;
            } else {
                v34 = v32->f0x10_32;
                v33 = v34 + (v34 == 0);
            }
            v35 = (struct s_1409bf680_33 *)a2->f0x0_64;
            v36 = (v30 & 0xffff) << 4;
            v37 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v38 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v37)) + v36) + 8) + 32);
            v39 = *(uint8_t *)(v38 + 16) != 6 ? 0 : v38;
            v40 = (v33 & 0xffff) << 4;
            v41 = ((struct s_140026960_0 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v37)) + v40) + 8)));
            v42 = v41->f0x20_64;
            v43 = 1;
            v44 = *(uint8_t *)(v42 + 16) != 6 ? 0 : v42;
            if ((v35->f0x1a_8 & 4) == 0 && v35->f0x28_64 == 0) {
                if (v39 == 0) {
                    v43 = 0;
                } else {
                    v43 = (*(uint8_t *)(v39 + 156) & 4) >> 2;
                }
            }
            if (__builtin_expect(!!((v32->f0x1a_8 & 4) == 0 && v32->f0x28_64 == 0), 1)) {
                if (v44 == 0) {
                    v45 = 0;
                } else {
                    v45 = (*(uint8_t *)(v44 + 156) & 4) >> 2;
                }
                if (__builtin_expect(!!((v43 | v45) != 1), 0)) {
                    v25 = 0xffff;
                    goto L_b70;
                }
            }
            ((void (*)(FD_ANYARGS))sub_1450f6d40)(local_1c8, v35, local_1cc, 0xffff);
            v46 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v35->f0x8_64 + 32)));
            if (__builtin_expect(!!(v46 == NULL), 0)) {
                v47 = 0;
                v48 = 0x3f800000;
                v49 = 0x3f80000000000000;
                v50 = u128(0x3f800000, 0x0);
            } else if (*(uint16_u *)local_1dc == 0xfffe) {
                v47 = 0;
                v48 = 0x3f800000;
                v49 = 0x3f80000000000000;
                v50 = u128(0x3f800000, 0x0);
            } else if (v46->f0x10_8 != 6) {
                v47 = 0;
                v48 = 0x3f800000;
                v49 = 0x3f80000000000000;
                v50 = u128(0x3f800000, 0x0);
            } else {
                v51 = (uint16_t)sub_1403dc2f0(v35, *(uint16_u *)local_1dc);
                if (v51 == 0xffff) {
                    v47 = 0;
                    v48 = 0x3f800000;
                    v49 = 0x3f80000000000000;
                    v50 = u128(0x3f800000, 0x0);
                } else if (v51 >= v46->f0x9a_16) {
                    v47 = 0;
                    v48 = 0x3f800000;
                    v49 = 0x3f80000000000000;
                    v50 = u128(0x3f800000, 0x0);
                } else {
                    v52 = v46->f0x78_64 + ((uint32_t)v51 << 6);
                    v47 = *(uint128_t *)(v52 + 48);
                    v48 = *(uint128_t *)v52;
                    v49 = *(uint128_t *)(v52 + 16);
                    v50 = *(uint128_t *)(v52 + 32);
                }
            }
            v53 = *(uint128_t *)&local_1c8[16];
            v54 = *(uint128_t *)&local_1c8[32];
            v55 = v_fmul32x4(v47, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v53, v_shuffle32x4(v54, v53, 3, 0, 7, 4), 3, 3, 4, 6)));
            v56 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = rsqrtps(v58);
            v60 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58);
            v61 = rcpps(v60);
            v62 = *(uint128_t *)local_1c8;
            v63 = v_select32x4(v_fcmp_oeq32x4(v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61));
            v64 = v_fmul32x4(v63, v48);
            v65 = v_fmul32x4(v63, v49);
            v66 = v_fmul32x4(v63, v50);
            v67 = (uint32_t)v64;
            v68 = (uint32_t)v65;
            v69 = (uint32_t)v66;
            v70 = *(uint128_t *)&local_1c8[48];
            *(uint128_t *)local_1c8 = v_fmuladd32x4(v54, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v62, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
            v71 = (uint32_t)v55;
            *(uint128_t *)&local_1c8[16] = v_shuffle32x4(v_fmuladd32x4(v54, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v62, v_shuffle32x4(v68, v68, 0, 0, 0, 0)))), v53, 0, 1, 2, 7);
            v72 = v_fmuladd32x4(v54, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmuladd32x4(v62, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v70)));
            v73 = v_shuffle32x4(v72, v70, 0, 1, 2, 7);
            v74 = v_fround_rtz32x4(v_fmul32x4(v28, v73));
            *(uint128_t *)&local_1c8[32] = v_shuffle32x4(v_fmuladd32x4(v54, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v62, v_shuffle32x4(v69, v69, 0, 0, 0, 0)))), v54, 0, 1, 2, 7);
            v75 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v74));
            v76 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), v73), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v70), 0, 1, 2, 7);
            *(uint128_u *)local_148 = *(uint128_u *)local_1c8;
            *(uint128_u *)&local_148[16] = *(uint128_u *)&local_1c8[16];
            *(uint128_u *)&local_148[32] = *(uint128_u *)&local_1c8[32];
            *(uint128_u *)&local_148[16] = *(uint128_u *)&local_1c8[16];
            v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v76, v76, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_148[48] = v_fmuladd32x4(v_shuffle64x2(v77, v77, 1, 3), 0x4200000042000000, v76);
            v78 = (struct s_1409bf680_34 *)a2->f0x8_64;
            if (v78 == NULL) {
                *(uint64_u *)local_188 = 0x3f800000;
                *(uint64_u *)&local_188[8] = 0;
                *(uint64_u *)&local_188[16] = 0x3f80000000000000;
                *(uint64_u *)&local_188[24] = 0;
                *(uint64_u *)&local_188[32] = 0;
                *(uint64_u *)&local_188[40] = 0x3f800000;
                *(uint128_t *)&local_188[48] = 0;
                v79 = 0x3f800000;
                v80 = 0;
                v81 = 0x3f80000000000000;
                v82 = u128(0x3f800000, 0x0);
            } else {
                sub_1450f6d40(((struct s_1402feac0_46 *)(local_188)), v78, local_1d0);
                v83 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v78->f0x8_64 + 32)));
                if (v83 == NULL) {
                    v79 = 0x3f800000;
                    v80 = 0;
                    v81 = 0x3f80000000000000;
                    v82 = u128(0x3f800000, 0x0);
                } else if (local_1de == 0xfffe) {
                    v79 = 0x3f800000;
                    v80 = 0;
                    v81 = 0x3f80000000000000;
                    v82 = u128(0x3f800000, 0x0);
                } else if (v83->f0x10_8 != 6) {
                    v79 = 0x3f800000;
                    v80 = 0;
                    v81 = 0x3f80000000000000;
                    v82 = u128(0x3f800000, 0x0);
                } else {
                    v84 = (uint16_t)sub_1403dc2f0(v78, local_1de);
                    if (v84 == 0xffff) {
                        v79 = 0x3f800000;
                        v80 = 0;
                        v81 = 0x3f80000000000000;
                        v82 = u128(0x3f800000, 0x0);
                    } else if (v84 >= v83->f0x9a_16) {
                        v79 = 0x3f800000;
                        v80 = 0;
                        v81 = 0x3f80000000000000;
                        v82 = u128(0x3f800000, 0x0);
                    } else {
                        v85 = v83->f0x78_64 + ((uint32_t)v84 << 6);
                        v79 = *(uint128_t *)v85;
                        v80 = *(uint128_t *)(v85 + 48);
                        v81 = *(uint128_t *)(v85 + 16);
                        v82 = *(uint128_t *)(v85 + 32);
                    }
                }
            }
            v86 = *(uint128_t *)&local_188[16];
            v87 = *(uint128_t *)&local_188[32];
            v88 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
            v89 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v90 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v91 = v_fmul32x4(v80, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v86, v_shuffle32x4(v87, v86, 3, 0, 7, 4), 3, 3, 4, 6)));
            v92 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v93 = rsqrtps(v92);
            v94 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v92);
            v95 = rcpps(v94);
            v96 = *(uint128_t *)local_188;
            v97 = v_select32x4(v_fcmp_oeq32x4(v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v94, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95));
            v98 = v_fmul32x4(v97, v79);
            v99 = v_fmul32x4(v97, v81);
            v100 = v_fmul32x4(v97, v82);
            v101 = (uint32_t)v98;
            v102 = (uint32_t)v99;
            v103 = (uint32_t)v100;
            v104 = *(uint128_t *)&local_188[48];
            *(uint128_t *)local_188 = v_fmuladd32x4(v87, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v96, v_shuffle32x4(v101, v101, 0, 0, 0, 0))));
            v105 = (uint32_t)v91;
            *(uint128_t *)&local_188[16] = v_shuffle32x4(v_fmuladd32x4(v87, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v96, v_shuffle32x4(v102, v102, 0, 0, 0, 0)))), v86, 0, 1, 2, 7);
            v106 = v_fmuladd32x4(v87, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmuladd32x4(v96, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v104)));
            v107 = v_shuffle32x4(v106, v104, 0, 1, 2, 7);
            v108 = v_fround_rtz32x4(v_fmul32x4(v28, v107));
            *(uint128_t *)&local_188[32] = v_shuffle32x4(v_fmuladd32x4(v87, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v96, v_shuffle32x4(v103, v103, 0, 0, 0, 0)))), v87, 0, 1, 2, 7);
            v109 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v108));
            v110 = v_shuffle32x4(v_shuffle32x4(v106, v_fmuladd32x4(v108, u128(0xc2000000c2000000, 0xc2000000c2000000), v107), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v104), 0, 1, 2, 7);
            *(uint128_u *)local_1c8 = *(uint128_u *)local_188;
            *(uint128_u *)&local_1c8[16] = *(uint128_u *)&local_188[16];
            *(uint128_u *)&local_1c8[16] = *(uint128_u *)&local_188[16];
            *(uint128_u *)&local_1c8[32] = *(uint128_u *)&local_188[32];
            v111 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v110, v110, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_1c8[48] = v_fmuladd32x4(v_shuffle64x2(v111, v111, 1, 3), 0x4200000042000000, v110);
            v112 = v89->f0x28_64 + v40;
            if (__builtin_expect(!!(*(uint16_u *)(v112 + 8) != (uint16_t)(v33 >> 16)), 0)) {
                a1 = (struct s_1409bf680_0 *)local_1d8;
                v113 = NULL;
            } else {
                a1 = (struct s_1409bf680_0 *)local_1d8;
                v114 = ((struct s_1409bf680_47 *)(*(ptr_u *)v112));
                if (v114 == NULL) {
                    v113 = NULL;
                } else {
                    v113 = ((struct s_140039400_35 *)(*(ptr_u *)(v114->f0x8_64 + 32)));
                    if (v113 != NULL) {
                        if (local_1de != 0xfffe && v113->f0x10_8 == 6) {
                            v115 = (uint16_t)sub_1403dc2f0(v114, local_1de);
                            if (v115 == 0xffff) {
                                v113 = NULL;
                            } else if (v115 >= v113->f0x9a_16) {
                                v113 = NULL;
                            } else {
                                v113 = ((struct s_140039400_35 *)(*(ptr_u *)(v113->f0x70_64 + ((uint64_t)v115 << 3))));
                            }
                        }
                    }
                }
            }
            v116 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v36;
            if (*(uint16_u *)(v116 + 8) != (uint16_t)(v30 >> 16)) {
                v117 = NULL;
            } else {
                v118 = ((struct s_1409bf680_51 *)(*(ptr_u *)v116));
                if (v118 == NULL) {
                    v117 = NULL;
                } else {
                    v117 = ((struct s_1402ac1e0_2 *)(*(ptr_u *)(v118->f0x8_64 + 32)));
                    if (v117 != NULL) {
                        if (*(uint16_u *)local_1dc != 0xfffe && v117->f0x10_8 == 6) {
                            v119 = (uint16_t)sub_1403dc2f0(v118, *(uint16_u *)local_1dc);
                            if (v119 == 0xffff || v119 >= v117->f0x9a_16) {
                                v117 = NULL;
                            } else {
                                v117 = ((struct s_1402ac1e0_2 *)(*(ptr_u *)(v117->f0x70_64 + ((uint64_t)v119 << 3))));
                            }
                            a1 = (struct s_1409bf680_0 *)local_1d8;
                        }
                    }
                }
            }
            sub_145023970(v24, local_148, local_1c8, v117, ((uint64_t)(v113)));
            v25 = __clobbered_r9;
        L_b70:
            v120 = (struct s_1409bf680_35 *)a1->f0x8_64;
            if (v120 != NULL) {
                sub_141431740(v120, ((struct s_141431760_1 *)(v24)), 0, ((struct s_14132fc50_39 *)(a2->f0x0_64)), a2->f0x8_64);
                v25 = __clobbered_r9;
            }
            v121 = (struct s_1409bf680_32 *)a1->f0x10_64;
            if (v121 != NULL) {
                sub_141431740(v121, ((struct s_141431760_1 *)(v24)), 1, ((struct s_14132fc50_39 *)(a2->f0x8_64)), a2->f0x0_64);
                v25 = __clobbered_r9;
            }
        continue_b74:
            v24 = (struct s_1409bf680_36 *)v24->f0x20_64;
        } while (v24 != NULL);
    }
    v122 = (struct s_1409bf680_35 *)a1->f0x8_64;
    v123 = (struct s_1409bf680_32 *)a1->f0x10_64;
    if (v122 != NULL) {
        if (v123 != NULL) {
            sub_141b7c0c0(v122, v123);
            v25 = __clobbered_r9;
            goto L_b84;
        }
        sub_14161e380(v122);
        v123 = (struct s_1409bf680_32 *)a1->f0x10_64;
        v25 = __clobbered_r9;
    }
    if (v123 != NULL) {
        sub_14161e380(v123);
        v25 = __clobbered_r9;
    }
L_b84:
    v124 = (struct s_1409bf680_35 *)a1->f0x8_64;
    if (v124 != NULL) {
        sub_14173b730(v124, __noarg, __noarg, v25);
        v25 = __clobbered_r9;
    }
    v125 = (struct s_1409bf680_32 *)a1->f0x10_64;
    if (v125 != NULL) {
        sub_14173b730(v125, __noarg, __noarg, v25);
    }
    if (__builtin_expect(!!(a1->f0x40_16 == 0), 1)) {
        return;
    }
    v126 = (void *)(a1->f0x38_64 + 408);
    v127 = 0;
    do {
        v128 = (struct s_1409bf680_54 *)sub_145165400();
        v129 = *(uint16_u *)(((char *)(v126)) - 6) * v128->f0x14_32;
        v130 = v128->f0x8_64 + v129;
        v131 = *(uint16_u *)(v130 + 244);
        v132 = ((char *)(v126)) - 4;
        *(uint16_u *)v132 = v131;
        v133 = ((char *)(v126)) - 2;
        *(uint16_u *)v133 = *(uint16_u *)(v130 + 246);
        v134 = (struct s_1409bf680_35 *)a1->f0x8_64;
        v135 = v134 == NULL;
        if (!v135) {
            *(uint16_u *)(v130 + 248) = (uint16_t)sub_144802190(v134->f0x41c_32, ((void *)(v134->f0x420_64)), v131);
        }
        v136 = (struct s_1409bf680_32 *)a1->f0x10_64;
        v137 = v136 == NULL;
        if (!v137) {
            *(uint16_u *)(v130 + 250) = (uint16_t)sub_144802190(v136->f0x41c_32, ((void *)(v136->f0x420_64)), *(uint16_u *)v133);
        }
        if (v135) {
            v138 = 0;
        } else {
            v138 = (uint8_t)sub_1447fcf40(v134->f0x41c_32, ((void *)(v134->f0x420_64)), *(uint16_u *)v132);
        }
        if (v137) {
            v139 = 0;
        } else {
            v139 = (uint8_t)sub_1447fcf40(v136->f0x41c_32, ((void *)(v136->f0x420_64)), *(uint16_u *)v133);
        }
        if (__builtin_expect(!!((v135 | v138) == 0), 1)) {
            v140 = *(uint8_t *)(((char *)(v126)) - 10);
            v141 = v140 == 255 ? 0 : (uint32_t)v140;
            v142 = sub_144802120(v134, *(uint16_u *)v132, v141);
            v138 = (uint8_t)v142 ^ 1;
        }
        if (v139 != 0) {
            v143 = 1;
        } else {
            if (v137) {
                v143 = 0;
            } else {
                v144 = *(uint8_t *)(((char *)(v126)) - 9);
                v145 = v144 == 255 ? 0 : (uint32_t)v144;
                v146 = sub_144802120(v136, *(uint16_u *)v133, v145);
                v143 = (uint8_t)v146 ^ 1;
            }
            if ((v138 | v143) != 1) goto continue_b112;
        }
        *(uint8_t *)v126 = 1;
        if ((v138 | v135) == 0) {
            sub_144801d90(((void *)(v134->f0x420_64)), *(uint16_u *)v132);
        }
        if (v143 != 0) goto continue_b112;
        v147 = (struct s_1409bf680_32 *)a1->f0x10_64;
        if (v147 != NULL) {
            sub_144801d90(((void *)(v147->f0x420_64)), *(uint16_u *)v133);
        }
    continue_b112:
        v127 = v127 + 1;
        v126 = ((char *)(v126)) + 416;
    } while (v127 < a1->f0x40_16);
    return;
}

void sub_1409c02d0(uint64_t a1, struct s_1409c02d0_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rax;
    uint128_t xmm2;
    uint8_t v1, v4, v7, v8, v13, v14, v16, v22, v39, v49, v53, v90, v93, v96, v118, v119, v158, v160,
        v164, v166, v167, v169;
    struct s_1409c02d0_32 *v2;
    int32_t v3, v20, v55, v97;
    int32_t v5, v11;
    float v6, v12, v126;
    uint128_t v9, v15, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v38, v40, v41, v42,
        v43, v44, v45, v46, v51, v52, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v76, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v92, v94,
        v95, v98, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v121, v123, v124, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v141, v142, v143, v144, v145, v146, v147, v149, v150, v152, v153, v155,
        v156, v157, v168;
    uint16_t v10;
    uint64_t v17, v18, v19, v47, v48, v57, v89, v99, v162, v163, v165;
    void *v21, *v50, *v91, *v122, *v148, *v151, *v154, *v159, *v161, *v170, *v171;
    struct s_14026fee0_1 *v34;
    struct s_1409c02d0_34 *v36;
    struct s_1409c02d0_33 *v37;
    struct s_14026fee0_1 *v54;
    struct s_1409c02d0_36 *v75;
    struct s_1409c02d0_35 *v78;
    struct s_1409c02d0_40 *v120;
    struct s_1409c02d0_41 *v125;
    struct s_1409c02d0_42 *v140;
    struct s_1409c02d0_43 *v172;
    uint64_t local_378;
    uint8_t local_370[8];
    uint8_t local_364[4];
    uint64_t local_360;
    uint8_t local_358[16];
    uint8_t local_348[16];
    uint64_t local_330;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint64_t local_2f0;
    uint128_t local_2e8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint8_t local_2b8[128];
    uint8_t local_238[32];
    uint8_t local_218[12];
    uint8_t local_208[12];
    uint8_t local_1f8[64];
    uint128_t local_1b8;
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

    v1 = a5;
    v2 = (struct s_1409c02d0_32 *)a2->f0x20_64;
    local_2c8 = a4;
    local_2c0 = a3;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint32_u *)local_364 = 0;
    } else {
        *(uint32_u *)local_364 = (rax & 0xffffffffffffff00) | (uint8_t)(v2->f0x124_f32 > 0.0f);
    }
    v3 = a2->f0x54_32;
    v4 = a2->f0x18_8;
    if ((v4 & 1) != 0) {
        v5 = v3 >> 28;
        v6 = (float)v5;
        v7 = (v5 << 4) | v5;
        v8 = ((v3 < 0x10000000) << 2) | (uint8_t)(v3 >> 16) | 8;
        __unknown("unlifted vcvtps2ph",   insert128(xmm2, as_u32(v6 / v6), 0, 32),   &v9);
        v10 = (uint32_t)v9;
    } else {
        v8 = v3 >> 16;
        v10 = v3;
        v7 = v3 >> 24;
    }
    local_330 = a1;
    if (__builtin_expect(!!((v4 & 2) != 0), 0)) {
        v11 = v3 >> 28;
        v12 = (float)v11;
        v13 = (v11 << 4) | v11;
        v14 = ((v3 < 0x10000000) << 2) | (uint8_t)(v3 >> 16) | 8;
        __unknown("unlifted vcvtps2ph",   insert128(xmm2, as_u32(v12 / v12), 0, 32),   &v15);
        *(uint32_u *)local_358 = v15;
    } else {
        *(uint32_u *)local_358 = v3;
        v13 = v3 >> 24;
        v14 = v3 >> 16;
    }
    v16 = a5;
    v17 = a2->f0x0_64;
    v18 = v2->f0x18_64;
    v19 = v2->f0x20_64;
    local_378 = a2->f0x8_64;
    *(uint64_u *)local_370 = v18;
    local_2d0 = v19;
    if (__builtin_expect(!!(v16 == 0), 1)) {
        v20 = ((uint32_t)v8 << 16) | ((uint32_t)v7 << 24);
        VCALL(v2, 1)(v2, v10 | v20, *(uint16_u *)local_358 | (((uint32_t)v14 << 16) | ((uint32_t)v13 << 24)), v20);
    }
    v21 = (void *)local_330;
    local_2f0 = v17;
    local_360 = (uint64_t)v2;
    *(uint128_t *)&local_2b8[96] = 0;
    v22 = (*(uint8_t *)v21 & 0xfe) | v2->f0x128_8;
    *(uint8_t *)v21 = v22;
    *(uint8_t *)v21 = (v22 & 0xfd) | ((v2->f0x178_64 != 0) << 1);
    v23 = *(uint128_t *)(((char *)((void *)v2)) + 256);
    v24 = *(uint128_t *)(((char *)((void *)v2)) + 272);
    v25 = *(uint128_t *)(((char *)((void *)v2)) + 240);
    v26 = *(uint128_t *)(((char *)((void *)v2)) + 128);
    v27 = *(uint128_t *)(((char *)((void *)v2)) + 144);
    v28 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v30 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v32 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v33 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    *(uint128_t *)&local_2b8[64] = v23;
    *(uint128_t *)&local_2b8[48] = v24;
    if (__builtin_expect(!!(v17 == 0), 1)) {
        v34 = (struct s_14026fee0_1 *)local_378;
        *(uint8_t *)local_370 = 255;
        local_308 = 0;
        local_318 = 0;
        local_328 = 0;
        v35 = 0;
        v36 = NULL;
    } else {
        v37 = (struct s_1409c02d0_33 *)a2->f0x0_64;
        if (__builtin_expect(!!(v37 != NULL), 0)) {
            v36 = (struct s_1409c02d0_34 *)v37->f0x20_64;
            if (v36 != NULL) {
                v38 = *(uint128_t *)(((char *)((void *)v36)) + 192);
                v39 = v36->f0x26e_8 & 2;
                v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v41 = v_fadd32x4(v26, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v40, v40, 1, 3)), 0x4200000042000000, v_fneg32x4(v38)));
                v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                v43 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
                local_2e8 = v_fmuladd32x4(v_fneg32x4(v28), v43, v_fmul32x4(v29, v42));
                *(uint128_t *)&local_2b8[112] = v_fmuladd32x4(v_fneg32x4(v30), v43, v_fmul32x4(v42, v31));
                *(uint128_t *)&local_2b8[32] = v_fmuladd32x4(v_fneg32x4(v32), v43, v_fmul32x4(v33, v42));
                if (__builtin_expect(!!(v39 == 0), 0)) {
                    v34 = (struct s_14026fee0_1 *)local_378;
                    if (__builtin_expect(!!(*(uint8_t *)local_364 != 0), 0)) {
                        v44 = *(uint128_t *)(((char *)((void *)v36)) + 224);
                        v45 = *(uint128_t *)(((char *)((void *)v36)) + 384);
                        v46 = v_fneg32x4(v42);
                        local_318 = v_fmuladd32x4(v46, v_shuffle32x4(v44, v44, 2, 0, 5, 7), v_fmuladd32x4(v43, v_shuffle32x4(v44, v44, 1, 2, 4, 7), *(uint128_u *)(((char *)((void *)v36)) + 208)));
                        local_308 = v_fmuladd32x4(v46, v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 1, 2, 4, 7), *(uint128_u *)(((char *)((void *)v36)) + 368)));
                    } else {
                        local_308 = 0;
                        local_318 = 0;
                    }
                    local_328 = 0;
                    *(uint8_t *)local_370 = 255;
                    v35 = 0;
                    goto L_b15;
                }
                v47 = *(uint64_u *)local_370;
                *(uint128_t *)local_348 = v27;
                *(uint128_t *)&local_2b8[80] = v31;
                v48 = sub_145022fb0(v36, v47);
                v49 = *(uint8_t *)local_364;
                *(uint8_t *)local_370 = v48;
                if (v49 != 0) {
                    v50 = *(ptr_u *)(((char *)((void *)v36)) + ((uint64_t)*(uint8_t *)local_370 << 3) + 784);
                    v51 = *(uint128_t *)(((char *)(v50)) + 224);
                    v52 = v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v51, v51, 1, 2, 4, 7), v43, *(uint128_u *)(((char *)(v50)) + 208)));
                    local_308 = v52;
                    local_318 = v52;
                } else {
                    local_308 = 0;
                    local_318 = 0;
                }
                local_328 = 0;
                v34 = (struct s_14026fee0_1 *)local_378;
                v31 = *(uint128_t *)&local_2b8[80];
                v2 = (struct s_1409c02d0_32 *)local_360;
                v35 = 0;
                v27 = *(uint128_t *)local_348;
                goto L_b15;
            }
        }
        v53 = a5;
        *(uint128_t *)local_348 = v27;
        if (__builtin_expect(!!(v53 != 0 || *(uint8_t *)(local_2f0 + 342) != 2), 0)) {
            v34 = (struct s_14026fee0_1 *)local_378;
            v2 = (struct s_1409c02d0_32 *)local_360;
            *(uint8_t *)local_370 = 255;
            local_308 = 0;
            local_318 = 0;
            local_328 = 0;
            v35 = 0;
            v36 = NULL;
            v27 = *(uint128_t *)local_348;
        } else {
            v54 = (struct s_14026fee0_1 *)local_2f0;
            v55 = v10 | (((uint32_t)v8 << 16) | ((uint32_t)v7 << 24));
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_1f8)), v54, v55);
            v56 = *(uint128_t *)&local_1f8[48];
            v57 = *(uint64_u *)local_370;
            v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v59 = v_fadd32x4(v26, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v58, v58, 1, 3)), 0x4200000042000000, v_fneg32x4(v56)));
            v60 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
            v61 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
            *(uint128_t *)&local_2b8[32] = v60;
            local_328 = v61;
            v62 = v_fmuladd32x4(v_fneg32x4(v28), v61, v_fmul32x4(v29, v60));
            v63 = v_fmuladd32x4(v_fneg32x4(v30), v61, v_fmul32x4(v31, v60));
            sub_140851520(local_1f8, v54, v57, v55);
            sub_14026fee0(local_2b8, v54, v57, v55);
            v64 = *(uint128_t *)local_1f8;
            v65 = *(uint128_t *)local_2b8;
            *(uint128_t *)&local_2b8[112] = v63;
            v34 = (struct s_14026fee0_1 *)local_378;
            v2 = (struct s_1409c02d0_32 *)local_360;
            local_2e8 = v62;
            *(uint8_t *)local_370 = 255;
            v66 = v_fmul32x4(v64, *(uint128_u *)&local_2b8[48]);
            local_308 = 0;
            v67 = v_shuffle32x4(v66, 0, 0, 1, 2, 7);
            v68 = v_shuffle32x4(v_fmul32x4(v63, v65), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v71 = v_shuffle32x4(v_fmul32x4(v64, *(uint128_u *)&local_2b8[64]), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_shuffle32x4(v_fmul32x4(v62, v65), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            local_328 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7)), *(uint128_u *)&local_2b8[32], v_fmuladd32x4(v_shuffle32x4(v65, v65, 1, 2, 4, 7), local_328, v64));
            local_318 = 0;
            v35 = v_shuffle32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))), 0, 4, 1, 5);
            v36 = NULL;
            v27 = *(uint128_t *)local_348;
        }
    }
L_b15:
    if (v34 == NULL) {
        *(uint8_t *)local_348 = 255;
        v75 = NULL;
        *(uint128_t *)local_358 = 0;
        v76 = 0;
        v77 = 0;
        v27 = v33;
    } else {
        v78 = (struct s_1409c02d0_35 *)a2->f0x8_64;
        if (__builtin_expect(!!(v78 != NULL), 0)) {
            v75 = (struct s_1409c02d0_36 *)v78->f0x20_64;
            if (__builtin_expect(!!(v75 != NULL), 0)) {
                v79 = *(uint128_t *)(((char *)((void *)v75)) + 192);
                v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v81 = v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v79);
                v82 = v_fsub32x4(v27, v81);
                v83 = v_fsub32x4(v26, v81);
                v84 = v_shuffle32x4(v83, v83, 2, 0, 5, 7);
                v85 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
                v86 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
                v87 = v_fneg32x4(v_shuffle32x4(v83, v83, 1, 2, 4, 7));
                v29 = v_fmuladd32x4(v87, v29, v_fmul32x4(v28, v84));
                v28 = v_fmuladd32x4(v87, v31, v_fmul32x4(v30, v84));
                v27 = v_fmuladd32x4(v_fneg32x4(v86), v33, v_fmul32x4(v32, v85));
                v88 = v86 ^ u128(0x8000000080000000, 0x8000000080000000);
                if (__builtin_expect(!!((v75->f0x26e_8 & 2) != 0), 1)) {
                    v89 = sub_145022fb0(v75, local_2d0);
                    v90 = *(uint8_t *)local_364;
                    *(uint8_t *)local_348 = v89;
                    if (__builtin_expect(!!(v90 == 0), 1)) {
                        *(uint128_t *)local_358 = 0;
                        v76 = 0;
                        v77 = 0;
                        goto L_b21;
                    }
                    v91 = *(ptr_u *)(((char *)((void *)v75)) + ((uint64_t)*(uint8_t *)local_370 << 3) + 784);
                    v92 = *(uint128_t *)(((char *)(v91)) + 224);
                    v76 = v_fmuladd32x4(v88, v_shuffle32x4(v92, v92, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v92, v92, 1, 2, 4, 7), v85, *(uint128_u *)(((char *)(v91)) + 208)));
                    *(uint128_t *)local_358 = v76;
                    v77 = 0;
                    goto L_b21;
                }
                v93 = *(uint8_t *)local_364;
                *(uint8_t *)local_348 = 255;
                if (v93 != 0) {
                    v94 = *(uint128_t *)(((char *)((void *)v75)) + 224);
                    v95 = *(uint128_t *)(((char *)((void *)v75)) + 384);
                    v76 = v_fmuladd32x4(v88, v_shuffle32x4(v94, v94, 2, 0, 5, 7), v_fmuladd32x4(v85, v_shuffle32x4(v94, v94, 1, 2, 4, 7), *(uint128_u *)(((char *)((void *)v75)) + 208)));
                    *(uint128_t *)local_358 = v_fmuladd32x4(v88, v_shuffle32x4(v95, v95, 2, 0, 5, 7), v_fmuladd32x4(v85, v_shuffle32x4(v95, v95, 1, 2, 4, 7), *(uint128_u *)(((char *)((void *)v75)) + 368)));
                    v77 = 0;
                    goto L_b21;
                }
                *(uint128_t *)local_358 = 0;
                v76 = 0;
                v77 = 0;
                goto L_b21;
            }
        }
        v96 = a5;
        *(uint8_t *)local_348 = 255;
        if (__builtin_expect(!!(v96 != 0 || *(uint8_t *)(local_378 + 342) != 2), 1)) {
            v34 = (struct s_14026fee0_1 *)local_378;
            *(uint128_t *)local_358 = 0;
            v77 = 0;
            v27 = v33;
        } else {
            v34 = (struct s_14026fee0_1 *)local_378;
            v97 = *(uint16_u *)local_358 | (((uint32_t)v14 << 16) | ((uint32_t)v13 << 24));
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_1f8)), v34, v97);
            v98 = *(uint128_t *)&local_1f8[48];
            v99 = local_2d0;
            v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v98, v98, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v101 = v_fmuladd32x4(v_shuffle64x2(v100, v100, 1, 3), 0x4200000042000000, v98);
            v102 = v_fsub32x4(v26, v101);
            v103 = v_shuffle32x4(v102, v102, 2, 0, 5, 7);
            v104 = v_fneg32x4(v_shuffle32x4(v102, v102, 1, 2, 4, 7));
            v29 = v_fmuladd32x4(v104, v29, v_fmul32x4(v28, v103));
            v28 = v_fmuladd32x4(v104, v31, v_fmul32x4(v30, v103));
            sub_140851520(local_1f8, v34, v99, v97);
            sub_14026fee0(local_2b8, v34, v99, v97);
            v105 = *(uint128_t *)local_1f8;
            v106 = *(uint128_t *)local_2b8;
            v107 = v_fmul32x4(v105, *(uint128_u *)&local_2b8[48]);
            v108 = v_fmul32x4(v105, *(uint128_u *)&local_2b8[64]);
            *(uint128_t *)local_358 = 0;
            v109 = v_shuffle32x4(v_fmul32x4(v28, v106), 0, 0, 1, 2, 7);
            v110 = v_shuffle32x4(v107, 0, 0, 1, 2, 7);
            v111 = v_shuffle32x4(v108, 0, 0, 1, 2, 7);
            v112 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v113 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v114 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
            v115 = v_shuffle32x4(v_fmul32x4(v29, v106), 0, 0, 1, 2, 7);
            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v117 = v_fsub32x4(v27, v101);
            *(uint128_t *)&local_2b8[96] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7)), v_shuffle32x4(v117, v117, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v106, v106, 1, 2, 4, 7), v_shuffle32x4(v117, v117, 2, 0, 5, 7), v105));
            v77 = v_shuffle32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))), v_fsub32x4(v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))), 0, 4, 1, 5);
        }
        v2 = (struct s_1409c02d0_32 *)local_360;
        v76 = 0;
        v75 = NULL;
    }
L_b21:
    v118 = a2->f0x18_8;
    local_378 = (uint64_t)a2;
    v119 = a5;
    *(uint8_t *)&local_238[1] = (v118 >> 1) & 1;
    *(uint8_t *)local_238 = v118 & 1;
    *(uint64_u *)local_2b8 = local_2f0;
    *(ptr_u *)&local_2b8[8] = v34;
    sub_14527ebf0(((struct s_14527ebf0_0 *)(local_1f8)), ((struct s_140104090_38 *)(local_2b8)), local_238, (uint32_t)(((uint64_t)a2 & 0xffffffffffffff00) | v119));
    sub_14543f880(((struct s_14543f880_0 *)(((char *)((void *)v2)) + 72)), ((struct s_14543f880_1 *)(((char *)((void *)v2)) + 52)), ((struct s_14543f880_2 *)(local_1f8)), (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)local_370, *(uint8_t *)local_348);
    if (v2->f0x50_8 == 1) {
        v120 = (struct s_1409c02d0_40 *)local_378;
        v120->f0x48_64 = 0;
        sub_1409b3a80(v120);
    } else {
        v121 = *(uint128_t *)(((char *)((void *)v2)) + 192);
        v122 = (void *)local_330;
        if (__builtin_expect(!!(v119 != 0), 1)) {
            v123 = v121 ^ u128(0x8000000080000000, 0x8000000080000000);
            if ((*(uint8_t *)v122 & 1) == 0) {
                v124 = local_2e8;
            } else {
                v125 = (struct s_1409c02d0_41 *)local_360;
                v126 = v125->f0x120_f32;
                v127 = v125->f0x170_64;
                v128 = (uint128_t)as_u32(v126 + -0.007f);
                v129 = v_shuffle32x4(v_fadd32x4(insert128(0xbbe56042, as_u32(-0.007f - v126), 0, 32), v127), v_fsub32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v127), 0, 5, 2, 3);
                v77 = v_shuffle32x4(v129, v129, 0, 1, 4, 4);
                v124 = local_2e8;
            }
        } else {
            v130 = (uint32_t)v121;
            v131 = *(uint128_t *)local_2c8;
            v132 = *(uint128_t *)local_2c0;
            v133 = v_fmin_x86_32x4(v_fmul32x4(v131, u128(0x4434000044340000, 0x4434000044340000)), v132);
            v123 = v_fadd32x4(v_fadd32x4(v77, v35), v_shuffle32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), u128(0xbbe56042bbe56042, 0xbbe56042bbe56042)), u128(0x3be560423be56042, 0x3be560423be56042)), v133), v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v121, v121, 1, 1, 5, 5), u128(0xbbe56042bbe56042, 0xbbe56042bbe56042)), u128(0x3be560423be56042, 0x3be560423be56042)), v133), 0, 4, 1, 5)) ^ u128(0x8000000080000000, 0x8000000080000000);
            if (__builtin_expect(!!((*(uint8_t *)v122 & 1) == 0), 0)) {
                v124 = local_2e8;
            } else {
                v134 = v2->f0x174_32;
                v135 = v2->f0x170_32;
                v136 = v2->f0x120_32;
                local_188 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
                local_178 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
                local_198 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
                local_1a8 = v131;
                local_1b8 = v132;
                sub_1409c1300(local_2b8, &local_178, &local_188, &local_198, ((uint64_t)(&local_1a8)), ((uint64_t)(&local_1b8)));
                v124 = local_2e8;
                v137 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_328, *(uint128_u *)&local_2b8[96]), v25), 0, 0, 1, 2, 7);
                v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                v77 = v_fadd32x4(v_shuffle32x4(v139 ^ u128(0x8000000080000000, 0x8000000080000000), v139, 0, 4, 1, 5), *(uint128_u *)local_2b8);
                if (__builtin_expect(!!(*(uint8_t *)local_364 != 0), 0)) {
                    v140 = (struct s_1409c02d0_42 *)local_360;
                    v141 = v140->f0x124_32;
                    v142 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_318, v76), v25), 0, 0, 1, 2, 7);
                    v143 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_308, *(uint128_u *)local_358), v25), 0, 0, 1, 2, 7);
                    v144 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                    v145 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                    v146 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                    v147 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                    v148 = ((char *)((void *)v140)) + 224;
                    v149 = *(uint128_t *)v148;
                    v150 = v_fcmp_olt32x4(0, v_fadd32x4(v77, v_shuffle32x4(v146 ^ u128(0x8000000080000000, 0x8000000080000000), v146, 0, 4, 1, 5)));
                    *(uint128_t *)v148 = v150;
                    v151 = ((char *)((void *)v140)) + 208;
                    v152 = *(uint128_t *)v151;
                    v153 = ~v149 & v150;
                    v154 = ((char *)((void *)v140)) + 176;
                    *(uint128_t *)v154 = v_fcmp_one32x4(v152, 0) & *(uint128_u *)v154;
                    *(uint128_t *)v151 = v_select32x4(v153, v_fmul32x4(v_shuffle32x4(v147 ^ u128(0x8000000080000000, 0x8000000080000000), v147, 0, 4, 1, 5), v_shuffle32x4(v141, v141, 0, 0, 0, 0)), 0);
                    v77 = v_fadd32x4(v77, v_select32x4(v153, 0, v152));
                }
            }
        }
        *(uint128_t *)local_2b8 = v124;
        v155 = *(uint128_t *)&local_2b8[112];
        v156 = *(uint128_t *)&local_2b8[64];
        v157 = *(uint128_t *)&local_2b8[48];
        v158 = *(uint8_t *)local_370;
        v159 = (void *)(local_330 + 16);
        *(uint128_t *)local_238 = v156;
        *(uint128_t *)&local_2b8[16] = v155;
        *(uint128_t *)&local_238[16] = v157;
        sub_14543c910(v159, 0, v36, v158, ((uint64_t)(local_238)), ((uint64_t)(local_2b8)));
        v160 = *(uint8_t *)local_348;
        *(uint128_t *)local_2b8 = v29;
        *(uint128_t *)&local_2b8[16] = v28;
        *(uint128_t *)local_238 = v156 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_238[16] = v157 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14543c910(v159, 1, v75, v160, ((uint64_t)(local_238)), ((uint64_t)(local_2b8)));
        local_f8 = v123;
        sub_1409b5960(v159, &local_f8);
        v161 = (void *)local_360;
        v162 = local_330;
        v163 = local_330 + 402;
        *(uint8_t *)v163 = *(uint8_t *)v163 & 0xfe;
        *(uint32_u *)&local_208[8] = v2->f0x50_32;
        v164 = a5;
        v165 = (uint32_t)(((uint64_t)&v2->f0x48_64 & 0xffffffffffffff00) | v164);
        *(uint64_u *)local_208 = v2->f0x48_64;
        sub_1409b5970(((struct s_1409b5970_0 *)(v159)), ((struct s_14001b020_1 *)(local_208)), ((char *)(v161)) + 160, v164);
        v166 = *(uint8_t *)v162;
        if ((v166 & 1) == 0) {
            v167 = v166;
        } else {
            v168 = *(uint128_t *)&local_2b8[32];
            v169 = *(uint8_t *)local_370;
            v170 = (void *)(v162 + 416);
            local_108 = v168;
            local_118 = v25;
            sub_1409c12c0(v170, 0, v36, v169, ((uint64_t)(&local_118)), ((uint64_t)(&local_108)));
            local_138 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
            local_128 = v27;
            sub_1409c12c0(v170, 1, v75, v160, ((uint64_t)(&local_138)), ((uint64_t)(&local_128)));
            local_148 = v77;
            sub_1409c12b0(v170, &local_148);
            *(uint32_u *)&local_218[8] = v2->f0x50_32;
            *(uint64_u *)local_218 = v2->f0x48_64;
            sub_1409c1810(((struct s_1409c1810_0 *)(v170)), ((struct s_140005030_32 *)(local_218)), ((char *)(v161)) + 176, v165);
            v167 = *(uint8_t *)v162;
        }
        if ((v167 & 2) != 0) {
            v171 = (void *)local_2c0;
            local_158 = *(uint128_t *)local_2c8;
            v172 = (struct s_1409c02d0_43 *)local_360;
            local_168 = *(uint128_t *)v171;
            sub_14489d360(((void *)(((v167 & 1) == 0 ? v162 : v162 + 208) + 416)), ((struct s_140831c50_44 *)(local_378)), ((struct s_14002cd70_0 *)(v172->f0x178_64)), ((uint64_t)(&local_168)), ((uint64_t)(&local_158)), v164, 1);
        }
    }
    return;
}

void sub_1409c12b0(void *a1, void *a2)
{
    *(uint128_t *)(((char *)(a1)) + 160) = *(uint128_t *)a2;
    return;
}

void sub_1409c12c0(void *a1, uint32_t a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a2;
    *(ptr_u *)(((char *)(a1)) + (v3 << 3)) = a3;
    if (a3 != NULL) {
        v4 = ((char *)(a1)) + (v3 << 6);
        *(uint128_t *)(((char *)(v4)) + 16) = *(uint128_t *)v2;
        *(uint128_t *)(((char *)(v4)) + 32) = *(uint128_t *)v1;
        *(uint8_t *)(((char *)(a1)) + v3 + 200) = a4;
    }
    return;
}

void sub_1409c1300(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a6;
    v3 = v_fsub32x4(*(uint128_t *)a3, v1);
    v4 = v_fsub32x4(v1, *(uint128_u *)a4);
    v5 = v_fmul32x4(v2, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
    v6 = v_fmin_x86_32x4(v_fmul32x4(u128(0x4434000044340000, 0x4434000044340000), *(uint128_u *)a5), v2);
    *(uint128_t *)a1 = v_shuffle32x4(v_fmuladd32x4(v2, v_fmin_x86_32x4(v_fadd32x4(u128(0x3b03126f3b03126f, 0x3b03126f3b03126f), v3), 0), v_fmuladd32x4(v5, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v3), 0), u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)), v_fmul32x4(v_fadd32x4(u128(0xbb449ba6bb449ba6, 0xbb449ba6bb449ba6), v_fmin_x86_32x4(v_fmax_x86_32x4(v3, u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)), u128(0x3be560423be56042, 0x3be560423be56042))), v6))), v_fmuladd32x4(v2, v_fmin_x86_32x4(v_fadd32x4(u128(0x3b03126f3b03126f, 0x3b03126f3b03126f), v4), 0), v_fmuladd32x4(v5, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v4), 0), u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)), v_fmul32x4(v_fadd32x4(u128(0xbb449ba6bb449ba6, 0xbb449ba6bb449ba6), v_fmin_x86_32x4(v_fmax_x86_32x4(v4, u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)), u128(0x3be560423be56042, 0x3be560423be56042))), v6))), 0, 4, 1, 5);
    return;
}

uint64_t class_14668ae50::vf1(uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v11;
    void *v2, *v5, *v49;
    struct s_1409c1440_33 *v6;
    struct s_1409c1440_35 *v7;
    uint128_t v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48;
    uint8_t local_c8[48];

    v1 = this->f0x20_64;
    v2 = ((char *)((void *)this)) + 96;
    sub_1409bca50(v2, 0, this->f0x18_64, a2);
    sub_1409bca50(v2, 1, v1, a3);
    v3 = this->f0x20_64;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v5 = (void *)(v4 + ((uint32_t)(uint16_t)v3 << 4));
    if (*(uint16_u *)(((char *)(v5)) + 8) == (uint16_t)(v3 >> 16)) {
        v6 = ((struct s_14002cd70_0 *)(*(ptr_u *)v5));
        if (v6 != NULL) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_c8)), v6, a3);
            v4 = v6->f0x8_64;
            v7 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v4 + 32)));
            if (v7 == NULL || (uint16_t)(v3 >> 32) == 0xfffe) {
                v8 = 0x3f800000;
                v9 = 0x3f80000000000000;
                v10 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            if (v7->f0x10_8 != 6) {
                v8 = 0x3f800000;
                v9 = 0x3f80000000000000;
                v10 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v4 = ((uint64_t)(sub_1403dc2f0(v6, (uint16_t)(uint32_t)(v3 >> 32))));
            if ((uint16_t)v4 == 0xffff || (uint16_t)v4 >= v7->f0x9a_16) {
                v8 = 0x3f800000;
                v9 = 0x3f80000000000000;
                v10 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v4 = (uint32_t)(uint16_t)v4 << 6;
            v11 = v7->f0x78_64 + v4;
            v8 = *(uint128_t *)v11;
            v9 = *(uint128_t *)(v11 + 16);
            v10 = *(uint128_t *)(v11 + 32);
            goto L_b9;
        }
        v4 = (uint64_t)v5;
    }
    *(uint64_u *)local_c8 = 0x3f800000;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[40] = 0x3f800000;
    v8 = 0x3f800000;
    v9 = 0x3f80000000000000;
    v10 = u128(0x3f800000, 0x0);
L_b9:
    v12 = *(uint128_t *)local_c8;
    v13 = *(uint128_t *)&local_c8[16];
    v14 = *(uint128_t *)&local_c8[32];
    v15 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
    v20 = rcpps(v19);
    v21 = v_select32x4(v_fcmp_oeq32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20));
    v22 = v_fmul32x4(v21, v8);
    v23 = v_fmul32x4(v21, v9);
    v24 = v_fmul32x4(v10, v21);
    v25 = (uint32_t)v22;
    v26 = v_fmuladd32x4(v14, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v12)));
    v27 = (uint32_t)v23;
    v28 = (uint32_t)v24;
    v29 = v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v12))), v13, 0, 1, 2, 7);
    v30 = this->f0x144_32;
    v31 = v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v12))), v14, 0, 1, 2, 7);
    v32 = this->f0x140_32;
    v33 = this->f0x148_32;
    v34 = v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v26)));
    *(uint128_t *)(((char *)((void *)this)) + 256) = v34;
    v35 = this->f0x150_32;
    v36 = this->f0x154_32;
    v37 = this->f0x158_32;
    v38 = v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v26)));
    *(uint128_t *)(((char *)((void *)this)) + 272) = v38;
    v39 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 128), *(uint128_u *)(((char *)((void *)this)) + 144));
    v40 = v_shuffle32x4(v_fmul32x4(v38, v39), 0, 0, 1, 2, 7);
    v41 = v_shuffle32x4(v_fmul32x4(v39, v34), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v40, 0, 2, 4, 6), v_shuffle32x4(v41, v40, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)this)) + 192) = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    if (this->f0x128_8 == 1) {
        v43 = this->f0x130_32;
        v44 = this->f0x134_32;
        v45 = this->f0x138_32;
        v46 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v31, v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v29, v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v26)));
        *(uint128_t *)(((char *)((void *)this)) + 240) = v46;
        v47 = v_shuffle32x4(v_fmul32x4(v46, v39), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        this->f0x120_32 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    }
    v49 = (void *)this->f0x178_64;
    if (v49 == NULL) {
        return v4;
    }
    return VCALL(v49, 1)(v49, a2, a3, v39);
}

void sub_1409c1810(struct s_1409c1810_0 *a1, struct s_1409c1810_1 *a2, void *a3, uint32_t a4)
{
    struct s_1409c1810_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v44, v45,
        v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v92, v93, v95, v96, v97, v98;
    uint8_t v16, v64;
    void *v17, *v41, *v42, *v43, *v65, *v89, *v90, *v91, *v94;
    struct s_1409c1810_33 *v50;
    uint8_t local_158[16];
    uint64_t local_140;
    uint8_t local_138[48];
    uint8_t local_108[12];
    uint128_t local_f8;

    v1 = (struct s_1409c1810_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else {
        v3 = a2->f0x0_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        if ((v1->f0x26e_8 & 2) == 0) {
            v5 = (uint128_t)as_u32(as_f32((uint32_t)v4) * v1->f0x2c_f32);
            sub_1451987d0(v1, local_138);
            v6 = *(uint128_t *)&a1->f0x20_32;
            v7 = *(uint128_t *)&a1->f0x10_32;
            v8 = v_fmul32x4(v4, *(uint128_u *)&local_138[16]);
            v9 = v_fmul32x4(v4, *(uint128_u *)&local_138[32]);
            v10 = v_fmul32x4(v7, v_shuffle32x4(v5, v5, 0, 0, 0, 0));
            v11 = (uint128_t)as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)v4));
            v12 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)local_138);
            *(uint128_t *)(((char *)((void *)a1)) + 48) = v10;
            v13 = a1->f0x24_32;
            v14 = a1->f0x28_32;
            v15 = v_fmuladd32x4(v9, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12));
            *(uint128_t *)(((char *)((void *)a1)) + 64) = v15;
        } else {
            v16 = a1->f0xc8_8;
            v17 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v16 << 3) + 784);
            v18 = *(uint128_t *)(((char *)(v17)) + 64);
            v19 = *(uint128_t *)(((char *)(v17)) + 80);
            v20 = *(uint128_t *)(((char *)(v17)) + 96);
            v21 = *(uint128_t *)(((char *)(v17)) + 112);
            v22 = *(uint128_t *)(((char *)(v17)) + 128);
            v23 = *(uint128_t *)(((char *)(v17)) + 144);
            v24 = *(uint128_t *)(((char *)(v17)) + 160);
            v25 = *(uint128_t *)(((char *)(v17)) + 176);
            v26 = *(uint128_t *)(((char *)(v17)) + 192);
            if ((v_fcmp_une32x4(v4, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v21 = v_fmul32x4(v4, v21);
                v23 = v_fmul32x4(v4, v23);
                v22 = v_fmul32x4(v4, v22);
                v24 = v_fmul32x4(v4, v24);
                v25 = v_fmul32x4(v25, v4);
                v26 = v_fmul32x4(v4, v26);
                v18 = v_fmul32x4(v4, v18);
                v19 = v_fmul32x4(v4, v19);
                v20 = v_fmul32x4(v4, v20);
            }
            v27 = a1->f0x10_32;
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v29 = a1->f0x14_32;
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = a1->f0x20_32;
            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            v33 = v_shuffle32x4(v21, v23, 0, 4, 1, 5);
            v34 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
            v35 = a1->f0x18_32;
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = a1->f0x24_32;
            v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
            v39 = a1->f0x28_32;
            v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            v7 = *(uint128_t *)&a1->f0x10_32;
            v6 = *(uint128_t *)&a1->f0x20_32;
            v10 = v_fmuladd32x4(v40, v_shuffle32x4(v_shuffle32x4(v21, v23, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v38, v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_fmuladd32x4(v32, v_shuffle32x4(v33, v34, 0, 4, 1, 5), v_fmuladd32x4(v36, v26, v_fmuladd32x4(v30, v25, v_fmul32x4(v28, v24))))));
            v15 = v_fmuladd32x4(v40, v20, v_fmuladd32x4(v38, v19, v_fmuladd32x4(v32, v18, v_fmuladd32x4(v36, v23, v_fmuladd32x4(v30, v22, v_fmul32x4(v28, v21))))));
            v41 = ((char *)((void *)a1)) + 48;
            *(uint128_t *)v41 = v10;
            v42 = ((char *)((void *)a1)) + 64;
            *(uint128_t *)v42 = v15;
            *(ptr_u *)local_138 = v1;
            *(uint64_u *)&local_138[8] = a1->f0x8_64;
            if ((uint8_t)sub_14543f820(local_138, a2, 0) != 0) {
                v43 = ((char *)((void *)v1)) + 768;
                v44 = *(uint128_t *)v41;
                local_140 = (uint64_t)v41;
                *(ptr_u *)local_158 = v42;
                *(uint128_t *)local_138 = v44;
                v45 = *(uint128_t *)v42;
                *(ptr_u *)local_108 = local_138;
                *(uint32_u *)&local_108[8] = 1;
                *(uint128_t *)&local_138[16] = v45;
                sub_14543ab80(v43, ((struct s_140004ce0_1 *)(local_108)), v16);
                *(uint128_t *)local_140 = *(uint128_t *)local_138;
                *(uint128_t *)*(uint64_u *)local_158 = *(uint128_t *)&local_138[16];
                v6 = *(uint128_t *)&a1->f0x20_32;
                v15 = *(uint128_t *)v42;
                v7 = *(uint128_t *)&a1->f0x10_32;
                v10 = *(uint128_t *)v41;
            }
        }
        v46 = v_shuffle32x4(v_fmul32x4(v7, v10), 0, 0, 1, 2, 7);
        v47 = v_shuffle32x4(v_fmul32x4(v6, v15), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
    }
    v50 = (struct s_1409c1810_33 *)a1->f0x8_64;
    if (__builtin_expect(!!(v50 != NULL), 1)) {
        v51 = a2->f0x4_32;
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        if (__builtin_expect(!!((v50->f0x26e_8 & 2) == 0), 0)) {
            v53 = (uint128_t)as_u32(as_f32((uint32_t)v52) * v50->f0x2c_f32);
            sub_1451987d0(v50, local_138);
            v54 = *(uint128_t *)&a1->f0x60_32;
            v55 = *(uint128_t *)&a1->f0x50_32;
            v56 = v_fmul32x4(v52, *(uint128_u *)&local_138[16]);
            v57 = v_fmul32x4(v52, *(uint128_u *)&local_138[32]);
            v58 = v_fmul32x4(v55, v_shuffle32x4(v53, v53, 0, 0, 0, 0));
            v59 = (uint128_t)as_u32(as_f32((uint32_t)v54) * as_f32((uint32_t)v52));
            v60 = v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)local_138);
            *(uint128_t *)(((char *)((void *)a1)) + 112) = v58;
            v61 = a1->f0x64_32;
            v62 = a1->f0x68_32;
            v63 = v_fmuladd32x4(v57, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v60));
            *(uint128_t *)(((char *)((void *)a1)) + 128) = v63;
        } else {
            v64 = a1->f0xc9_8;
            v65 = *(ptr_u *)(((char *)((void *)v50)) + ((uint64_t)v64 << 3) + 784);
            v66 = *(uint128_t *)(((char *)(v65)) + 64);
            v67 = *(uint128_t *)(((char *)(v65)) + 80);
            v68 = *(uint128_t *)(((char *)(v65)) + 96);
            v69 = *(uint128_t *)(((char *)(v65)) + 112);
            v70 = *(uint128_t *)(((char *)(v65)) + 128);
            v71 = *(uint128_t *)(((char *)(v65)) + 144);
            v72 = *(uint128_t *)(((char *)(v65)) + 160);
            v73 = *(uint128_t *)(((char *)(v65)) + 176);
            v74 = *(uint128_t *)(((char *)(v65)) + 192);
            if (__builtin_expect(!!((v_fcmp_une32x4(v52, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                v68 = v_fmul32x4(v52, v68);
                v69 = v_fmul32x4(v52, v69);
                v71 = v_fmul32x4(v52, v71);
                v70 = v_fmul32x4(v52, v70);
                v72 = v_fmul32x4(v52, v72);
                v73 = v_fmul32x4(v73, v52);
                v74 = v_fmul32x4(v74, v52);
                v66 = v_fmul32x4(v52, v66);
                v67 = v_fmul32x4(v52, v67);
            }
            *(uint128_t *)local_158 = v68;
            v75 = a1->f0x50_32;
            v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
            v77 = a1->f0x54_32;
            v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
            v79 = a1->f0x60_32;
            v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
            v81 = v_shuffle32x4(v69, v71, 0, 4, 1, 5);
            v82 = v_shuffle32x4(v70, 0, 0, 4, 1, 5);
            v83 = a1->f0x58_32;
            v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
            v85 = a1->f0x64_32;
            v54 = *(uint128_t *)&a1->f0x60_32;
            v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
            v87 = a1->f0x68_32;
            v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
            v63 = v_fmuladd32x4(v88, *(uint128_u *)local_158, v_fmuladd32x4(v86, v67, v_fmuladd32x4(v80, v66, v_fmuladd32x4(v84, v71, v_fmuladd32x4(v78, v70, v_fmul32x4(v76, v69))))));
            v55 = *(uint128_t *)&a1->f0x50_32;
            v58 = v_fmuladd32x4(v88, v_shuffle32x4(v_shuffle32x4(v69, v71, 2, 6, 3, 7), v_shuffle32x4(v70, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v86, v_shuffle32x4(v81, v82, 2, 6, 3, 7), v_fmuladd32x4(v80, v_shuffle32x4(v81, v82, 0, 4, 1, 5), v_fmuladd32x4(v84, v74, v_fmuladd32x4(v78, v73, v_fmul32x4(v76, v72))))));
            v89 = ((char *)((void *)a1)) + 112;
            *(uint128_t *)v89 = v58;
            v90 = ((char *)((void *)a1)) + 128;
            *(uint64_u *)local_138 = a1->f0x0_64;
            *(uint128_t *)v90 = v63;
            *(ptr_u *)&local_138[8] = v50;
            if (__builtin_expect(!!((uint8_t)sub_14543f820(local_138, a2, 1) != 0), 0)) {
                v91 = ((char *)((void *)v50)) + 768;
                v92 = *(uint128_t *)v89;
                *(ptr_u *)local_158 = v90;
                *(uint128_t *)local_138 = v92;
                v93 = *(uint128_t *)v90;
                *(ptr_u *)local_108 = local_138;
                *(uint32_u *)&local_108[8] = 1;
                *(uint128_t *)&local_138[16] = v93;
                sub_14543ab80(v91, ((struct s_140004ce0_1 *)(local_108)), v64);
                v94 = *(ptr_u *)local_158;
                *(uint128_t *)v89 = *(uint128_t *)local_138;
                *(uint128_t *)v94 = *(uint128_t *)&local_138[16];
                v55 = *(uint128_t *)&a1->f0x50_32;
                v58 = *(uint128_t *)v89;
                v54 = *(uint128_t *)&a1->f0x60_32;
                v63 = *(uint128_t *)v90;
            }
        }
        v95 = v_shuffle32x4(v_fmul32x4(v55, v58), 0, 0, 1, 2, 7);
        v96 = v_shuffle32x4(v_fmul32x4(v54, v63), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)), v2), v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)));
    }
    local_f8 = v2;
    sub_1409c1e30(((struct s_1409b43d0_0 *)(a1)), &local_f8, a3, (uint8_t)a4);
    return;
}

void sub_1409c1e30(struct s_1409c1e30_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a2;
    v2 = rcpps(v1);
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v_fcmp_une32x4(v1, v1 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v2, v2);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        a1->f0xc0_64 = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 176) = 0;
        return;
    }
    a1->f0xc0_64 = (uint64_t)a3;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)a3;
    return;
}

void sub_1409c1ea0(void *a1, struct s_1409c1ea0_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v9, v10, v13, v43;
    bool v2, v20, v26;
    uint64_t v3, v4, v5, v6, v8, v12, v16, v17, v18, v21, v23, v24, v25, v31, v35, v36, v37, v46, v47,
        v49, v50, v51, v52, v53, v56;
    void *v7, *v11, *v27, *v48, *v54;
    uint8_t v14, v19, v45;
    struct s_1409c1ea0_32 *v15;
    uint128_t v22, v28, v29, v30, v32, v33, v34, v38, v39, v40, v41, v42, v55;
    struct s_1409c1ea0_34 *v44;
    uint8_t local_1a8[128];
    uint8_t local_128[144];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a2->f0x8_32;
    v2 = v1 == 0;
    if (__builtin_expect(!!(!v2), 1)) {
        v3 = (uint64_t)v1 << 5;
        __chkstk();
        v4 = (uint64_t)local_1a8 - v3;
        v5 = a2->f0x0_64 + 16;
        v6 = 0;
        do {
            v7 = (void *)(v5 + v6);
            v8 = v4 + v6;
            *(uint128_t *)(v8 + 16) = *(uint128_t *)v7;
            *(uint128_t *)v8 = *(uint128_t *)(((char *)(v7)) - 16);
            v6 = v6 + 32;
        } while (__clobbered_r11 != v6);
        if ((uint8_t)a3 == 0) {
            *(ptr_u *)&local_128[128] = a1;
            *(uint64_u *)&local_128[136] = a4;
            v9 = v1;
            v10 = 0;
        } else {
            v11 = ((char *)(a1)) + 280;
            if (v2) goto L_b22;
            *(ptr_u *)&local_128[128] = a1;
            *(uint64_u *)&local_128[136] = a4;
            v12 = 1;
            v13 = 0;
            v9 = v1;
            do {
                v14 = (uint8_t)a3 - 1;
                v15 = ((struct s_140334fa0_36 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)v14 << 3))));
                if ((uint32_t)v12 == 0) {
                    v16 = (a3 & 0xffffffffffffff00) | v14;
                    v12 = 0;
                    goto continue_b9;
                }
                v17 = v4;
                v18 = 0;
                do {
                    VCALL(v15, 11)(v15, v17);
                    v12 = a2->f0x8_32;
                    v18 = v18 + 1;
                    v17 = v17 + 32;
                } while (v18 < v12);
                v16 = __clobbered_r8;
                v9 = v12;
            continue_b9:
                v10 = v13 + 1;
                *(ptr_u *)(local_128 + ((uint64_t)v13 << 3) - 128) = v15;
                v19 = v15->f0x38c_8;
                a3 = (v16 & 0xffffffffffffff00) | v19;
                v13 = v10;
            } while (v19 != 0);
        }
        if (a5 == 0) {
            v20 = v9 == 0;
            if (!v20) {
                v21 = (uint64_t)(v9 + v20) << 5;
                v22 = v_fcmp_oeq32x4(0, *(uint128_u *)*(uint64_u *)&local_128[136]);
                v23 = 0;
                do {
                    v24 = v4 + v23;
                    *(uint128_t *)v24 = 0;
                    v25 = v24 + 16;
                    *(uint128_t *)v25 = v22 & (*(uint128_u *)v25 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v23 = v23 + 32;
                } while (v21 != v23);
                goto L_b24;
            }
        } else {
            v26 = v9 == 0;
            if (!v26) {
                v27 = *(ptr_u *)(*(uint64_u *)&local_128[128] + 16);
                v28 = *(uint128_t *)(((char *)(v27)) + 16);
                v29 = *(uint128_t *)v27;
                v30 = *(uint128_t *)(((char *)(v27)) + 32);
                v31 = (uint64_t)(v9 + v26) << 5;
                v32 = v_shuffle32x4(v29, v30, 0, 4, 1, 5);
                v33 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
                v34 = v_fcmp_oeq32x4(0, *(uint128_u *)*(uint64_u *)&local_128[136]);
                v35 = 0;
                do {
                    v36 = v4 + v35;
                    v37 = v36 + 16;
                    v38 = *(uint32_u *)v37;
                    v39 = *(uint32_u *)(v36 + 20);
                    v40 = *(uint32_u *)(v36 + 24);
                    *(uint128_t *)v36 = 0;
                    v41 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v29, v30, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v32, v33, 2, 6, 3, 7), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v32, v33, 0, 4, 1, 5))))) & v34;
                    v42 = (uint32_t)v41;
                    *(uint128_t *)v37 = v_fmuladd32x4(v30, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v29)));
                    v35 = v35 + 32;
                } while (v31 != v35);
                goto L_b24;
            }
        }
        v9 = 0;
        goto L_b24;
    }
    if ((uint8_t)a3 == 0) {
        return;
    }
    v11 = ((char *)(a1)) + 280;
    v4 = 0;
L_b22:
    v43 = 0;
    do {
        v10 = v43 + 1;
        v44 = ((struct s_1400d12d0_0 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint8_t)((uint8_t)a3 - 1) << 3))));
        *(ptr_u *)(local_128 + ((uint64_t)v43 << 3) - 128) = v44;
        v45 = v44->f0x38c_8;
        a3 = (a3 & 0xffffffffffffff00) | v45;
        v43 = v10;
    } while (v45 != 0);
    v9 = 0;
L_b24:
    if (v10 != 0) {
        if (v9 == 0) {
            return;
        }
        v46 = 1;
        v47 = v10;
        do {
            if (__builtin_expect(!!((uint32_t)v46 == 0), 1)) {
                v46 = 0;
                goto continue_b30;
            }
            v48 = *(ptr_u *)(local_128 + (v47 << 3) - 136);
            v49 = v4;
            v50 = 0;
            do {
                VCALL(v48, 12)(v48, v49);
                v46 = a2->f0x8_32;
                v50 = v50 + 1;
                v49 = v49 + 32;
            } while (v50 < v46);
            v9 = v46;
        continue_b30:
            v47 = v47 - 1;
        } while (v47 != 0);
    }
    if (v9 == 0) {
        return;
    }
    v51 = 0;
    v52 = 16;
    for (;;) {
        v51 = v51 + 1;
        v53 = a2->f0x0_64 + v52;
        v54 = (void *)(v53 - 16);
        v55 = *(uint128_t *)v54;
        v56 = v4 + v52;
        *(uint128_t *)v53 = v_fadd32x4(*(uint128_t *)v53, *(uint128_u *)v56);
        *(uint128_t *)v54 = v_fadd32x4(v55, *(uint128_u *)(v56 - 16));
        if (v51 >= a2->f0x8_32) {
            return;
        }
        v52 = v52 + 32;
    }
}

void sub_1409c2210(struct s_1409c2210_0 *a1, struct s_1409c2210_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1409c2210_32 *v1;
    struct s_1409c2210_33 *v2;
    void *v3, *v15, *v16, *v58, *v63, *v64, *v103, *v109, *v176, *v177, *v182;
    struct s_1409c2210_34 *v4;
    struct s_1409c2210_35 *v5;
    uint8_t v6, v7, v8, v9, v10, v11, v12, v13, v62, v175;
    uint64_t v14, v24, v26, v35, v60, v61, v65, v75;
    uint128_t v17, v20, v21, v22, v23, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v67,
        v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v104, v105, v106,
        v107, v108, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v179, v180, v181, v183, v184, v185;
    struct s_1409c2210_37 *v18;
    struct s_1409c2210_39 *v19;
    uint16_t v25;
    uint32_t v66;
    float v178;
    uint8_t local_3ad;
    uint32_t local_3ac;
    uint8_t local_3a8[272];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint8_t local_108[32];

    v1 = (struct s_1409c2210_32 *)a2->f0x0_64;
    v2 = (struct s_1409c2210_33 *)a2->f0x8_64;
    *(uint64_u *)&local_3a8[56] = a4;
    *(uint64_u *)&local_3a8[48] = a3;
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)v1->f0x20_64;
    }
    v4 = (struct s_1409c2210_34 *)a2->f0x20_64;
    local_3ad = 255;
    if (v2 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1409c2210_35 *)v2->f0x20_64;
        if (v5 != NULL) {
            if ((v5->f0x26e_8 & 2) != 0) {
                local_3ad = (uint8_t)sub_145022fb0(v5, v4->f0x20_64);
            }
        }
    }
    v6 = a2->f0x18_8;
    *(ptr_u *)local_138 = v1;
    *(ptr_u *)&local_138[8] = v2;
    *(uint8_t *)&local_3a8[1] = (v6 >> 1) & 1;
    *(uint8_t *)local_3a8 = v6 & 1;
    sub_14527ebf0(((struct s_14527ebf0_0 *)(local_108)), ((struct s_140104090_38 *)(local_138)), local_3a8, 0);
    sub_14543f880(((struct s_14543f880_0 *)(((char *)((void *)v4)) + 72)), ((struct s_14543f880_1 *)(((char *)((void *)v4)) + 52)), ((struct s_14543f880_2 *)(local_108)), (__clobbered_r9 & 0xffffffffffffff00) | 255, local_3ad);
    if (v4->f0x50_8 == 0) {
        a1->f0x0_64 = (uint64_t)v3;
        v7 = v4->f0xa0_8 & v4->f0xa1_8;
        v8 = (a1->f0x8_8 & 0xf8) | v7;
        v9 = v8;
        a1->f0x8_8 = v8;
        if (v7 == 1) {
            if (v4->f0xec_8 != 1) {
                if (v4->f0x12c_8 != 1) goto L_1409c239d;
                v10 = v9 | 4;
                a1->f0x8_8 = v10;
                v11 = v10;
            } else {
                v12 = v8 | 2;
                v11 = v12;
                a1->f0x8_8 = v12;
                if (__builtin_expect(!!(v4->f0x12c_8 != 0), 0)) {
                    v13 = v11 | 4;
                    a1->f0x8_8 = v13;
                    v11 = v13;
                }
            }
            *(ptr_u *)&local_3a8[32] = v5;
            *(ptr_u *)&local_3a8[40] = v1;
            if (__builtin_expect(!!((v11 & 6) == 0), 0)) {
                return;
            }
            v14 = v4->f0x18_64;
            local_3ac = a2->f0x54_32;
            v15 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            *(uint64_u *)&local_3a8[96] = 0x3f800000;
            *(uint64_u *)&local_3a8[104] = 0;
            *(uint64_u *)&local_3a8[80] = 0x3f80000000000000;
            *(uint64_u *)&local_3a8[88] = 0;
            *(uint64_u *)&local_3a8[64] = 0;
            *(uint64_u *)&local_3a8[72] = 0x3f800000;
            v16 = ((char *)(v15)) + ((uint32_t)(uint16_t)v14 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(((char *)(v16)) + 8) != (uint16_t)(v14 >> 16)), 0)) {
                v17 = 0;
            } else {
                v18 = ((struct s_1409c2210_37 *)(*(ptr_u *)v16));
                if (v18 == NULL) {
                    v17 = 0;
                } else {
                    v19 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v18->f0x8_64 + 32)));
                    if (v19 == NULL) {
                        v20 = 0;
                        v21 = 0x3f800000;
                        v22 = 0x3f80000000000000;
                        v23 = u128(0x3f800000, 0x0);
                    } else {
                        v24 = v14 >> 32;
                        if (__builtin_expect(!!((uint16_t)(v14 >> 32) == 0xfffe), 0)) {
                            v20 = 0;
                            v21 = 0x3f800000;
                            v22 = 0x3f80000000000000;
                            v23 = u128(0x3f800000, 0x0);
                        } else if (v19->f0x10_8 != 6) {
                            v20 = 0;
                            v21 = 0x3f800000;
                            v22 = 0x3f80000000000000;
                            v23 = u128(0x3f800000, 0x0);
                        } else {
                            v25 = (uint16_t)sub_1403dc2f0(v18, v24);
                            if (__builtin_expect(!!(v25 == 0xffff || v25 >= v19->f0x9a_16), 0)) {
                                v20 = 0;
                                v21 = 0x3f800000;
                                v22 = 0x3f80000000000000;
                                v23 = u128(0x3f800000, 0x0);
                            } else {
                                v26 = v19->f0x78_64 + ((uint32_t)v25 << 6);
                                v20 = *(uint128_t *)(v26 + 48);
                                v21 = *(uint128_t *)v26;
                                v22 = *(uint128_t *)(v26 + 16);
                                v23 = *(uint128_t *)(v26 + 32);
                            }
                        }
                    }
                    v27 = *(uint128_t *)(((char *)((void *)v18)) + 128);
                    v28 = *(uint128_t *)(((char *)((void *)v18)) + 80);
                    v29 = (uint32_t)v20;
                    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v31 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v27);
                    v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v33 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32);
                    v34 = v_fround_rtz32x4(v_fmul32x4(v31, v33));
                    v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
                    v36 = ((uint128_t)v35 << 64) | v35;
                    v37 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v36, 0, 1, 2, 4);
                    v38 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = rsqrtps(v40);
                    v42 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v18)) + 96), 4, 5, 6, 3);
                    v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
                    v44 = rcpps(v43);
                    v45 = v_select32x4(v_fcmp_oeq32x4(v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44));
                    v46 = v_fmul32x4(v21, v45);
                    v47 = v_fmul32x4(v22, v45);
                    v48 = v_fmul32x4(v23, v45);
                    v49 = (uint32_t)v46;
                    v50 = (uint32_t)v47;
                    v51 = (uint32_t)v48;
                    v52 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v18)) + 112), 4, 5, 6, 3);
                    v53 = v_fmuladd32x4(v52, v_shuffle32x4(v20, v20, 2, 2, 2, 2), v_fmuladd32x4(v42, v_shuffle32x4(v20, v20, 1, 1, 1, 1), v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v37)));
                    v54 = v_shuffle32x4(v53, v36, 0, 1, 2, 4);
                    *(uint128_t *)&local_3a8[96] = v_fmuladd32x4(v52, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v28)));
                    v55 = v_fround_rtz32x4(v_fmul32x4(v54, v33));
                    *(uint128_t *)&local_3a8[64] = v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
                    v56 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
                    *(uint128_t *)&local_3a8[80] = v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
                    v17 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v37), 0, 1, 2, 7);
                }
            }
            v57 = *(uint128_t *)(((char *)((void *)v4)) + 96);
            v58 = ((char *)((void *)v4)) + 176;
            *(ptr_u *)&local_3a8[24] = v58;
            v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_3a8[128] = v57;
            *(uint128_t *)&local_3a8[144] = v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v17);
            *(uint64_u *)&local_3a8[112] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_3a8[120] = 0x7fffffff7fffffff;
            v60 = 0;
            v61 = 16;
            v62 = 1;
            for (;;) {
                v63 = ((char *)(v58)) + (v60 << 6);
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v63)) + 60) == 1), 1)) {
                    v64 = ((char *)(v63)) + 48;
                    v65 = *(uint64_u *)v64;
                    local_238 = *(uint128_t *)(((char *)(v63)) + 32);
                    v66 = local_3ac;
                    sub_1417f4370(v4, local_3a8, &local_238, v65, v66);
                    v67 = *(uint32_u *)v63;
                    v68 = *(uint128_t *)&local_3a8[96];
                    v69 = *(uint32_u *)(((char *)(v63)) + 4);
                    v70 = *(uint128_t *)&local_3a8[80];
                    v71 = v4->f0x154_32;
                    v72 = *(uint32_u *)(((char *)(v63)) + 8);
                    v73 = *(uint128_t *)&local_3a8[64];
                    v74 = v4->f0x158_32;
                    v75 = *(uint64_u *)v64;
                    v76 = v4->f0x150_32;
                    v77 = v_fmuladd32x4(v73, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)&local_3a8[144])));
                    v78 = v4->f0x94_32;
                    local_248 = *(uint128_t *)(((char *)(v63)) + 16);
                    sub_1448a1a90(&local_248, v75, &local_148, v66);
                    v79 = *(uint128_t *)(((char *)(v3)) + 192);
                    v80 = *(uint128_t *)local_3a8;
                    v81 = v_fmuladd32x4(v_fneg32x4(v80), v_shuffle32x4(v78, v78, 0, 0, 0, 0), v77);
                    v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v83 = v4->f0x160_32;
                    v84 = v_fadd32x4(v81, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v70, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v68)))), v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v82, v82, 1, 3)), 0x4200000042000000, v_fneg32x4(v79))));
                    v85 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
                    v86 = v_fneg32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7));
                    v87 = v_fmuladd32x4(v86, v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_fmul32x4(v85, v_shuffle32x4(v80, v80, 2, 0, 5, 7)));
                    v88 = *(uint128_t *)&local_3a8[128];
                    v89 = v_shuffle32x4(v_fmul32x4(v80, v88), 0, 0, 1, 2, 7);
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    v92 = v_fmuladd32x4(v_fneg32x4(v91), v80, v88);
                    *(uint128_t *)&local_3a8[176] = v91;
                    v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                    v96 = rsqrtps(v95);
                    v97 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v95) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v95);
                    v98 = rcpps(v97);
                    v99 = v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v97);
                    *(uint128_t *)&local_3a8[192] = v99;
                    v100 = v_select32x4(v99, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v98, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))), v98, v98), v92), v80);
                    local_168 = *(uint128_t *)local_3a8;
                    v101 = v_shuffle32x4(v_fmul32x4(v80, v_fsub32x4(v81, local_148)), 0, 0, 1, 2, 7);
                    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                    *(uint128_t *)&local_3a8[256] = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                    local_258 = v81;
                    v103 = *(ptr_u *)&local_3a8[32];
                    sub_1409b4490(((struct s_14002cd70_0 *)(*(uint64_u *)&local_3a8[40])), v103, &local_258, &local_168, ((uint64_t)(&local_158)), ((uint64_t)(local_1e8)), v66);
                    VCALL(v3, 37)(v3, &local_178, v4->f0x18_64, 0);
                    VCALL(v3, 3)(v3, local_138, v4->f0x18_64, 0);
                    v104 = *(uint128_t *)local_138;
                    v105 = *(uint128_t *)&local_138[16];
                    v106 = (uint32_t)v87;
                    v107 = *(uint128_t *)&local_138[32];
                    v108 = local_178;
                    v109 = ((char *)((void *)a1)) + v61;
                    v110 = v_fmul32x4(v80, v108);
                    v111 = v_fmul32x4(v108, v100);
                    *(uint128_t *)&local_3a8[240] = v110;
                    *(uint128_t *)&local_3a8[224] = v111;
                    v112 = v_fmuladd32x4(v107, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v104, v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
                    v113 = v_fmuladd32x4(v86, v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v85));
                    v114 = (uint32_t)v113;
                    v115 = v_shuffle32x4(v_fmul32x4(v80, v110), 0, 0, 1, 2, 7);
                    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                    v117 = v_fmuladd32x4(v107, v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v104)));
                    v118 = v_shuffle32x4(v_fmul32x4(v112, v87), 0, 0, 1, 2, 7);
                    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                    v120 = v_shuffle32x4(v_fmul32x4(v117, v87), 0, 0, 1, 2, 7);
                    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                    v122 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)));
                    v123 = v_shuffle32x4(v_fmul32x4(v80, v111), 0, 0, 1, 2, 7);
                    *(uint128_t *)&local_3a8[208] = v122;
                    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                    v125 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)));
                    v126 = v_fmuladd32x4(v125, v125, v_fmul32x4(v122, v122));
                    *(uint128_t *)&local_3a8[160] = v125;
                    v127 = rsqrtps(v126);
                    v128 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), v126) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v126);
                    v129 = rcpps(v128);
                    v130 = *(uint128_t *)&local_3a8[112];
                    v131 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v129, v128, u128(0xbf800000bf800000, 0xbf800000bf800000)), v129, v_fneg32x4(v129)), v125), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v132 = v131 & v130;
                    v133 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v132);
                    v134 = rsqrtps(v133);
                    v135 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v133) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v133);
                    v136 = v_fmul32x4(v131, v131);
                    v137 = v_fmuladd32x4(v_fmul32x4(v136, v136), v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v138 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_3a8[176], u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v139 = v138 & v130;
                    v140 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v139);
                    v141 = rsqrtps(v140);
                    v142 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v140) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v140);
                    v143 = v_fmul32x4(v138, v138);
                    v144 = *(uint128_t *)&local_3a8[192];
                    v145 = v_fmuladd32x4(v_fmul32x4(v143, v143), v_fmuladd32x4(v139, v_fmuladd32x4(v139, v_fmuladd32x4(v139, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v139, v_fmuladd32x4(v139, v_fmuladd32x4(v139, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v146 = *(uint128_t *)&local_3a8[256];
                    v147 = v_fmul32x4(v_select32x4(v138, v_fmuladd32x4(v_fneg32x4(v145), v142, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v142, v145)), u128(0x42652ee142652ee1, 0x42652ee142652ee1)) & v144;
                    v148 = rcpps(v147);
                    v149 = v4->f0x168_32;
                    v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
                    v151 = (uint128_t)as_u32(v4->f0x164_f32 - as_f32((uint32_t)v150));
                    v152 = v_fmax_x86_32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
                    v153 = rcpps(v152);
                    v154 = v_fmul32x4(v147, v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v153, v152, u128(0xbf800000bf800000, 0xbf800000bf800000)), v153, v_fneg32x4(v153)), v_fsub32x4(v150, v146)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v144 & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v147, v148, u128(0xbf800000bf800000, 0xbf800000bf800000))), v148, v148), v_fmuladd32x4(u128(0x42652ee142652ee1, 0x42652ee142652ee1), v_select32x4(v131, v_fmuladd32x4(v_fneg32x4(v137), v135, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v135, v137)), u128(0xc0000000c0000000, 0xc0000000c0000000))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))));
                    v155 = v_fmul32x4(v154, u128(0x3c360b603c360b60, 0x3c360b603c360b60));
                    v156 = v_ftosi_rtz32x4(v_fadd32x4((v155 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v155));
                    v157 = v_sitof32x4(v156);
                    v158 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v157, v_fmuladd32x4(v157, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v154, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35))));
                    v159 = v_fmul32x4(v158, v158);
                    v160 = v_fmuladd32x4(v159, v_fmuladd32x4(v159, v_fmuladd32x4(v159, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v161 = v_fmuladd32x4(v_fmul32x4(v159, v158), v_fmuladd32x4(v159, v_fmuladd32x4(v159, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v158);
                    v162 = v156 & u128(0x100000001, 0x100000001);
                    v163 = v_select32x4(v_eq32x4(v162, 0), v161, v160);
                    v164 = v_select32x4(v_sub32x4(0, v162), v161, v160);
                    v165 = v4->f0x138_32;
                    v166 = v4->f0x13c_32;
                    v167 = v_select32x4(v_eq32x4(v156 & u128(0x200000002, 0x200000002), 0), v163, v163 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v168 = v_select32x4(v_eq32x4(v_sub32x4(v156, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v164, v164 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v169 = v146 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v170 = v_fcmp_olt32x4(v169, v146);
                    v171 = v_fmuladd32x4(v167, *(uint128_u *)&local_3a8[224], v_fmul32x4(v168, *(uint128_u *)&local_3a8[240]));
                    v172 = v_fmuladd32x4(v167, *(uint128_u *)&local_3a8[160], v_fmul32x4(v168, *(uint128_u *)&local_3a8[208]));
                    v173 = v4->f0x130_32;
                    v174 = v4->f0x134_32;
                    local_188 = v_fmuladd32x4(v167, v117, v_fmul32x4(v168, v112));
                    local_1a8 = v87;
                    local_1b8 = v80;
                    local_198 = v171;
                    sub_1409b4370(v109, 0, v3, 255, ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1a8)), ((uint64_t)(&local_198)), ((uint64_t)(&local_188)));
                    v175 = local_3ad;
                    local_1c8 = 0;
                    local_1d8 = 0;
                    local_1f8 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
                    sub_1409b4370(v109, 1, v103, v175, ((uint64_t)(&local_1f8)), ((uint64_t)(local_1e8)), ((uint64_t)(&local_1d8)), ((uint64_t)(&local_1c8)));
                    v176 = *(ptr_u *)&local_3a8[48];
                    v177 = ((char *)(v109)) + 226;
                    v178 = v4->f0x140_f32;
                    *(uint8_t *)v177 = *(uint8_t *)v177 | 1;
                    v179 = *(uint128_t *)v176;
                    v180 = rcpps(v179);
                    v181 = v_fmuladd32x4(v180, v179, u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v182 = *(ptr_u *)&local_3a8[56];
                    *(float_u *)(((char *)(v109)) + 216) = f32_fma(-as_f32((uint32_t)v181), as_f32((uint32_t)v180), as_f32((uint32_t)v180)) * as_f32(as_u32(v178) ^ 0x80000000);
                    *(float_u *)(((char *)(v109)) + 220) = f32_fma(-v178, as_f32((uint32_t)v_fmuladd32x4(v181, v180, v_fneg32x4(v180))), -0.0f);
                    v183 = *(uint128_t *)v176;
                    v184 = local_158 ^ u128(0x8000000080000000, 0x8000000080000000);
                    local_228 = v172;
                    v185 = *(uint128_t *)v182;
                    local_208 = v183;
                    local_218 = v184;
                    local_278 = v_select32x4(v170, v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_shuffle32x4(v165, v165, 0, 0, 0, 0));
                    local_268 = v169;
                    local_288 = v_select32x4(v170, v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_shuffle32x4(v166, v166, 0, 0, 0, 0));
                    local_298 = v185;
                    sub_1409b43d0(((struct s_1409b43d0_0 *)(v109)), &local_228, &local_268, &local_218, ((uint64_t)(&local_278)), ((uint64_t)(&local_288)), ((uint64_t)(&local_208)), ((uint64_t)(&local_298)), ((uint64_t)(((char *)(v63)) + 56)));
                    v58 = *(ptr_u *)&local_3a8[24];
                }
                if ((v62 & 1) != 0) {
                    v60 = 1;
                    v61 = 256;
                    v62 = 0;
                } else {
                    break;
                }
            }
            return;
        }
        v4->f0xe8_32 = 0;
        v4->f0x128_32 = 0;
    }
L_1409c239d:
    a2->f0x48_64 = 0;
    sub_1409b3a80(a2);
    return;
}
