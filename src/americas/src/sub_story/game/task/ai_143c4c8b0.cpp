#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/task/ai_1402bbcf0.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/task/ai_140548e60.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/scene/scene_1405ea970.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/script/script_14085dea0.h"
#include "americas/src/sub_story/game/script/script_14085dee0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/audio/audio_140b482d0.h"
#include "americas/src/sub_story/game/text/text_140b5db40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfc9d0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_140d9ec70.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/camera/camera_140e9df00.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/system/system_140f235b0.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_1410bc550.h"
#include "americas/src/sub_story/game/task/ai_1410bc8b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1b20.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cd60.h"
#include "americas/src/sub_story/game/audio/audio_14160a7b0.h"
#include "americas/src/sub_story/game/control/control_14160abc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14160b070.h"
#include "americas/src/sub_story/game/frontend/frontend_14169b100.h"
#include "americas/src/sub_story/game/renderer/renderer_1417619c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761a10.h"
#include "americas/src/sub_story/game/task/ai_141a88390.h"
#include "americas/src/sub_story/game/system/system_141d731f0.h"
#include "americas/src/sub_story/game/network/network_141dfca40.h"
#include "americas/src/sub_story/game/physics/physics_14267e020.h"
#include "americas/src/sub_story/game/physics/physics_14267e530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142723ef0.h"
#include "americas/src/sub_story/game/script/script_142aa40a0.h"
#include "americas/src/sub_story/game/task/ai_1434580b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143541fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435420c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143543a30.h"
#include "americas/src/sub_story/game/audio/audio_1443b7930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2eab0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"
#include "americas/src/sub_story/game/task/ai_1452dd840.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/task/ai_1453a7ea0.h"
#include "americas/src/sub_story/game/task/ai_1453a7f50.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_1453f8be0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd600.h"
#include "americas/src/sub_story/game/peds/peds_1455b0d40.h"
#include "americas/src/sub_story/game/peds/peds_1455b0e10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145722440.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae91d0.h"
#include "americas/src/sub_story/game/peds/peds_145b93570.h"
#include "americas/src/sub_story/game/task/ai_145c50e30.h"

void sub_143c4c8b0(void)
{
    sub_143c4e6b0(&g_1492d7e30); return;
}

void sub_143c4c8c0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1492d80e1 == 1) {
        v1 = 0xffffffffffffffdf;
        do {
            *(uint8_t *)(g_1492d8103 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_143c4c8f0(void)
{
    sub_145b93570(((void *)(*(uint64_u *)&g_1492d8188)), *(uint16_u *)&g_1492d8192); return;
}

void sub_143c4c910(void)
{
    sub_145b93570(((void *)(*(uint64_u *)&g_1492d8278)), *(uint16_u *)&g_1492d8282); return;
}

void sub_143c4c930(void)
{
    sub_145b93570(((void *)(*(uint64_u *)&g_1492d82f0)), *(uint16_u *)&g_1492d82fa); return;
}

void sub_143c4c950(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1492d8300))->dtor(); return;
}

struct class_14659e650 *sub_143c4c960(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c26a10));
}

struct s_140d9ec70_0 *sub_143c4c970(void)
{
    struct s_140d9ec70_0 *v1;

    v1 = (struct s_140d9ec70_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_140d9ec70(v1);
    }
    return v1;
}

struct class_14659e650 *sub_143c4c9a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c26808));
}

struct class_14659e650 *sub_143c4c9b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c26628));
}

struct s_1413a1b00_0 *sub_143c4c9c0(void)
{
    struct s_1413a1b00_0 *v1;

    v1 = (struct s_1413a1b00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_1413a1b00(v1);
    }
    return v1;
}

void sub_143c4c9f0(uint64_t a1, struct s_14169b550_0 *a2)
{
    sub_14169b550(a2); return;
}

struct class_14659e650 *sub_143c4ca00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c26590));
}

struct s_1413a1b20_0 *sub_143c4ca10(void)
{
    struct s_1413a1b20_0 *v1;

    v1 = (struct s_1413a1b20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_1413a1b20(v1);
    }
    return v1;
}

void sub_143c4ca40(uint64_t a1, struct s_14169b4c0_0 *a2)
{
    sub_14169b4c0(a2); return;
}

struct class_14659e650 *sub_143c4ca50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c26400));
}

struct s_140e9df00_0 *sub_143c4ca60(void)
{
    struct s_140e9df00_0 *v1;

    v1 = (struct s_140e9df00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(3392, 16);
    if (v1 != NULL) {
        sub_140e9df00(v1);
    }
    return v1;
}

void sub_143c4ca90(uint64_t a1, struct s_14169b300_0 *a2)
{
    sub_14169b300(a2); return;
}

struct class_146537430 *class_146537430::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

uint64_t class_146537430::vf1()
{
    ((struct class_1465382e0 *)((struct class_1465382e0 *)this))->vf1();
    return sub_1410bc800(this);
}

int32_t class_146537430::vf2()
{
    uint64_t v1;

    v1 = ((struct class_1465382e0 *)((struct class_1465382e0 *)this))->vf2();
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0xbf800000bf800000;
    return v1;
}

void class_146537430::vf3(float a2)
{
    void *v1, *v3;
    uint128_t v2;
    uint128_t local_18;

    v1 = (void *)this->f0xb0_64;
    if (v1 != NULL) {
        v2 = (uint128_t)as_u32(a2);
        local_18 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        VCALL(v1, 1)(v1, &local_18);
        v3 = (void *)this->f0xb0_64;
        VCALL(v3, 2)(v3, this);
    }
    return;
}

uint64_t class_146537430::vf4(struct s_14085b250_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;

    v1 = ((struct class_1465382e0 *)((struct class_1465382e0 *)this))->vf4(a2, a3, a4);
    if ((uint8_t)v1 != 0) {
        v2 = (void *)this->f0xb0_64;
        if (v2 != NULL) {
            VCALL(v2, 3)(v2, a2, a2->f0x338_64, a3, a4);
            v1 = (uint32_t)v1;
        }
    }
    return v1;
}

float class_146537430::vf5()
{
    float v1;

    v1 = this->f0xb8_f32;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), (uint128_t)this->f0x80_32, (uint128_t)as_u32(v1)));
}

float class_146537430::vf6()
{
    float v1;

    v1 = this->f0xbc_f32;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), (uint128_t)this->f0x84_32, (uint128_t)as_u32(v1)));
}

uint64_t sub_143c4cc00(uint32_t a1)
{
    return sub_143c4d530(a1);
}

void class_1465382e0::sub_143c4cc10(void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v5, v7, v8;
    bool v4;
    uint128_t v6, v9, v10;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = this->f0x88_f32;
    v4 = v3 > 0.0f;
    if (v4) {
        v5 = v3;
    } else {
        v5 = this->f0x8c_f32;
        if (!(v5 > 0.0f)) {
            v5 = this->f0x90_f32;
        }
    }
    v6 = *(uint128_t *)a4;
    v7 = v2 / f32_max_x86(v5, 1e-6f);
    if (v1 > v7 * v7) {
        v8 = as_f32(rsqrtss(as_u32(v1)));
        v9 = (uint128_t)as_u32(v7 * as_f32((uint32_t)~(int32_t)-(int32_t)(v1 == 0.0f) & as_u32(v8 * -0.5f * f32_fma(v8, v1 * v8, -3.0f))));
        v6 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v6);
    }
    v10 = *(uint128_t *)a3;
    if (!v4) {
        v3 = this->f0x8c_f32;
        if (!(v3 > 0.0f)) {
            v3 = this->f0x90_f32;
        }
    }
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v_fsub32x4(u128(0xbf80000080000000, 0x8000000080000000), v_shuffle32x4(v6, 0, 0, 1, 2, 7)), v10);
    return;
}

void class_1465382e0::sub_143c4ccf0(void *a2, void *a3, void *a4, uint32_t a5, uint64_t x1)
{
    float v1, v2, v3, v4, v8, v9;
    uint128_t v5, v6, v7, v10;

    v1 = as_f32(a5);
    v2 = as_f32(rsqrtss(as_u32(v1)));
    v3 = f32_fma(v2, v1 * v2, -3.0f);
    v4 = v2 * -0.5f * v3;
    v5 = this->vt->vf5(this, v3);
    v6 = this->vt->vf6(this);
    v7 = *(uint128_t *)a4;
    v8 = (f32_sqrt(v1) - as_f32((uint32_t)v5)) / (as_f32((uint32_t)v6) - as_f32((uint32_t)v5));
    v9 = f32_fma(v8, f32_fma(v8, this->f0x90_f32, this->f0x8c_f32), this->f0x88_f32);
    *(uint128_t *)a2 = *(uint128_t *)a3;
    v10 = (uint128_t)as_u32(v4 * v9);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)a2);
    return;
}

void class_1465382e0::sub_143c4cdc0(void *a2, struct s_14085dee0_1 *a3, struct s_140753860_32 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3;
    struct s_143c4cdc0_32 *v2;
    uint128_t v4, v5, v7, v8, v10, v14, v15;
    float v6, v9, v11, v12, v13;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)a2 = *(uint128_t *)a6;
    v1 = (void *)a3->f0x338_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1)   == 0) {
        return;
    }
    v2 = (struct s_143c4cdc0_32 *)a5;
    sub_14085e280(a4, &local_58);
    v3 = (void *)a3->f0x338_64;
    VCALL(v3, 6)(v3, &local_68);
    v4 = v_fsub32x4(local_68, local_58);
    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v2, 9,   &v5);
    if (a3->f0x236_8 != 1) {
        v6 = as_f32((uint32_t)v5);
    } else {
        v6 = *(float_u *)(((uint64_t (*)(FD_ANYARGS))sub_143c4cc00)(v2->f0x110_32, 9)   + 36);
    }
    v7 = v4 & *(uint128_u *)((void * (*)(FD_ANYARGS))sub_14085d770)((as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2) & 0x7fffffff) > v6) | v2->f0x117_8, 9);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = this->f0x80_f32;
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    if (v11 >= v9 * v9 && (v12 = this->f0x84_f32, v12 * v12 >= v11)) {
        v13 = this->f0x98_f32;
        if (!(v13 > 0.0f)) {
            local_78 = v7;
            v14 = *(uint128_t *)a2;
            local_88 = v14;
            this->sub_143c4ccf0(a2, &local_88, &local_78, v11);
        } else {
            v15 = *(uint128_t *)a2;
            local_a8 = v7;
            local_98 = v15;
            this->sub_143c4cc10(a2, &local_98, &local_a8, v11, v13);
        }
    }
    return;
}

void class_1465382e0::sub_143c4cf60(void *a2, void *a3, struct s_140001440_32 *a4, uint64_t a5, uint64_t x1)
{
    struct s_143c4cf60_33 *v1;
    struct s_144e40a00_0 *v2;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    float v30;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_143c4cf60_33 *)a5;
    if (((a4 != NULL) & (v1 != NULL)) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
        return;
    }
    v2 = (struct s_144e40a00_0 *)sub_144e63d10(v1->f0x9c_32);
    v3 = (struct s_144e40a00_0 *)sub_144e63d10(a4->f0x9c_32);
    if (v2 == NULL) {
        local_e8 = 0;
    } else {
        sub_144e40a00(v2, &local_e8);
    }
    if (v3 == NULL) {
        local_d8 = 0;
    } else {
        sub_144e40a00(v3, &local_d8);
    }
    v4 = local_e8;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v7, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v8 = local_d8, v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7), v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), (v_fcmp_uge32x4(v7, v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
        return;
    }
    local_b8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_b8, &local_98);
    local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_c8, &local_a8);
    v11 = v_fsub32x4(local_98, local_a8);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
    v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v16, v14);
    v18 = rsqrtps(v7);
    v19 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v7, v_fmul32x4(v18, v18)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v7, v_fadd32x4(v19, v19));
    if ((v_fcmp_uge32x4(v20, v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1492d813c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492d813c);
        if (*(uint32_u *)&g_1492d813c == -1) {
            *(uint32_u *)&g_1492d8138 = 0x3f3504f3;
            sub_1455db934(&g_1492d813c);
        }
    }
    v21 = local_e8;
    v22 = v_fmul32x4(v16, v11);
    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = *(uint32_u *)&g_1492d8138;
    v28 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v21), v22), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v_shuffle32x4(v27, v27, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v30 = 1.0f - as_f32((uint32_t)v20) / as_f32((uint32_t)v17);
        v31 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v32 = (uint128_t)as_u32(f32_fma(v30, f32_fma(v30, this->f0x90_f32, this->f0x8c_f32), this->f0x88_f32) * 1.5f);
        v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36);
        v38 = v_fmul32x4(v37, v31);
        v39 = v_shuffle32x4(v_fmul32x4(v38, v22), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v38 = v_fmuladd32x4(v_fneg32x4(v37), v31, u128(0x8000000080000000, 0x8000000080000000));
        }
        *(uint128_t *)a2 = *(uint128_t *)a3;
        *(uint128_t *)a2 = v_fmuladd32x4(v38, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)a2);
        return;
    }
    *(uint128_t *)a2 = *(uint128_t *)a3;
    return;
}

void sub_143c4d2f0(struct s_143c4d2f0_0 *a1, void *a2)
{
    uint32_t v1, v2, v9, v12, v13;
    struct s_143c4d4d0_1 *v3;
    uint128_t v4, v5, v6, v7, v8;
    uint64_t v10;
    struct s_143c4d2f0_32 *v11;
    void *v14, *v15;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x64_32;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = a1->f0x8_32;
        v3 = (struct s_143c4d4d0_1 *)a1->f0x10_64;
        if (__builtin_expect(!!((int32_t)sub_143c4d4d0(v2, v3) >= 2), 0)) {
            sub_143c4d4f0(v2, v3, &local_48, 1);
            sub_143c4d4f0(a1->f0x8_32, ((void *)(a1->f0x10_64)), &local_38, 0);
            v4 = v_fsub32x4(local_48, local_38);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000);
        }
    } else {
        if (__builtin_expect(!!(v1 != 3), 0)) {
            return;
        }
        v9 = a1->f0x48_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) {
            return;
        }
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            return;
        }
        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
            return;
        }
        v13 = v11->f0x30_32;
        if ((v12 & v13) == v13) {
            v14 = (void *)v11->f0x0_64;
            if (v14 != NULL) {
                v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
                if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v15)) + 48) & 0x1f)) & 1) {
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(((char *)(v15)) + 156)))), &local_48);
                    *(uint128_t *)a2 = local_48;
                }
            }
        }
    }
    return;
}

void class_1465382e0::sub_143c4d480(void *a2, void *a3, void *a4)
{
    uint128_t v1;
    float v2;

    v1 = *(uint128_t *)a4;
    *(uint128_t *)a2 = *(uint128_t *)a3;
    v2 = this->f0x88_f32;
    if (!(v2 > 0.0f)) {
        v2 = this->f0x8c_f32;
        if (!(v2 > 0.0f)) {
            v2 = this->f0x90_f32;
        }
    }
    *(uint128_t *)a2 = v_fmuladd32x4(v1, v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), *(uint128_u *)a2);
    return;
}

int32_t sub_143c4d4d0(uint32_t a1, struct s_143c4d4d0_1 *a2)
{
    uint32_t v1;

    if (!(a1 == 2)) {
        if (a1 == 1) {
            return a2->f0x8_16;
        }
        v1 = 0;
    } else {
        v1 = a2->f0x14_32;
    }
    return v1;
}

void sub_143c4d4f0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1;

    if (!(a1 == 2)) {
        if (a1 == 1) {
            *(uint128_t *)a3 = *(uint128_t *)(*(uint64_u *)a2 + (uint64_t)a4 * 80);
            return;
        }
        v1 = 0;
    } else {
        v1 = *(uint128_t *)(((char *)(a2)) + ((uint64_t)a4 << 6) + 32);
    }
    *(uint128_t *)a3 = v1;
    return;
}

uint64_t sub_143c4d530(uint32_t a1)
{
    return (uint64_t)(uint32_t)sub_14013d470(a1) * 216 + (uint64_t)g_1492d7e30;
}

int8_t class_1465382e0::sub_143c4d560(struct s_14085b250_1 *a2, struct s_14085b680_0 *a3, uint64_t a4)
{
    uint32_t v1;
    struct s_143c4d4d0_1 *v2;
    struct s_143c4d560_32 *v3;
    uint64_t v4;
    uint128_t v5;
    uint8_t local_5c[4];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a3->f0x0_32;
    v2 = (struct s_143c4d4d0_1 *)a3->f0x8_64;
    if ((int32_t)sub_143c4d4d0(v1, v2) <= 1) {
        return 0;
    }
    v3 = (struct s_143c4d560_32 *)sub_1407f8f80(a2);
    v4 = sub_143c4d8d0(v3->f0x0_32, ((void *)(v3->f0x8_64)), v1, v2);
    if ((uint8_t)v4 == 0) {
        v4 = sub_143c4d900(this, a2, a3, &local_58, ((uint64_t)(local_5c)));
        if ((uint8_t)v4 == 0) {
            return 0;
        }
    } else {
        sub_143c4d8f0(a2, &local_58);
    }
    local_48 = local_58;
    v5 = this->f0xa4_32;
    this->sub_143c4dc50(a2, &local_48, v5, a4);
    return 1;
}

int32_t class_1465382e0::sub_143c4d620(void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_145454950_0 *v1;
    uint64_t v2, v6, v12, v14, v15, v17, v21;
    void *v3, *v4, *v10, *v25;
    uint32_t v5, v8, v9, v16, v19, v20, v23, v24;
    struct s_143c4d620_33 *v7;
    struct s_143c4d620_34 *v11;
    struct class_1465382e0 *v13;
    struct s_143c4d620_35 *v18;
    struct s_143c4d620_36 *v22;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[56];
    uint8_t local_108[72];
    uint8_t local_b8[32];
    uint8_t local_98[72];

    v1 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_145454950(v1, ((struct s_140cac2c0_32 *)(local_140)));
    v3 = *(ptr_u *)&local_140[8];
    v4 = *(ptr_u *)&local_140[16];
    if (v3 == v4) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_148 = (uint64_t)this;
    do {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_143c4d6d4;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_143c4d6d4;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_143c4d6d4;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_143c4d6d4;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_143c4d6d4;
        *(ptr_u *)local_140 = v3;
        local_150 = a3;
        local_158 = a4;
        v11 = ((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32));
        v2 = 0;
        do {
            v12 = sub_144f94120(v11->f0x9c_32);
            if (v12 == sub_143c4d8b0(*(uint32_u *)local_150)) {
                *(uint32_u *)&local_140[32] = 0;
                *(uint8_t *)&local_140[48] = 0;
                sub_145224aa0(((struct s_1400ff690_0 *)(local_108)), v11);
                *(uint8_t *)&local_108[64] = 0;
                *(uint32_u *)&local_108[68] = 3;
                *(v256_u *)local_b8 = *(v256_u *)&local_140[24];
                sub_145072400(((struct s_1400ff690_0 *)(local_98)), ((struct s_1404e9720_34 *)(local_108)));
                v13 = (struct class_1465382e0 *)local_148;
                v14 = a5;
                v15 = local_158;
                *(uint64_u *)&local_98[64] = *(uint64_u *)&local_108[64];
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint8_t (*)(FD_ANYARGS))v13->vt->vf7)(v13, a2, local_b8, v15, v14));
            }
            v3 = ((char *)(v3)) + 4;
            for (;;) {
                if (v3 == v4) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v16 = *(uint32_u *)v3;
                v17 = (uint64_t)v16 & 0x1ffff;
                if (v17 != 0x1ffff) {
                    v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                    if (v18 != NULL) {
                        v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                        if (((v19 >> 17) & 0x3ff) == v16 >> 22) {
                            v20 = v18->f0x30_32;
                            if ((v19 & v20) != v20) {
                                v21 = 0;
                                goto continue_b22;
                            }
                            v21 = v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64;
                            goto continue_b22;
                        }
                    }
                }
                v21 = 0;
            continue_b22:
                if (v21 == 0) {
                    v3 = ((char *)(v3)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v17 == 0x1ffff) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v22 == NULL) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v23 = *(uint32_u *)(v22->f0x28_64 + (v17 << 2));
            if (__builtin_expect(!!(((v23 >> 17) & 0x3ff) != v16 >> 22), 1)) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v24 = v22->f0x30_32;
            if ((v23 & v24) != v24) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v25 = (void *)v22->f0x0_64;
            v11 = ((struct s_1400016d0_33 *)(((char *)(v25)) + v22->f0x8_32 * (uint32_t)v17));
        } while (v25 != NULL);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    continue_143c4d6d4:
        v3 = ((char *)(v3)) + 4;
    } while (v3 != v4);
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_143c4d8b0(uint32_t a1)
{
    struct s_143c4d8b0_32 *v1;

    v1 = ((struct s_140038110_0 *)(*(ptr_u *)&g_1492d8270));
    if (v1->f0x8_16 <= a1) {
        return 0;
    }
    return (uint64_t)a1 * 3392 + v1->f0x0_64;
}

int8_t sub_143c4d8d0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    if (__builtin_expect(!!(a1 != a3 || ((a1 == 2 || a1 == 1) && a2 != a4)), 0)) {
        return 0;
    }
    return 1;
}

void sub_143c4d8f0(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 640);
    return;
}

int8_t sub_143c4d900(void *a1, struct s_143c4d900_1 *a2, struct s_143c4d900_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v18;
    struct s_143c4d900_32 *v3;
    uint64_t v4, v6;
    uint128_t v5, v8, v9, v10, v19, v20, v21, v26, v30, v31;
    int64_t v7;
    float v11, v23, v24, v27, v29;
    uint32_t v12, v15;
    int32_t v13, v17, v28;
    struct s_14267e530_0 *v14;
    bool v16;
    struct s_143c4d900_33 *v22;
    struct s_143c4e050_0 *v25;
    uint8_t local_100[8];
    uint32_t local_ec;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = (void *)a5;
    *(ptr_u *)&local_e8[24] = a1;
    v2 = ((char *)((void *)a2)) + 528;
    v3 = (struct s_143c4d900_32 *)sub_1407f8f80(a2);
    v4 = sub_143c4d8d0(v3->f0x0_32, ((void *)(v3->f0x8_64)), a3->f0x0_32, ((void *)(a3->f0x8_64)));
    local_ec = 0xffffffff;
    if ((uint8_t)v4 == 0) {
        v5 = *(uint128_t *)v2;
        *(uint32_u *)local_100 = 0xffffffff;
        v6 = (uint64_t)local_88;
    } else {
        v7 = sub_143c4de80(a2->f0x368_32, a2->f0x36c_32);
        v5 = *(uint128_t *)v2;
        *(uint32_u *)local_100 = (uint32_t)v7 + 1;
        v6 = (uint64_t)local_78;
    }
    *(uint128_t *)v6 = v5;
    sub_143c4de90(a3, ((void *)(v6)), local_e8, &local_ec, 0, *(uint64_u *)local_100);
    v8 = v_fsub32x4(*(uint128_t *)local_e8, *(uint128_u *)v2);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    *(float_u *)v1 = f32_sqrt(v11);
    v12 = local_ec;
    if (v12 < 0) {
        *(uint128_t *)a4 = *(uint128_t *)local_e8;
        return 0;
    }
    v13 = a3->f0x0_32;
    v14 = (struct s_14267e530_0 *)a3->f0x8_64;
    v15 = (uint32_t)sub_143c4d4d0(v13, v14);
    if (v12 >= v15) {
        *(uint128_t *)a4 = *(uint128_t *)local_e8;
        return 0;
    }
    v16 = v12 == v15 - 1;
    v17 = v12 - (uint32_t)v16;
    sub_143c4d4f0(v13, v14, &local_98, (uint32_t)((uint32_t)v12 + (uint64_t)(uint32_t)-(int32_t)v16 + 1));
    sub_143c4d4f0(a3->f0x0_32, ((void *)(a3->f0x8_64)), &local_a8, v17);
    v18 = (void *)a5;
    v19 = v_fsub32x4(local_98, local_a8);
    v20 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(u128(0x8000000080000000, 0x8000000080000000), v19, 5, -1, -1, -1), v19 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)local_e8)), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint32_u *)v18 = *(uint32_u *)v18 ^ 0x80000000;
    }
    v22 = ((struct s_143c4d900_33 *)(*(ptr_u *)&local_e8[24]));
    v23 = v22->f0x84_f32;
    if (__builtin_expect(!!(v11 >= v23 * v23), 0)) {
        *(uint128_t *)a4 = *(uint128_t *)local_e8;
        return 0;
    }
    v24 = v22->f0xa0_f32;
    if (__builtin_expect(!!(a3->f0x10_8 != 0 || v24 > 0.0f), 0)) {
        if (!(v24 > 0.0f)) {
            v25 = ((struct s_143c4e050_0 *)(*(ptr_u *)(a2->f0x338_64 + 40)));
            if (__builtin_expect(!!((uint8_t)sub_143c4e050(v25, ((struct s_140b5db40_16 *)(((char *)((void *)v22)) + 24))) == 0), 0)) {
                v26 = 0;
            } else {
                ((void (*)(FD_ANYARGS))sub_143c4e090)(v25, v22->f0x18_32, v22->f0x20_64, a2,   &v26);
                v24 = as_f32((uint32_t)v26);
            }
        } else if (!(0.0f > *(float_u *)v18)) {
            v26 = (uint128_t)as_u32(v24 * 0.9f);
        } else {
            v26 = (uint128_t)as_u32(v24 * -0.9f);
        }
    } else {
        v26 = 0;
    }
    v27 = v22->f0x9c_f32;
    v28 = local_ec;
    v29 = 1.0f - as_f32(as_u32(*(float_u *)v18 - v24) & 0x7fffffff) / v27;
    v30 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v29 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v29)), 0, 32);
    v31 = *(uint128_t *)local_e8;
    local_b8 = v_shuffle32x4(v_shuffle32x4(v26, insert128(v30, as_u32(as_f32((uint32_t)v30) * f32_max_x86(v27, 1.0f)), 0, 32), 0, 4, 2, 3), v26, 0, 1, 4, 4);
    local_c8 = v31;
    sub_143c4e0a0(a3->f0x0_32, ((struct s_1402811f0_34 *)(a3->f0x8_64)), &local_c8, v28, ((uint64_t)(&local_b8)), ((uint64_t)(a4)));
    return 1;
}

void class_1465382e0::sub_143c4dc50(struct s_14085b250_1 *a2, void *a3, uint128_t a4, uint64_t a5)
{
    uint128_t v1, v5, v6, v7, v8, v10, v11, v12, v13, v14, v16, v17, v18, v19, v21, v22, v24;
    void *v2;
    float v3, v4, v9, v15, v20, v23, v25;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    v2 = (void *)a5;
    if (!(as_f32((uint32_t)a4) > 0.0f)) {
        v3 = this->f0x98_f32;
        if (a2->f0x1f0_64 == 0) {
            v4 = a2->f0x270_f32;
            if (v4 >= 0.0f && 4.0f > v4) {
                v3 = v3 * 0.25f * v4;
            }
        }
        v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 528), v1);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        local_58 = v5;
        v7 = *(uint128_t *)v2;
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        local_48 = v7;
        this->sub_143c4cc10(&local_38, &local_48, &local_58, (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v3);
        *(uint128_t *)v2 = local_38;
    } else {
        if (a2->f0x1f0_64 == 0) {
            v9 = a2->f0x270_f32;
            if (v9 >= 0.0f && 4.0f > v9) {
                a4 = insert128(a4, as_u32(as_f32((uint32_t)a4) * 0.25f * v9), 0, 32);
            }
        }
        v10 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)a2)) + 528));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = a2->f0x29c_f32;
        v16 = v_fcmp_olt32x4(0, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
        v17 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)(((char *)((void *)a2)) + 512)), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = (uint128_t)as_u32((f32_max_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v15), a4, (uint128_t)as_u32(v15))) + a2->f0x2a0_f32, 0.75f) - a2->f0x230_f32) * 5.0f);
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v21 = v_shuffle32x4(insert128(0x40000000, as_u32(2.0f - (v20 + v20)), 0, 32), v_shuffle32x4(v19, v19, 0, 0, 0, 0), 0, 5, 2, 3);
        v22 = v_fcmp_uge32x4(v21, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21);
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        v24 = (uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23));
        v25 = this->f0x88_f32;
        if (!(v25 > 0.0f)) {
            v25 = this->f0x8c_f32;
            if (!(v25 > 0.0f)) {
                v25 = this->f0x90_f32;
            }
        }
        *(uint128_t *)v2 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v16), v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), *(uint128_u *)v2);
    }
    return;
}

int32_t sub_143c4de80(int32_t a1, int32_t a2)
{
    return a2 > -1 ? a2 : ~(a1 >> 31) & a1;
}

int8_t sub_143c4de90(struct s_143c4de90_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3;
    void *v2;
    struct s_143c4de90_32 *v4, *v6, *v8;
    uint64_t v5, v7;
    uint128_t v9, v10, v11, v12, v15;
    float v13, v14;
    uint128_t local_88;
    uint32_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a6;
    v2 = (void *)a5;
    v3 = a1->f0x0_32;
    if (__builtin_expect(!!(v3 == 2), 0)) {
        v4 = (struct s_143c4de90_32 *)a1->f0x8_64;
        local_48 = 0;
        local_58 = *(uint128_t *)a2;
        v5 = sub_1453110b0(((struct s_14047f840_33 *)(v4)), &local_58, &local_48, &local_88, ((uint64_t)(&local_68)), ((uint64_t)(&local_78)), 0, v1, ((uint64_t)(v2)), 0, 0, 0, 0, 0);
        if ((uint8_t)v5 == 0) {
            return v5;
        }
        if (a3 != NULL) {
            *(uint128_t *)a3 = local_88;
        }
        if (a4 != NULL) {
            *(uint32_u *)a4 = local_78;
        }
    } else {
        if (v3 != 1) {
            return 0;
        }
        local_38 = *(uint128_t *)a2;
        v6 = (struct s_143c4de90_32 *)a1->f0x8_64;
        v7 = sub_14267e020(((void *)(v6->f0x0_64)), v6->f0x8_16, &local_38, &local_68, ((uint64_t)(&local_78)), ((uint64_t)(&local_88)), v1);
        if (a4 != NULL) {
            *(uint32_u *)a4 = v7;
        }
        if (a3 != NULL) {
            *(uint128_t *)a3 = local_88;
        }
        if (v2 != NULL) {
            v8 = (struct s_143c4de90_32 *)a1->f0x8_64;
            v9 = ((float (*)(FD_ANYARGS))sub_1455b0d40)(v8->f0x0_64, v8->f0x8_16, (uint32_t)v7,   &v7);
            v10 = v_fsub32x4(local_88, local_68);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = as_f32(rsqrtss(as_u32(v13)));
            v15 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13)) + as_f32((uint32_t)v9));
            *(uint128_t *)v2 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        }
        v5 = (v7 & 0xffffffffffffff00) | 1;
    }
    return v5;
}

int8_t sub_143c4e050(struct s_143c4e050_0 *a1, struct s_143c4e050_1 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)a1)) + 32))) != 0) {
        v1 = sub_143c4d8d0(a1->f0x28_32, ((void *)(a1->f0x30_64)), a2->f0x0_32, ((void *)(a2->f0x8_64)));
        if ((uint8_t)v1 != 0) {
            return a2->f0x10_8;
        }
    }
    return 0;
}

void sub_143c4e090(struct s_143c4e1a0_0 *a1, uint32_t a2, struct s_143c4d4d0_1 *a3, struct s_143c4e1a0_3 *a4)
{
    sub_143c4e1a0(a1, a2, a3, a4); return;
}

void sub_143c4e0a0(uint32_t a1, struct s_14267e530_0 *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3, v4, v5;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (a1 == 2) {
        local_58 = *(uint128_t *)v2;
        local_68 = *(uint128_t *)a3;
        sub_143543a30(((struct s_14047f840_33 *)(a2)), &local_68, a4, ((struct s_140005030_32 *)(&local_58)), ((uint64_t)(v1)), ((uint64_t)(&local_98)), 0);
    } else if (a1 == 1) {
        v3 = *(uint64_u *)v2;
        local_38 = 0;
        local_48 = v3;
        local_88 = 0;
        v4 = *(uint128_t *)a3;
        local_78 = v4;
        ((uint128_t (*)(FD_ANYARGS))sub_14267e530)(a2, &local_78, &local_88,   &v5);
        sub_1455b0e10(a2, &local_98, v5, &local_48, ((uint64_t)(&local_38)), 0, 0);
        *(uint128_t *)v1 = local_98;
    }
    return;
}

uint128_t sub_143c4e1a0(struct s_143c4e1a0_0 *a1, uint32_t a2, struct s_143c4d4d0_1 *a3, struct s_143c4e1a0_3 *a4)
{
    int32_t v1, v6, v8, v9, v10, v11, v12, v15;
    uint128_t v2, v4, v5, v16, v21, v22;
    int32_t v3;
    uint64_t v7, v18, v19;
    bool v13;
    uint8_t v14;
    float v17;
    int64_t v20;

    v1 = a4->f0x27c_32;
    if (!((uint8_t)sub_143c4d8d0(a2, a3, a1->f0x28_32, ((void *)(a1->f0x30_64))) == 0)) {
        v3 = a1->f0x210_32;
        if (v3 < 0) {
            v2 = v1;
        } else if (v3 >= (int32_t)sub_143c4d4d0(a2, a3)) {
            v2 = v1;
        } else {
            v4 = sub_143c4e380(a3, (uint32_t)v3);
            v5 = sub_143c4e3a0(a3, (uint32_t)v3);
            v6 = a1->f0x1e0_32;
            v7 = sub_143c4e3c0(v6, v1, v4, v5);
            if (__builtin_expect(!!((uint32_t)v7 == 0), 0)) {
                v2 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v4)), 0, 32);
            } else {
                v8 = v6 - 1;
                if (__builtin_expect(!!(!((uint32_t)v7 != v8)), 0)) {
                    v2 = insert128(v5, as_u32(as_f32((uint32_t)v5) + -1.0f), 0, 32);
                } else {
                    v10 = v7 + 1;
                    v9 = v7 - 1;
                    v11 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v10 << 2) + 224);
                    v12 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v9 << 2) + 224);
                    if (*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v7 << 2) + 224) <= (v12 < v11 ? v12 : v11)) {
                        v2 = v1;
                    } else {
                        v13 = v11 < v12;
                        if (v11 <= v12) {
                            if (v13) {
                                v14 = 1;
                            } else {
                                v15 = (int32_t)(v6 + (uint64_t)((v6 - 2) >> 31) - 2) >> 1;
                                if ((uint32_t)v7 == v15) {
                                    v2 = v1;
                                    goto L_b17;
                                }
                                v14 = (uint32_t)v7 <= v15;
                            }
                        } else {
                            v14 = 0;
                        }
                        v16 = sub_143c4e430(v6, v4, v5);
                        v17 = as_f32((uint32_t)v16) * 0.5f;
                        if (__builtin_expect(!!(((v9 == 0) | v14) == 0), 0)) {
                            v18 = v9;
                            v2 = insert128(v16, as_u32(v17 + as_f32((uint32_t)sub_143c4e440(v6, v18, v4, v5))), 0, 32);
                        } else if (v10 >= v8) {
                            v2 = v1;
                        } else {
                            v19 = v10;
                            v2 = insert128(v16, as_u32(v17 + as_f32((uint32_t)sub_143c4e440(v6, v19, v4, v5))), 0, 32);
                        }
                    }
                }
            }
        }
    } else {
        v2 = v1;
    }
L_b17:
    v20 = sub_143c4de80(a4->f0x368_32, a4->f0x36c_32);
    v21 = sub_143c4e3a0(a3, (uint32_t)v20);
    v22 = as_u128(sub_143c4e380(a3, (uint32_t)v20)) ^ u128(0x8000000080000000, 0x8000000080000000);
    return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < as_f32((uint32_t)v22)), 0, 32), v22, insert128(v21, as_u32(f32_min_x86(as_f32((uint32_t)v21), as_f32((uint32_t)v2))), 0, 32));
}

float sub_143c4e380(void *a1, uint32_t a2)
{
    return (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(a1)) + ((uint64_t)a2 << 6) + 78) * 0.0625f;
}

float sub_143c4e3a0(void *a1, uint32_t a2)
{
    return (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(a1)) + ((uint64_t)a2 << 6) + 79) * 0.0625f;
}

int32_t sub_143c4e3c0(uint32_t a1, float a2, uint128_t a3, uint128_t a4)
{
    uint32_t v1;

    if (!(a2 > as_f32((uint32_t)a4))) {
        if (as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))) > a2) {
            v1 = 0;
        } else {
            v1 = (uint32_t)f32_to_i64_trunc((as_f32((uint32_t)a3) + a2) / as_f32((uint32_t)sub_143c4e430(a1, a3, a4))) + 1;
        }
    } else {
        v1 = a1 - 1;
    }
    return v1;
}

float sub_143c4e430(uint32_t a1, float a2, float a3)
{
    return (a3 + a2) / (float)(int32_t)(a1 - 2);
}

float sub_143c4e440(uint32_t a1, uint32_t a2, uint128_t a3, uint128_t a4)
{
    float v1;

    v1 = f32_fma((float)(int64_t)(uint64_t)(a2 - 1), as_f32((uint32_t)sub_143c4e430(a1, a3, a4)), -as_f32((uint32_t)a3));
    return v1;
}

int32_t class_1465382e0::vf2()
{
    this->f0xa0_64 = 0;
    this->f0x94_32 = 0;
    this->f0xac_8 = 0;
    return this->sub_143c4e4b0();
}

int32_t class_1465382e0::sub_143c4e4b0()
{
    uint32_t v1, v2;

    v1 = atomic_add32((uint64_t)&g_1492d8134, 1);
    v2 = v1 + 1;
    this->f0xa8_32 = v2;
    return v2;
}

struct s_143c4e4d0_16 *sub_143c4e4d0(void)
{
    struct s_143c4e4d0_16 *v1;

    v1 = (struct s_143c4e4d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x27_8 = 0;
        v1->f0x3c_32 = 0;
        v1->f0x20_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

uint128_t sub_143c4e510(uint128_t a1, struct s_143c4e510_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x27_8 = 0;
        a2->f0x3c_32 = 0;
        a2->f0x20_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_143c4e540(uint64_t a1, struct s_143c4e540_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    sub_145ae9430(((struct s_1400f1680_0 *)(((char *)((void *)a2)) + 16)));
    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = (uint64_t)v1 * 3392;
    v4 = 0;
    do {
        sub_14169b300(((struct s_14169b300_0 *)(v2 + v4)));
        v4 = v4 + 3392;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct class_14659e650 *sub_143c4e5a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c26210));
}

struct class_14659e650 *sub_143c4e5b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c26140));
}

struct class_14659e650 *sub_143c4e5c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c25fc0));
}

struct s_141761a10_0 *sub_143c4e5d0(void)
{
    struct s_141761a10_0 *v1;

    v1 = (struct s_141761a10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(268, 4);
    if (v1 != NULL) {
        sub_141761a10(v1);
    }
    return v1;
}

void sub_143c4e600(uint64_t a1, struct s_141761a10_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141761a10(a2); return;
}

struct class_14659e650 *sub_143c4e610(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c25360));
}

struct s_1417619c0_0 *sub_143c4e620(void)
{
    struct s_143c4e620_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1417619c0_0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8178));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct s_1417619c0_0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_1417619c0(v10);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143c4e6b0(void *a1)
{
    void *v1, *v2, *v3;

    v1 = ((char *)(a1)) + 512;
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(a1)) + 608)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(a1)) + 576)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(a1)) + 544)));
    sub_144fb0780(((struct s_140e067c0_0 *)(v1)));
    v2 = ((char *)(a1)) + 296;
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(a1)) + 392)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(a1)) + 360)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(a1)) + 328)));
    sub_144fb0780(((struct s_140e067c0_0 *)(v2)));
    v3 = ((char *)(a1)) + 80;
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(a1)) + 176)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(a1)) + 144)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(a1)) + 112)));
    sub_144fb0780(((struct s_140e067c0_0 *)(v3))); return;
}

struct s_145c50e30_0 *sub_143c4e760(void)
{
    struct s_145c50e30_0 *v1;

    v1 = (struct s_145c50e30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(656, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145c50e30(v1);
    }
    return v1;
}

void sub_143c4e790(uint64_t a1, struct s_145c50e30_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145c50e30(a2); return;
    }
    return;
}

void sub_143c4e7a0(uint64_t a1, void *a2)
{
    sub_143c4e6b0(a2); return;
}

struct class_14659e650 *sub_143c4e7b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c25070));
}

void *sub_143c4e7c0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(216, 8);
    if (v1 != NULL) {
        sub_143c4e840(v1);
    }
    return v1;
}

void sub_143c4e7f0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143c4e840(a2); return;
}

void sub_143c4e800(uint64_t a1, void *a2)
{
    void *v1;

    v1 = ((char *)(a2)) + 80;
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(a2)) + 176)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(a2)) + 144)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(a2)) + 112)));
    sub_144fb0780(((struct s_140e067c0_0 *)(v1))); return;
}

void *sub_143c4e840(void *a1)
{
    sub_140e067c0(((struct s_140e067c0_0 *)(((char *)(a1)) + 80)));
    sub_140e067c0(((struct s_140e067c0_0 *)(((char *)(a1)) + 112)));
    sub_140e067c0(((struct s_140e067c0_0 *)(((char *)(a1)) + 144)));
    sub_140e067c0(((struct s_140e067c0_0 *)(((char *)(a1)) + 176)));
    return a1;
}

struct class_14659e650 *sub_143c4e880(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c24f80));
}

struct s_140e067c0_0 *sub_143c4e890(void)
{
    struct s_140e067c0_0 *v1;

    v1 = (struct s_140e067c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        sub_143c4e900(v1);
    }
    return v1;
}

void sub_143c4e8c0(uint64_t a1, struct s_140e067c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143c4e900(a2); return;
}

void sub_143c4e8d0(uint64_t a1, struct s_144fb0780_0 *a2)
{
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a2)) + 96)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a2)) + 64)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a2)) + 32)));
    sub_144fb0780(a2); return;
}

struct s_140e067c0_0 *sub_143c4e900(struct s_140e067c0_0 *a1)
{
    sub_140e067c0(a1);
    sub_140e067c0(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 32)));
    sub_140e067c0(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 64)));
    sub_140e067c0(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 96)));
    return a1;
}

struct class_14659e650 *sub_143c4e940(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c24d70));
}

struct class_146537390 *class_146537390::ctor(struct s_14003d350_40 *a2)
{
    this->vt = ((struct class_146537390_vtbl *)((void *)&g_146537390));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_8 = 1;
    this->f0x68_64 = sub_143c4e990(a2->f0x110_32);
    return this;
}

uint64_t sub_143c4e990(uint32_t a1)
{
    return sub_143c4d530(a1) + 80;
}

uint64_t class_146537390::vf1(void *a2)
{
    uint128_t v1, v2, v4, v7, v9, v10, v11, v13, v18, v21, v23, v24, v25, v27, v32, v33, v35, v36, v39,
        v40, v41, v42, v44, v48, v49, v50, v51, v52;
    struct s_143c4e9b0_32 *v3;
    uint16_t v5, v19, v37;
    void *v6, *v15, *v17, *v20, *v29, *v31, *v34, *v47;
    struct s_143c4e9b0_33 *v8;
    uint32_t v12, v26, v43;
    uint64_t v14, v16, v28, v30, v45, v46;
    struct s_143c4e9b0_34 *v22;
    struct s_143c4e9b0_35 *v38;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a2;
    v2 = *(uint32_u *)(this->f0x68_64 + 128);
    local_98 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_88 = v1;
    this->sub_143c4f150(&local_88, &local_98);
    v3 = (struct s_143c4e9b0_32 *)this->f0x68_64;
    v4 = *(uint128_t *)(((char *)((void *)this)) + 80);
    v5 = v3->f0x8_16;
    if (v5 == 0) {
        v6 = (void *)v3->f0x18_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = *(uint128_t *)v6;
        }
    } else {
        v8 = (struct s_143c4e9b0_33 *)v3->f0x0_64;
        v7 = *(uint128_t *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)((uint64_t)v5 + 0xffffffff) << 5) + 16);
        if (v5 != 1) {
            v9 = v8->f0x20_32;
            v10 = *(uint128_t *)&v8->f0x20_32;
            v11 = *(uint128_t *)(((char *)((void *)v8)) + 48);
            if ((v_fcmp_uge32x4(v4, v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v12 = *(uint128_t *)v8;
                v13 = v11;
                v11 = *(uint128_t *)(((char *)((void *)v8)) + 16);
            } else {
                v14 = (uint64_t)v5 - 1;
                v15 = ((char *)((void *)v8)) + 80;
                v12 = v10;
                for (;;) {
                    v16 = v14 - 1;
                    if (v14 == 1) goto L_b12;
                    v17 = ((char *)(v15)) - 16;
                    v10 = *(uint128_t *)v17;
                    v18 = *(uint32_u *)v17;
                    v13 = *(uint128_t *)v15;
                    if ((v_fcmp_uge32x4(v4, v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v14 = v16;
                    v15 = ((char *)(v15)) + 32;
                    v12 = v10;
                    v11 = v13;
                }
            }
            v7 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fsub32x4(v4, v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0))), v_fsub32x4(v13, v11), v11);
        }
    }
L_b12:
    v19 = v3->f0x28_16;
    if (v19 == 0) {
        v20 = (void *)v3->f0x38_64;
        if (__builtin_expect(!!(v20 == NULL), 1)) {
            v21 = 0;
        } else {
            v21 = *(uint128_t *)v20;
        }
    } else {
        v22 = (struct s_143c4e9b0_34 *)v3->f0x20_64;
        v21 = *(uint128_t *)(((char *)((void *)v22)) + ((uint64_t)(uint32_t)((uint64_t)v19 + 0xffffffff) << 5) + 16);
        if (v19 != 1) {
            v23 = v22->f0x20_32;
            v24 = *(uint128_t *)&v22->f0x20_32;
            v25 = *(uint128_t *)(((char *)((void *)v22)) + 48);
            if ((v_fcmp_uge32x4(v4, v_shuffle32x4(v23, v23, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v26 = *(uint128_t *)v22;
                v27 = v25;
                v25 = *(uint128_t *)(((char *)((void *)v22)) + 16);
            } else {
                v28 = (uint64_t)v19 - 1;
                v29 = ((char *)((void *)v22)) + 80;
                v26 = v24;
                for (;;) {
                    v30 = v28 - 1;
                    if (v28 == 1) goto L_b24;
                    v31 = ((char *)(v29)) - 16;
                    v32 = *(uint32_u *)v31;
                    v24 = *(uint128_t *)v31;
                    v27 = *(uint128_t *)v29;
                    if ((v_fcmp_uge32x4(v4, v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v28 = v30;
                    v29 = ((char *)(v29)) + 32;
                    v26 = v24;
                    v25 = v27;
                }
            }
            v21 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fsub32x4(v4, v_shuffle32x4((uint128_t)v26, (uint128_t)v26, 0, 0, 0, 0))), v_fsub32x4(v27, v25), v25);
        }
    }
L_b24:
    v33 = v_shuffle32x4(v_fmul32x4(v7, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), v7, 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)this)) + 16) = v33;
    *(uint128_t *)(((char *)((void *)this)) + 32) = v21;
    v34 = ((char *)((void *)this)) + 48;
    v35 = *(uint128_t *)v34;
    v36 = *(uint128_t *)a2;
    v37 = v3->f0x68_16;
    if (v37 == 0) {
        v38 = (struct s_143c4e9b0_35 *)v3->f0x78_64;
        if (v38 == NULL) {
            v39 = 0;
        } else {
            v39 = *(uint128_t *)v38;
        }
    } else {
        v38 = (struct s_143c4e9b0_35 *)v3->f0x60_64;
        v39 = *(uint128_t *)(((char *)((void *)v38)) + ((uint64_t)((uint32_t)v37 - 1) << 5) + 16);
        if (__builtin_expect(!!(v37 != 1), 0)) {
            v40 = v38->f0x20_32;
            v41 = *(uint128_t *)&v38->f0x20_32;
            v42 = *(uint128_t *)(((char *)((void *)v38)) + 48);
            if (!((v_fcmp_uge32x4(v4, v_shuffle32x4(v40, v40, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                v45 = (uint64_t)v37 - 1;
                v38 = ((struct s_14003aff0_32 *)(((char *)((void *)v38)) + 80));
                v43 = v41;
                for (;;) {
                    v46 = v45 - 1;
                    if (v45 == 1) goto L_b36;
                    v47 = ((char *)((void *)v38)) - 16;
                    v48 = *(uint32_u *)v47;
                    v41 = *(uint128_t *)v47;
                    v44 = *(uint128_t *)v38;
                    v38 = ((struct s_14003aff0_32 *)(((char *)((void *)v38)) + 32));
                    if ((v_fcmp_uge32x4(v4, v_shuffle32x4(v48, v48, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v45 = v46;
                    v43 = v41;
                    v42 = v44;
                }
            } else {
                v43 = *(uint128_t *)v38;
                v44 = v42;
                v42 = *(uint128_t *)(((char *)((void *)v38)) + 16);
            }
            v39 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fsub32x4(v4, v_shuffle32x4((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0))), v_fsub32x4(v44, v42), v42);
        }
    }
L_b36:
    v49 = v_fmul32x4(v39, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v50 = v_shuffle32x4(v21, v21, 3, 3, 7, 7);
    v51 = v_select32x4(v_fcmp_ugt32x4(0, v49), v_shuffle32x4(v_fmuladd32x4(v33, v36, v35), v_fadd32x4(v35, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), 0, 1, 7, 7), v49);
    *(uint128_t *)v34 = v_shuffle32x4(v51, v35, 0, 1, 2, 7);
    v52 = rcpps(v50);
    *(uint128_t *)v34 = v_shuffle32x4(v51, v_fmuladd32x4(v_fmul32x4(v33, *(uint128_u *)a2), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52), v35), 0, 1, 2, 7);
    return (uint64_t)v38;
}

int32_t class_146537390::vf2(struct s_143c4ed00_1 *a2)
{
    struct s_143c4ed00_32 *v1;
    uint16_t v2;
    void *v3, *v13, *v15;
    uint128_t v4, v7, v8, v9, v10, v12, v16, v17, v18, v19, v20;
    struct s_143c4ed00_33 *v5;
    uint64_t v6, v14;
    int32_t v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (struct s_143c4ed00_32 *)this->f0x68_64;
    v2 = v1->f0x48_16;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = (void *)v1->f0x58_64;
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v4 = 0;
        } else {
            v4 = *(uint128_t *)v3;
        }
    } else {
        v5 = (struct s_143c4ed00_33 *)v1->f0x40_64;
        v6 = (uint64_t)v2 - 1;
        v4 = *(uint128_t *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)v6 << 5) + 16);
        if (v2 != 1) {
            v7 = *(uint128_t *)(((char *)((void *)this)) + 80);
            v8 = v5->f0x20_32;
            v9 = *(uint128_t *)&v5->f0x20_32;
            v10 = *(uint128_t *)(((char *)((void *)v5)) + 48);
            if (!((v_fcmp_uge32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                v13 = ((char *)((void *)v5)) + 80;
                v11 = v9;
                for (;;) {
                    v14 = v6 - 1;
                    if (v6 == 1) goto L_b12;
                    v15 = ((char *)(v13)) - 16;
                    v16 = *(uint32_u *)v15;
                    v9 = *(uint128_t *)v15;
                    v12 = *(uint128_t *)v13;
                    if ((v_fcmp_uge32x4(v7, v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v6 = v14;
                    v13 = ((char *)(v13)) + 32;
                    v11 = v9;
                    v10 = v12;
                }
            } else {
                v11 = *(uint128_t *)v5;
                v12 = v10;
                v10 = *(uint128_t *)(((char *)((void *)v5)) + 16);
            }
            v4 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fsub32x4(v7, v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0))), v_fsub32x4(v12, v10), v10);
        }
    }
L_b12:
    a2->f0x88_64 = v4;
    a2->f0x90_32 = (uint32_t)(v4 >> 64);
    this->sub_143c4ef20(&local_78);
    v17 = *(uint128_t *)(((char *)((void *)this)) + 48);
    local_a8 = local_78;
    local_98 = v17;
    sub_143c4ef90(&local_98, local_68, &local_a8);
    v18 = this->f0x20_32;
    v19 = this->f0x24_32;
    v20 = this->f0x28_32;
    local_88 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&local_68[16], v_fmuladd32x4(*(uint128_t *)local_68, v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)&local_68[48])));
    return sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 48)), &local_88);
}

uint64_t class_146537390::vf3(struct s_143c4ee70_1 *a2, struct s_1400095a0_32 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v5;

    v1 = (void *)a5;
    v2 = ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(a4, 45,   &v3);
    v4 = (uint32_t)v3;
    v5 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v1);
    *(uint128_t *)v1 = v5;
    if (this->f0x60_8 == 0) {
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_1453f8be0)(a3->f0x28_64 + 560, 45);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            v2 = sub_143c4ef00(*(uint32_u *)(a2->f0x340_64 + 272));
            if ((uint8_t)v2 != 0) {
                return v2;
            }
        }
        *(uint128_t *)v1 = v_fmul32x4(v5, 0);
    }
    return v2;
}

int8_t sub_143c4ef00(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_14013d470(a1) != -1;
    return v1;
}

void class_146537390::sub_143c4ef20(void *a2)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5;

    v1 = this->f0x3c_32;
    v2 = cosf(v1);
    v3 = sinf(v1);
    v4 = this->f0x2c_32;
    v5 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, v2, 0, 4, -1, -1), v5, 0, 1, -1, 4), v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 64));
    return;
}

void sub_143c4ef90(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23;

    v1 = v_shuffle32x4(0, *(uint128_u *)a1, 4, 5, 6, 3);
    v2 = *(uint128_t *)a3;
    v3 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_shuffle32x4(v15, v14, 2, 6, 3, 7);
    v18 = v_shuffle32x4(v_shuffle32x4(v16, v15, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v19 = (uint32_t)v14;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = (uint32_t)v15;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_fmul32x4(v17, v_shuffle32x4(v14, v15, 1, 1, 5, 4));
    *(uint128_t *)a2 = v_fmul32x4(v17, v_shuffle32x4(v15, v16, 1, 1, 5, 4));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v18, v22, v_fmul32x4(v23, v20));
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fmul32x4(v23, v22));
    *(uint128_t *)(((char *)(a2)) + 48) = v2;
    return;
}

void class_146537390::sub_143c4f150(void *a2, void *a3)
{
    uint128_t v1, v3, v4;
    void *v2;

    v1 = *(uint128_t *)a3;
    v2 = ((char *)((void *)this)) + 80;
    v3 = v_fmuladd32x4(v1, *(uint128_t *)v2, *(uint128_u *)a2);
    if ((v_fcmp_uge32x4(v1, v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v3 = v_fsub32x4(v3, v1);
    }
    v4 = rcpps(v1);
    *(uint128_t *)v2 = v_fmul32x4(v3, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v1, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4));
    return;
}

struct class_1465373c0 *class_1465373c0::ctor(void *a2)
{
    struct class_1465373c0 *self = this;
    uint128_t local_28;

    self->vt = ((struct class_1465373c0_vtbl *)((void *)&g_1465373c0));
    self->f0x60_64 = (uint64_t)a2;
    VCALL(a2, 6)(a2, &local_28);
    *(uint128_t *)&self->f0x10_64 = v_shuffle32x4(local_28, *(uint128_u *)&self->f0x10_64, 0, 1, 2, 7);
    self->f0x1c_32 = 0x40800000;
    self->f0x20_64 = self->f0x10_64;
    self->f0x28_32 = self->f0x18_32;
    self->f0x2c_32 = self->f0x1c_32;
    self->f0x50_64 = 0;
    self->f0x30_64 = self->f0x10_64;
    self->f0x38_32 = self->f0x18_32;
    self->f0x3c_32 = self->f0x1c_32;
    self->f0x58_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 72) = 0x3e4ccccd00000000;
    return self;
}

void class_1465373c0::vf1(void *a2)
{
    struct s_143c4f220_32 *v1;
    void *v2, *v14;
    struct s_143c4f4d0_1 *v3;
    uint64_t v4;
    struct s_143c4f220_33 *v5;
    uint128_t v6, v9, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    int32_t v7, v8, v10;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143c4f220_32 *)this->f0x60_64;
    v2 = ((char *)((void *)this)) + 16;
    local_58 = *(uint128_t *)v2;
    v3 = (struct s_143c4f4d0_1 *)v1->f0x8_64;
    v4 = ((uint64_t)(sub_143c4f4d0(&local_58, v3)));
    if (v4 == 0 || *(uint64_u *)v4 == 0) {
        return;
    }
    v5 = (struct s_143c4f220_33 *)sub_1406b8d20(v3);
    if (v5 == NULL) {
        return;
    }
    local_68 = 0;
    if (v1->f0x35_8 != 1) {
        v6 = 0x3f800000;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1, &local_68)   == 0) {
        v6 = 0x3f800000;
    } else {
        v6 = (uint128_t)as_u32(f32_min_x86(v5->f0x16c_f32 + 1.0f, 3.0f));
    }
    v7 = this->f0x58_32;
    if (v7 != 0) {
        v8 = this->f0x4c_32;
        if ((uint32_t)sub_144dc06c0(v7) < 301) goto L_b9;
    }
    v9 = sub_144e2eab0(*(uint32_u *)(*(uint64_u *)v4 + 156), v6, 0);
    this->f0x58_32 = *(uint32_u *)&g_14abbef40;
    v8 = v9;
L_b9:
    this->f0x4c_32 = v8;
    this->f0x8_8 = (uint8_t)sub_143c4f590(((struct s_143c4f4d0_1 *)(v1->f0x8_64)), v1->f0x35_8);
    this->sub_143c4f670(*(uint32_u *)a2);
    v10 = this->f0x50_32;
    v11 = cosf(v10);
    v12 = as_u128(sinf(v10)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = this->f0x4c_32;
    v14 = ((char *)((void *)this)) + 48;
    v15 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v12, v11, 0, 4, -1, -1), v12, 0, 1, -1, 4), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)a2), *(uint128_u *)v14);
    *(uint128_t *)v14 = v15;
    v16 = *(uint128_t *)v2;
    v17 = v_fsub32x4(v15, v16);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fmul32x4(v16, u128(0x3f59999a3f59999a, 0x3f59999a3f59999a));
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v22 = v_fmul32x4(v20, v20);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v23 = rsqrtps(v21);
        v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v21);
        v25 = rcpps(v24);
        *(uint128_t *)v14 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v17), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v16);
    }
    return;
}

uint64_t class_1465373c0::vf2(struct s_143c4f430_1 *a2)
{
    struct s_143c4f4d0_1 *v1;
    struct s_143c4f430_33 *v2;
    uint64_t v3;
    uint128_t v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct s_143c4f4d0_1 *)(*(ptr_u *)(this->f0x60_64 + 8)));
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v2 = (struct s_143c4f430_33 *)sub_143c4f4d0(&local_38, v1);
    if (v2 != NULL && v2->f0x0_64 != 0) {
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 48);
        sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 48)), &local_28);
        v3 = sub_1406b8d20(((void *)(*(uint64_u *)(this->f0x60_64 + 8))));
        if (v3 == 0) {
            v2 = (struct s_143c4f430_33 *)v3;
        } else {
            v2 = (struct s_143c4f430_33 *)((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v2->f0x340_64, 30,   &v4);
            a2->f0x8c_f32 = as_f32((uint32_t)v4) * 23.34f;
            a2->f0x88_32 = 0x3f800000;
        }
    }
    return (uint64_t)v2;
}

void *sub_143c4f4d0(void *a1, struct s_143c4f4d0_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v5, v6, v7;
    float v3, v8;
    struct s_143c4f4d0_32 *v4;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a1;
        v3 = 3.4028235e38f;
        v1 = 0;
        do {
            v4 = (struct s_143c4f4d0_32 *)a2->f0x0_64;
            if (v4->f0x2b0_8 == 0) {
                local_78 = *(uint128_t *)(v4->f0x0_64 + 112);
                sub_144dc3790(&local_78, &local_68);
                v5 = v_fsub32x4(local_68, v2);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
                v1 = v3 > v8 ? (uint64_t)v4 : v1;
                v3 = f32_min_x86(v8, v3);
            }
            a2 = (struct s_143c4f4d0_1 *)a2->f0x8_64;
        } while (a2 != NULL);
    }
    return (void *)v1;
}

int8_t sub_143c4f590(struct s_143c4f590_0 *a1, uint8_t a2)
{
    struct s_143c4f590_32 *v1;
    struct s_143c4f590_33 *v2;
    uint32_t v3, v8;
    struct s_143c4f590_34 *v4;
    struct s_143c4f590_35 *v5;
    uint64_t v6;
    struct s_1406b8d70_0 *v7;
    uint128_t v9;

    if (__builtin_expect(!!(((a1 != NULL) & a2) != 1), 0)) {
        return 0;
    }
    v1 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    do {
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)a1->f0x0_64));
        if (v2 == NULL) goto continue_b9;
        v3 = v2->f0x9c_32;
        v4 = (struct s_143c4f590_34 *)sub_1443b7930(v3);
        if (v4 == NULL || v4->f0x168_32 != 4 || v4->f0x166_16 == 0) goto continue_b9;
        v5 = (struct s_143c4f590_35 *)v4->f0x148_64;
        v6 = (((uint64_t)v5->f0xc_32 << 32) | v5->f0x1c_32) & v1->f0x10_64;
        if (v6 >= v1->f0x18_32) {
            v6 = 0;
        }
        if (*(uint8_t *)(v1->f0x20_64 + v1->f0x1c_32 * v6 + 140) != 1) goto continue_b9;
        v7 = (struct s_1406b8d70_0 *)sub_144fab120(v3);
        if (v7 == NULL) goto continue_b9;
        v8 = *(uint32_u *)(((char *)(sub_1406b8d70(v7))) + 508);
        v9 = sub_145722440(v8);
        if (as_f32((uint32_t)v9) > v4->f0x1c4_f32) {
            return 1;
        }
    continue_b9:
        a1 = (struct s_143c4f590_0 *)a1->f0x8_64;
    } while (a1 != NULL);
    return 0;
}

void class_1465373c0::sub_143c4f670(float a2)
{
    uint128_t xmm11;
    uint128_t v1, v2, v4, v5, v6, v12, v14, v15, v16, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v34, v36, v37, v38, v41, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    void *v3, *v11, *v17, *v20, *v43;
    float v7, v8;
    struct s_143c4f670_32 *v9;
    struct s_143c4f670_33 *v10;
    int32_t v13, v33, v40;
    uint64_t v18, v19, v35, v42;
    struct s_143c4f670_34 *v39;
    uint128_t local_148;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f4[4];
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (uint128_t)as_u32(a2);
    v2 = v_fsub32x4((uint128_t)this->f0x44_64, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    this->f0x44_64 = v2;
    if (this->f0x8_8 == 1) {
        v3 = ((char *)((void *)this)) + 16;
        v4 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)(((char *)((void *)this)) + 48));
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        if (0.5f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7))) {
            *(uint128_t *)v3 = *(uint128_t *)(((char *)((void *)this)) + 32);
        }
    }
    if (!(0.0f > as_f32((uint32_t)v2))) {
        return;
    }
    v9 = (struct s_143c4f670_32 *)this->f0x60_64;
    v10 = (struct s_143c4f670_33 *)v9->f0x20_64;
    if (v10 == NULL || v10->f0xc_8 != 1) {
        return;
    }
    v11 = ((char *)((void *)this)) + 16;
    local_118 = *(uint128_t *)v11;
    if (as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) >= 0.0f) {
        v12 = local_118;
        v13 = v10->f0x8_32;
        v14 = v_fmul32x4(v12, v12);
        if (v13 < 1) {
            v15 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v16 = local_118;
            v17 = (void *)v10->f0x0_64;
            v18 = ((int64_t)v13 << 4) + ((int64_t)v13 << 5);
            v19 = 0;
            v15 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            do {
                v20 = ((char *)(v17)) + v19;
                v21 = *(uint128_t *)v20;
                v22 = v_fsub32x4(*(uint128_t *)(((char *)(v20)) + 16), v21);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v16, v21), v22), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v28 = rcpps(v27);
                xmm11 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28);
                v29 = v_fsub32x4(v_fmuladd32x4(v22, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v27) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(xmm11, v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21), v16);
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(v32, v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    v15 = v32;
                }
                v19 = v19 + 48;
            } while (v18 != v19);
        }
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), u128(0xbe800000be800000, 0xbe800000be800000)), v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return;
        }
    }
    v33 = v10->f0x210_32;
    if (v33 < 1) {
        return;
    }
    VCALL(v9, 6)(v9, &local_d8);
    v34 = local_d8;
    local_108 = 0;
    v35 = 0;
    v36 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v37 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v38 = 0;
    do {
        v39 = ((struct s_140198c50_33 *)(*(ptr_u *)(((char *)((void *)v10)) + (v35 << 3) + 16)));
        v40 = v39->f0x200_32;
        if (v40 < 1) {
            v41 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v42 = 0;
            v41 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            do {
                v43 = *(ptr_u *)(((char *)((void *)v39)) + (v42 << 3));
                v44 = *(uint128_t *)v43;
                v45 = v_fsub32x4(*(uint128_t *)(((char *)(v43)) + 16), v44);
                v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                v47 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v34, v44), v45), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v51 = rcpps(v50);
                v52 = v_fmuladd32x4(v45, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v50) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44);
                v53 = v_fsub32x4(v52, v34);
                v54 = (uint64_t)v_fsub32x4(v34, v52);
                v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_shuffle32x4(v_shuffle32x4(v45, v45, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v45, 0, 0, 4, 4);
                v59 = v_fmul32x4(v_shuffle64x2(v54, v54, 0, 0), v_shuffle32x4(v58, v58, 0, 2, 5, 7));
                if (__builtin_expect(!!((((v_fcmp_ugt32x4(v57, v41) & u128(0x8000000080000000, 0x8000000080000000)) == 0) & ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) != 0), 0)) {
                    v41 = v57;
                    xmm11 = v52;
                }
                v42 = v42 + 1;
            } while ((uint64_t)v40 != v42);
        }
        if ((v_fcmp_ugt32x4(v41, v36) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v60 = v38;
            v38 = xmm11;
            v61 = v36;
            v36 = v41;
            v41 = v61;
        } else {
            if ((v_fcmp_ugt32x4(v41, v37) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b31;
            v60 = xmm11;
        }
        v62 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v38, v34), v_fsub32x4(v60, v34)), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v41 = v37;
            v60 = local_108;
        }
        local_108 = v60;
        v37 = v41;
    continue_b31:
        v35 = v35 + 1;
    } while (v35 != (uint64_t)v33);
    if (((v_fcmp_uge32x4(v36, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) | v_fcmp_uge32x4(v37, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v64 = *(uint128_t *)v11;
    } else {
        v65 = local_108;
        v66 = v_fsub32x4(v38, v65);
        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rsqrtps(v69);
        v64 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v38, v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v_fmul32x4(v69, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0xbe800000be800000, 0xbe800000be800000)), u128(0xbe800000be800000, 0xbe800000be800000)), 0, 1, 2, 7);
        *(uint128_t *)v11 = v64;
    }
    sub_145362750(local_f0);
    local_e8 = v64;
    local_148 = 0;
    if ((uint32_t)sub_144f413e0(&local_e8, local_f4, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_f0)), 0) == 0) {
        *(uint128_t *)v11 = local_118;
    }
    return;
}

int32_t sub_143c4fc40(uint64_t a1, struct s_143c4fc40_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v11, v12, v13, v14, v16, v18, v19;
    float v8, v9;
    uint32_t v10, v15, v17;
    uint128_t local_38;

    v1 = (void *)a6;
    v2 = (void *)a5;
    sub_14085e280(((struct s_140753860_32 *)(((char *)(a3)) + 560)), &local_38);
    v3 = local_38;
    v4 = *(uint128_t *)v2;
    a2->f0x4c_8 = 2;
    v5 = v_fsub32x4(v4, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    *(uint128_t *)a2 = *(uint128_t *)v2;
    *(uint128_t *)(((char *)((void *)a2)) + 32) = local_38;
    a2->f0x34_32 = 0x41f00000;
    v10 = a2->f0x50_32;
    a2->f0x50_32 = v10 | 8;
    a2->f0x30_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8)) + 200.0f;
    v11 = v_fsub32x4(*(uint128_t *)v1, v3);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v15 = v10;
    } else {
        v16 = rsqrtps(v14);
        v17 = v10 | 0xc;
        v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v14);
        v19 = rcpps(v18);
        *(uint128_t *)(((char *)((void *)a2)) + 16) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v11);
        a2->f0x50_32 = v17;
        v15 = v17;
    }
    return v15;
}

int32_t sub_143c4fd90(uint64_t a1, struct s_143c4fd90_1 *a2)
{
    uint8_t local_124[284];

    memcpy(local_124, ((void *)(*(uint64_u *)(*(uint64_u *)a2->f0x8_64 + 832))), 284);
    return sub_1452dd900(local_124, 17);
}

int32_t sub_143c4fdd0(uint64_t a1, struct s_143c4fdd0_1 *a2)
{
    uint8_t local_124[284];

    memcpy(local_124, ((void *)(*(uint64_u *)(*(uint64_u *)a2->f0x8_64 + 832))), 284);
    return sub_1452dd900(local_124, 34);
}

uint64_t sub_143c4fe10(uint64_t a1, struct s_143c4fe50_0 *a2, uint64_t a3, float a4)
{
    return sub_143c4fe50(a2, ((void *)(a3)), 2.5f, 2.5f, 0x41700000, 0xbf800000, a4, 1);
}

uint64_t sub_143c4fe50(struct s_143c4fe50_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v2, v3;
    uint8_t v4;
    uint64_t v5;
    uint8_t local_d8[25];
    uint8_t local_b8[72];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = a8;
    *(uint32_u *)&local_d8[8] = 2;
    *(ptr_u *)&local_d8[16] = a2;
    *(uint8_t *)&local_d8[24] = v4;
    sub_145071840(((struct s_1400ff690_0 *)(local_b8)));
    *(uint32_u *)&local_b8[68] = 1;
    v5 = sub_143c4ff60(a1, ((struct s_140753860_1 *)(local_d8)), 0.0, 100.0f, 0, 0, a3, a4);
    a1->f0x9c_32 = v3;
    a1->f0xa0_32 = v2;
    a1->f0xa4_32 = v1;
    return v5;
}

uint64_t sub_143c4ff60(struct s_143c4ff60_0 *a1, struct s_143c4ff60_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;

    v1 = a8;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    VCALL(a1, 1)(a1);
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    a1->f0x3d_64 = a2->f0x2d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 72)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 56)));
    a1->f0x60_64 = a2->f0x50_64;
    v5 = a2->f0x60_64;
    a1->f0x70_64 = v5;
    a1->f0x94_32 = 1;
    a1->f0x98_32 = v1;
    a1->f0x80_32 = as_u32(a3);
    a1->f0x84_32 = as_u32(a4);
    a1->f0x88_32 = v2;
    a1->f0x8c_32 = v3;
    a1->f0x90_32 = v4;
    a1->f0x9c_32 = 0x40800000;
    a1->f0xac_8 = 0;
    return v5;
}

uint64_t sub_143c50080(uint64_t a1, struct s_143c50080_1 *a2, struct s_143c50080_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    bool v4;
    uint32_t v5, v7, v14;
    uint64_t v6;
    struct s_143c4d4d0_1 *v8;
    uint128_t v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = ((char *)((void *)a2)) + 16;
    *(uint64_u *)v3 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v3)) + 8) = 0;
    v4 = v1 == NULL;
    if (__builtin_expect(!!(!v4), 1)) {
        *(uint128_t *)v3 = *(uint128_t *)(((char *)(v1)) + 512);
    }
    a2->f0x4c_8 = 1;
    *(uint128_t *)a2 = *(uint128_t *)v2;
    a2->f0x30_64 = 0x41f0000043480000;
    v5 = a2->f0x50_32 | 0x10;
    a2->f0x50_32 = v5;
    v6 = sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)a3)) + 32)));
    if ((uint8_t)v6 != 0) {
        v7 = a3->f0x28_32;
        v8 = (struct s_143c4d4d0_1 *)a3->f0x30_64;
        v6 = sub_143c4d4d0(v7, v8);
        if ((uint32_t)v6 >= 3) {
            sub_143c4d4f0(v7, v8, &local_48, (uint32_t)v6 - 1);
            ((void (*)(FD_ANYARGS))sub_143c4d4f0)(a3->f0x28_32, a3->f0x30_64, &local_58, (uint32_t)v6 - 2,   &v6);
            v9 = v_fsub32x4(local_48, local_58);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = a2->f0x50_32;
            v15 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
            goto L_b8;
        }
    }
    if (v4) {
        return v6;
    }
    v6 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        return v6;
    }
    v16 = *(uint128_t *)(v6 + 80);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v14 = v5;
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
L_b8:
    *(uint128_t *)v3 = v15;
    a2->f0x50_32 = v14 | 4;
    return v6;
}

float sub_143c50210(uint64_t a1, struct s_143c50210_1 *a2)
{
    uint128_t v1, v2;
    uint64_t v3, v4;
    uint8_t local_134[284];

    memcpy(local_134, ((void *)(*(uint64_u *)(*(uint64_u *)a2->f0x8_64 + 832))), 284);
    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_134, 37,   &v1);
    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_134, 36,   &v2);
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    return f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (as_f32((uint32_t)v2) - as_f32((uint32_t)v1)) * 3.051851e-5f, as_f32((uint32_t)v1));
}

int32_t sub_143c502b0(uint64_t a1, struct s_143c502b0_1 *a2)
{
    struct s_143c502b0_32 *v1;

    v1 = (struct s_143c502b0_32 *)sub_143c502f0(((void *)(a2->f0x8_64)));
    return sub_1452dd900(sub_14122b490(((void *)(v1->f0x8_64)), v1->f0x10_16, 4), 22);
}

uint64_t sub_143c502f0(void *a1)
{
    struct s_143c502f0_32 *v1;
    uint32_t v2;
    struct s_143c502f0_33 *v3;

    if (a1 != NULL) {
        v1 = ((struct s_140001440_32 *)(*(ptr_u *)*(uint64_u *)a1));
        if (v1 != NULL) {
            v2 = v1->f0x9c_32;
            if ((uint8_t)sub_144e72540(v2) != 0) {
                v3 = (struct s_143c502f0_33 *)sub_144fab120(v2);
                return ((uint64_t)(sub_144fb8980(((struct s_140ddcff0_33 *)(v3->f0x1a0_64)), v3->f0xec_32, v3->f0xf0_32)));
            }
        }
    }
    return 0;
}

int32_t sub_143c50350(uint64_t a1, struct s_143c50350_1 *a2)
{
    uint8_t local_124[284];

    memcpy(local_124, ((void *)(*(uint64_u *)(*(uint64_u *)a2->f0x8_64 + 832))), 284);
    return sub_1452dd900(local_124, 35);
}

void sub_143c50390(struct s_143c50390_0 *a1, struct s_143c4e950_1 *a2, void *a3)
{
    struct class_146537390 *v1;

    a1->f0xb8_64 = 0x42c8000000000000;
    sub_1410bc800(a1);
    v1 = (struct class_146537390 *)sub_144f97130(112);
    ((struct class_146537390 *)(v1))->ctor(a2);
    *(uint128_t *)(((char *)((void *)v1)) + 64) = *(uint128_t *)a3;
    a1->f0xb0_64 = (uint64_t)v1;
    return;
}

void sub_143c503f0(struct s_143c503f0_0 *a1, void *a2)
{
    struct class_1465373c0 *v1;

    sub_1410bc800(a1);
    v1 = (struct class_1465373c0 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_1465373c0 *)(v1))->ctor(a2);
    }
    a1->f0xb0_64 = (uint64_t)v1;
    return;
}

int8_t sub_143c50430(struct s_143c50430_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint16_t v1;
    uint64_t v2, v4;
    struct s_143c50430_32 *v3;

    v1 = a1->f0x94_16;
    v2 = sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)a1)) + 16)));
    if (v1 == 1) {
        if ((uint8_t)v2 == 0) {
            return 0;
        }
        v3 = (struct s_143c50430_32 *)a1->f0x0_64;
    } else if (v1 == 3) {
        if ((uint8_t)v2 == 0) {
            return 0;
        }
        v3 = (struct s_143c50430_32 *)a1->f0x0_64;
    } else if (v1 != 2) {
        if ((uint8_t)v2 == 0) {
            return 0;
        }
        v3 = (struct s_143c50430_32 *)a1->f0x0_64;
    } else {
        if ((uint8_t)v2 == 0) {
            return 0;
        }
        v3 = (struct s_143c50430_32 *)a1->f0x0_64;
    }
    v4 = ((fn_t)v3->f0x20_64)(a1, a2, a3);
    if ((uint8_t)v4 != 0) {
        return 1;
    }
    return 0;
}

void *sub_143c504c0(struct s_143c504c0_0 *a1)
{
    int32_t v1;
    void *v2;

    v1 = a1->f0xc00_32;
    a1->f0xc00_32 = v1 + 1;
    v2 = ((char *)((void *)a1)) + (int64_t)v1 * 192;
    VCALL(v2, 2)(v2);
    VCALL(v2, 1)(v2);
    return v2;
}

uint64_t sub_143c50510(void *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(((char *)(a1)) + 3072);
    if (v1 >= 1) {
        v2 = v1;
        do {
            if (*(uint32_u *)(((char *)(a1)) + 168) == a2) {
                return (uint64_t)a1;
            }
            a1 = ((char *)(a1)) + 192;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    a1 = NULL;
    return (uint64_t)a1;
}

void sub_143c50540(struct s_143c50540_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5, *v6;
    v256_t v7;

    v1 = a1->f0xc00_32;
    v2 = ((char *)((void *)a1)) + v1 * 192;
    while ((int32_t)v1 >= 1) {
        v3 = ((char *)(v2)) - 192;
        v1 = v1 - 1;
        if (*(uint32_u *)(((char *)(v2)) - 24) == a2) {
            VCALL(v3, 1)(v3);
            v4 = (int64_t)(int32_t)a1->f0xc00_32 - 1;
            a1->f0xc00_32 = v4;
            v5 = ((char *)((void *)a1)) + v4 * 192;
            v6 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v1 * 192;
            *(v256_u *)(((char *)(v6)) + 16) = *(v256_u *)(((char *)(v5)) + 16);
            *(uint128_t *)(((char *)(v6)) + 48) = *(uint128_t *)(((char *)(v5)) + 48);
            *(uint64_u *)(((char *)(v6)) + 61) = *(uint64_u *)(((char *)(v5)) + 61);
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v6)) + 72)), ((struct s_1400028d0_0 *)(((char *)(v5)) + 72)));
            *(uint64_u *)(((char *)(v6)) + 96) = *(uint64_u *)(((char *)(v5)) + 96);
            *(uint64_u *)(((char *)(v6)) + 112) = *(uint64_u *)(((char *)(v5)) + 112);
            v7 = *(v256_u *)(((char *)(v5)) + 128);
            *(v256_u *)(((char *)(v6)) + 141) = *(v256_u *)(((char *)(v5)) + 141);
            *(v256_u *)(((char *)(v6)) + 128) = v7;
            *(uint128_t *)(((char *)(v6)) + 176) = *(uint128_t *)(((char *)(v5)) + 176);
            break;
        }
        v2 = v3;
    }
    return;
}

uint64_t class_1465375a0::vf1(void *a2)
{
    uint64_t v1, v2;
    uint128_t local_38;

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf4)(this);
    v2 = this->vt->vf2(this, v1);
    if ((uint8_t)v2 != 0) {
        this->sub_143c53b30(v1);
        local_38 = *(uint128_t *)a2;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this, &local_38)   != 0) {
            this->vt->vf6(this);
            this->sub_143c53bd0();
        }
        this->sub_143c53d00();
        this->vt->vf8(this);
        v2 = (uint32_t)v2;
    }
    return v2;
}

int32_t class_146537470::vf2(uint32_t a2)
{
    struct s_143c50690_32 *v1;

    v1 = (struct s_143c50690_32 *)this->f0x1f8_64;
    if (__builtin_expect(!!(a2 == 4), 1)) {
        return ((uint64_t)this & 0xffffffffffffff00) | v1->f0x35_8;
    }
    if (a2 != 2 || v1->f0x36_8 == 0) {
        return ((struct class_1465375a0 *)((struct class_1465375a0 *)this))->vf2();
    }
    return sub_143c53290(v1, ((void *)(*(uint64_u *)(this->f0x220_64 + 8))));
}

int32_t class_146537470::vf4()
{
    struct s_143c506d0_32 *v1, *v2, *v3;
    struct s_143c506d0_34 *v4;
    struct s_143c506d0_35 *v5;
    void *v6;
    uint32_t v7;

    v1 = (struct s_143c506d0_32 *)this->f0x1f8_64;
    v2 = v1;
    for (;;) {
        v2 = (struct s_143c506d0_32 *)v2->f0x8_64;
        if (v2 != NULL) goto continue_143c506e9;
        v3 = (struct s_143c506d0_32 *)v1->f0x8_64;
        for (; v3 != NULL; v3 = ((struct s_143c506d0_32 *)(v3->f0x8_64))) {
            v4 = (struct s_143c506d0_34 *)sub_143c53ad0(((struct s_140001440_32 *)(*(uint64_u *)v3->f0x0_64)));
            if (v4 == NULL) continue;
            v5 = (struct s_143c506d0_35 *)sub_14073f790(((struct s_140001140_16 *)(v4->f0x148_64)));
            if (v5 == NULL) continue;
            v6 = (void *)v5->f0x20_64;
            if (v6 == NULL) continue;
            if (*(uint8_t *)(((char *)(v6)) + 1448) != 0) {
                return 3;
            }
            if (*(uint8_t *)(((char *)(v6)) + 1449) != 0) {
                return 4;
            }
        }
        return ((struct class_1465375a0 *)((struct class_1465375a0 *)this))->vf4();
    continue_143c506e9:
        if (__builtin_expect(!!(*(uint32_u *)(v2->f0x0_64 + 36) != 0), 1)) {
            v7 = 2;
            break;
        }
    }
    return v7;
}

int8_t class_146537470::vf5(void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t local_18;

    v1 = this->f0x208_32;
    if (v1 == 3) {
        ((void (*)(FD_ANYARGS))sub_143c51810)(this, ((char *)((void *)this)) + 880,   &v2);
    } else {
        if (v1 != 2) {
            local_18 = *(uint128_t *)a2;
            v3 = ((struct class_1465375a0 *)((struct class_1465375a0 *)this))->vf5(&local_18);
            return v3;
        }
        ((void (*)(FD_ANYARGS))sub_143c50a10)(this,   &v2);
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

uint64_t class_1465375a0::vf6()
{
    uint64_t v1;
    uint32_t v2;
    struct s_143c507c0_32 *v3;
    struct s_143c507c0_33 *v4;
    int32_t v5, v8;
    struct s_143c507c0_34 *v6;
    struct s_143c507c0_35 *v7;

    v2 = this->f0x28_32;
    v1 = this->f0x30_64;
    v3 = (struct s_143c507c0_32 *)sub_1407f8f90(v2, ((void *)(v1)));
    if ((uint8_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    this->f0x210_32 = 0xffffffff;
    v3 = (struct s_143c507c0_32 *)this->f0x1f8_64;
    v4 = (struct s_143c507c0_33 *)v3->f0x8_64;
    if (v4 == NULL) {
        return (uint64_t)v3;
    }
    v5 = 0xffffffff;
    do {
        v6 = (struct s_143c507c0_34 *)v4->f0x0_64;
        v7 = (struct s_143c507c0_35 *)sub_1407f8f80(v6);
        v3 = (struct s_143c507c0_32 *)sub_143c4d8d0(v2, ((void *)(v1)), v7->f0x0_32, ((void *)(v7->f0x8_64)));
        if ((uint8_t)(uint64_t)v3 != 0) {
            v3 = (struct s_143c507c0_32 *)sub_143c4de80(v6->f0x368_32, v6->f0x36c_32);
            v8 = (int32_t)(uint64_t)v3 > v5 ? (uint32_t)(uint64_t)v3 : (uint32_t)v5;
            this->f0x210_32 = v8;
            v5 = v8;
        }
        v4 = (struct s_143c507c0_33 *)v4->f0x8_64;
    } while (v4 != NULL);
    return (uint64_t)v3;
}

uint64_t class_146537470::vf7()
{
    ((struct class_1465375a0 *)((struct class_1465375a0 *)this))->vf7();
    return ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 672)))->vf1();
}

void class_146537470::vf8()
{
    struct class_1465374c0 *v1;
    void *v2;
    uint8_t local_28[16];

    if (this->f0x208_32 == 4) {
        if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)this)) + 688))) == 0) {
            v1 = (struct class_1465374c0 *)this->f0x220_64;
            v2 = ((char *)((void *)this)) + 672;
            v1->vt->vf6(v1, local_28);
            sub_143c50910(((struct s_143c4fe50_0 *)(v2)), local_28, 0.4f, 30.0f, 0, 0);
            sub_143c503f0(((struct class_146537430 *)(v2)), ((void *)(this->f0x1f8_64)));
        }
    }
    return;
}

void sub_143c50910(struct s_143c4ff60_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint128_t local_128;
    uint8_t local_118[25];
    uint8_t local_f8[72];
    uint8_t local_a8[64];

    v1 = a5;
    v2 = a6;
    local_128 = *(uint128_t *)a2;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_a8)), &local_128);
    *(uint32_u *)&local_118[8] = 0;
    *(uint8_t *)&local_118[24] = 0;
    sub_145072400(((struct s_1400ff690_0 *)(local_f8)), ((struct s_1404e9720_34 *)(local_a8)));
    *(uint8_t *)&local_f8[64] = 0;
    *(uint32_u *)&local_f8[68] = 3;
    sub_143c4ff60(a1, ((struct s_140753860_1 *)(local_118)), a3, a4, v1, v2, 0, 0);
    return;
}

int32_t class_1465375a0::vf7()
{
    return ((struct class_1465382e0 *)((struct class_1465382e0 *)((uint64_t)this + 16)))->vf1();
}

void sub_143c50a10(struct class_146537470 *a1)
{
    struct class_1465374c0 *v1, *v21;
    void *v2, *v12, *v23;
    int32_t v3;
    struct s_143c50a10_36 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t v10, v14, v19, v20, v27;
    struct class_1465f6180 *v13, *v18;
    uint128_t v15, v22, v25, v26;
    struct s_143c50a10_33 *v16;
    struct s_143c50a10_34 *v17;
    struct s_1411edba0_0 *v24;
    uint8_t local_4ef1;
    uint32_t local_4ef0;
    uint32_t local_4eec;
    uint128_t local_4ee8;
    uint8_t local_4ed8[8];
    uint128_t local_4ec8;
    uint128_t local_4eb8;
    uint128_t local_4ea8;
    uint128_t local_4e98;
    uint128_t local_4e88;
    uint128_t local_4e78;
    uint8_t local_4d58[96];
    uint8_t local_4cf8[96];
    uint8_t local_4c98[96];
    uint8_t local_4c38[96];
    uint8_t local_4bd8[96];
    uint8_t local_4b78[96];
    uint8_t local_4b18[96];
    uint8_t local_4ab8[96];
    uint8_t local_4a58[96];
    uint8_t local_49f8[96];
    uint8_t local_4998[96];
    uint8_t local_4938[96];
    uint8_t local_48d8[96];
    uint8_t local_4878[96];
    uint8_t local_4818[96];
    uint8_t local_47b8[96];
    uint8_t local_4758[96];
    uint8_t local_46f8[96];
    uint8_t local_4698[96];
    uint8_t local_4638[96];
    uint8_t local_45d8[96];
    uint8_t local_4578[96];
    uint8_t local_4518[96];
    uint8_t local_44b8[96];
    uint8_t local_4458[96];
    uint8_t local_43f8[96];
    uint8_t local_4398[96];
    uint8_t local_4338[96];
    uint8_t local_42d8[96];
    uint8_t local_4278[96];
    uint8_t local_4218[96];
    uint8_t local_41b8[96];
    uint8_t local_4158[84];
    uint8_t local_3f58[16104];

    __chkstk();
    sub_143c53140(a1);
    v1 = (struct class_1465374c0 *)a1->f0x220_64;
    if ((uint8_t)sub_143c53230(v1, a1->f0x368_32, a1->f0x36c_32) != 0) {
        sub_143c51810(a1, ((struct s_140003fc0_36 *)(((char *)((void *)a1)) + 864))); return;
    }
    if ((uint8_t)sub_143c53290(((struct s_1406b89f0_32 *)(a1->f0x1f8_64)), ((void *)(v1->f0x8_64))) != 0) {
        sub_143c532e0(a1); return;
    }
    v2 = ((char *)((void *)a1)) + 192;
    if ((a1->f0xdc_8 & 4) != 0) {
        local_4ee8 = 0;
        *(uint32_u *)local_4ed8 = 0;
        local_4ef0 = 64;
        *(v256_u *)&local_3f58[100] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_3f58[68] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_3f58[36] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_3f58[4] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(uint32_u *)local_3f58 = 1;
        *(uint32_u *)&local_3f58[132] = 0;
        *(uint32_u *)&local_3f58[2240] = 0;
        if ((uint8_t)sub_1405ea970(((struct s_1403fb050_0 *)(v2)), &local_4eec, local_4ed8, &local_4ee8, ((uint64_t)(local_4d58)), ((uint64_t)(&local_4ef0)), ((uint64_t)(local_4158)), ((uint64_t)(local_3f58))) == 0) {
            return;
        }
        v3 = local_4ef0;
        if (((v3 > 0) & (local_4eec == 1)) != 1) {
            return;
        }
        if (a1->f0x1e8_64 == 0) {
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951410));
            v5 = v4->f0x20_64;
            for (;;) {
                if ((uint32_t)v5 == 0xfffffe) break;
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
                v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
                v9 = v5 == v8;
                if (v5 == v8) {
                    v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                    v11 = v4->f0x28_64 + v6;
                    *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                    v12 = (void *)v4->f0x0_64;
                    if (v12 == NULL) break;
                    v13 = ((struct class_1465f6180 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                    if (v4->f0x18_64 != 0) {
                        sub_14004c030(v4, v13);
                    }
                    ((struct class_1465f6180 *)(v13))->ctor();
                    a1->f0x1e8_64 = (uint64_t)v13;
                    v14 = local_4ef0;
                    goto L_b24;
                }
                v5 = v9 ? v5 : v8;
            }
            __trap("bp");
        }
        v14 = v3;
    L_b24:
        memcpy(&local_4e78, ((void *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x220_64 + 8) + 832))), 284);
        ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(&local_4e78, 17,   &v15);
        a1->f0x204_32 = v15;
        ((struct class_1465375a0 *)(a1))->sub_143c52810(v15, local_4d58, v14, ((uint64_t)(local_3f58)));
    } else {
        local_4ef1 = 1;
        if ((uint8_t)sub_143c53490(a1, &local_4ef1) == 0) {
            return;
        }
        a1->f0x20c_32 = *(uint32_u *)&g_14abbef40;
        v16 = (struct s_143c50a10_33 *)sub_143c530e0(((struct s_1406b89f0_32 *)(*(uint64_u *)(a1->f0x1f8_64 + 8))));
        if (v16 == NULL) {
            return;
        }
        v17 = (struct s_143c50a10_34 *)v16->f0x0_64;
        sub_143c52e90(a1, ((struct s_143c52e90_1 *)(local_3f58)));
        a1->f0x230_32 = *(uint32_u *)local_3f58;
        *(uint128_u *)(((char *)((void *)a1)) + 568) = *(uint128_u *)&local_3f58[8];
        a1->f0x248_64 = *(uint64_u *)&local_3f58[24];
        *(uint128_t *)(((char *)((void *)a1)) + 592) = *(uint128_t *)&local_3f58[32];
        a1->f0x25d_64 = *(uint64_u *)&local_3f58[45];
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 616)), ((struct s_1400028d0_0 *)(&local_3f58[56])));
        a1->f0x280_64 = *(uint64_u *)&local_3f58[80];
        a1->f0x290_64 = *(uint64_u *)&local_3f58[96];
        if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)a1)) + 560))) == 0) {
            return;
        }
        a1->f0x214_32 = 0xffffffff;
        a1->f0x218_8 = 0;
        local_4ec8 = *(uint128_t *)(((char *)((void *)v17)) + 112);
        sub_144dc3790(&local_4ec8, &local_4e78);
        if (local_4ef1 == 1) {
            v18 = (struct class_1465f6180 *)a1->f0x1e8_64;
            if (v18 != NULL) {
                v19 = a1->f0x210_32;
                v20 = v18->f0x14_32;
                if (v19 < v20) {
                    a1->f0x214_32 = v19;
                    a1->f0x218_8 = 1;
                    local_4e78 = *(uint128_t *)(((char *)((void *)v18)) + ((uint64_t)(v20 - 1) << 6) + 32);
                }
            }
        }
        v21 = (struct class_1465374c0 *)a1->f0x220_64;
        v21->vt->vf6(v21, &local_4ee8);
        sub_1400f9050(((struct s_1400f9050_0 *)(local_3f58)), v17);
        local_4e88 = local_4ee8;
        a1->f0x219_8 = (uint8_t)sub_144f93fb0(&local_4e88, ((struct s_1400f8c10_1 *)(local_3f58)), 0);
        local_4ef0 = 0;
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4d58)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4cf8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4c98)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4c38)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4bd8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4b78)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4b18)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4ab8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4a58)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_49f8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4998)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4938)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_48d8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4878)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4818)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_47b8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4758)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_46f8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4698)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4638)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_45d8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4578)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4518)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_44b8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4458)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_43f8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4398)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4338)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_42d8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4278)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_4218)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_41b8)));
        sub_143c53700(a1, ((uint64_t)(local_4d58)), &local_4ef0, ((struct s_140753970_1 *)(((char *)((void *)a1)) + 560)));
        *(uint16_u *)&local_3f58[310] = 0xffff;
        *(uint128_t *)&local_3f58[16] = 0;
        *(uint64_u *)&local_3f58[288] = 0;
        *(uint8_t *)&local_3f58[308] = 0;
        *(uint16_u *)&local_3f58[646] = 0xffff;
        *(uint128_t *)&local_3f58[352] = 0;
        *(uint64_u *)&local_3f58[624] = 0;
        *(uint8_t *)&local_3f58[644] = 0;
        *(uint16_u *)&local_3f58[982] = 0xffff;
        *(uint128_t *)&local_3f58[688] = 0;
        *(uint64_u *)&local_3f58[960] = 0;
        *(uint8_t *)&local_3f58[980] = 0;
        *(uint16_u *)&local_3f58[1318] = 0xffff;
        *(uint128_t *)&local_3f58[1024] = 0;
        *(uint64_u *)&local_3f58[1296] = 0;
        *(uint8_t *)&local_3f58[1316] = 0;
        *(uint16_u *)&local_3f58[1654] = 0xffff;
        *(uint32_u *)&local_3f58[1636] = 0;
        *(uint128_t *)&local_3f58[1360] = 0;
        *(uint32_u *)&local_3f58[1632] = 0;
        *(uint8_t *)&local_3f58[1652] = 0;
        *(uint16_u *)&local_3f58[1990] = 0xffff;
        *(uint128_t *)&local_3f58[1696] = 0;
        *(uint64_u *)&local_3f58[1968] = 0;
        *(uint8_t *)&local_3f58[1988] = 0;
        *(uint16_u *)&local_3f58[2326] = 0xffff;
        *(uint128_t *)&local_3f58[2032] = 0;
        *(uint64_u *)&local_3f58[2304] = 0;
        *(uint8_t *)&local_3f58[2324] = 0;
        *(uint16_u *)&local_3f58[2662] = 0xffff;
        *(uint128_t *)&local_3f58[2368] = 0;
        *(uint64_u *)&local_3f58[2640] = 0;
        *(uint8_t *)&local_3f58[2660] = 0;
        *(uint16_u *)&local_3f58[2998] = 0xffff;
        *(uint128_t *)&local_3f58[2704] = 0;
        *(uint64_u *)&local_3f58[2976] = 0;
        *(uint8_t *)&local_3f58[2996] = 0;
        *(uint16_u *)&local_3f58[3334] = 0xffff;
        *(uint128_t *)&local_3f58[3040] = 0;
        *(uint64_u *)&local_3f58[3312] = 0;
        *(uint8_t *)&local_3f58[3332] = 0;
        *(uint16_u *)&local_3f58[3670] = 0xffff;
        *(uint128_t *)&local_3f58[3376] = 0;
        *(uint64_u *)&local_3f58[3648] = 0;
        *(uint8_t *)&local_3f58[3668] = 0;
        *(uint16_u *)&local_3f58[4006] = 0xffff;
        *(uint128_t *)&local_3f58[3712] = 0;
        *(uint64_u *)&local_3f58[3984] = 0;
        *(uint8_t *)&local_3f58[4004] = 0;
        *(uint16_u *)&local_3f58[4342] = 0xffff;
        *(uint128_t *)&local_3f58[4048] = 0;
        *(uint64_u *)&local_3f58[4320] = 0;
        *(uint8_t *)&local_3f58[4340] = 0;
        *(uint16_u *)&local_3f58[4678] = 0xffff;
        *(uint128_t *)&local_3f58[4384] = 0;
        *(uint64_u *)&local_3f58[4656] = 0;
        *(uint8_t *)&local_3f58[4676] = 0;
        *(uint16_u *)&local_3f58[5014] = 0xffff;
        *(uint32_u *)&local_3f58[4996] = 0;
        *(uint128_t *)&local_3f58[4720] = 0;
        *(uint32_u *)&local_3f58[4992] = 0;
        *(uint8_t *)&local_3f58[5012] = 0;
        *(uint16_u *)&local_3f58[5350] = 0xffff;
        *(uint32_u *)&local_3f58[5332] = 0;
        *(uint128_t *)&local_3f58[5056] = 0;
        *(uint32_u *)&local_3f58[5328] = 0;
        *(uint8_t *)&local_3f58[5348] = 0;
        *(uint16_u *)&local_3f58[5686] = 0xffff;
        *(uint32_u *)&local_3f58[5668] = 0;
        *(uint128_t *)&local_3f58[5392] = 0;
        *(uint32_u *)&local_3f58[5664] = 0;
        *(uint8_t *)&local_3f58[5684] = 0;
        *(uint16_u *)&local_3f58[6022] = 0xffff;
        *(uint32_u *)&local_3f58[6004] = 0;
        *(uint128_t *)&local_3f58[5728] = 0;
        *(uint32_u *)&local_3f58[6000] = 0;
        *(uint8_t *)&local_3f58[6020] = 0;
        *(uint16_u *)&local_3f58[6358] = 0xffff;
        *(uint32_u *)&local_3f58[6340] = 0;
        *(uint128_t *)&local_3f58[6064] = 0;
        *(uint32_u *)&local_3f58[6336] = 0;
        *(uint8_t *)&local_3f58[6356] = 0;
        *(uint16_u *)&local_3f58[6694] = 0xffff;
        *(uint32_u *)&local_3f58[6676] = 0;
        *(uint128_t *)&local_3f58[6400] = 0;
        *(uint32_u *)&local_3f58[6672] = 0;
        *(uint8_t *)&local_3f58[6692] = 0;
        *(uint16_u *)&local_3f58[7030] = 0xffff;
        *(uint32_u *)&local_3f58[7012] = 0;
        *(uint128_t *)&local_3f58[6736] = 0;
        *(uint32_u *)&local_3f58[7008] = 0;
        *(uint8_t *)&local_3f58[7028] = 0;
        *(uint16_u *)&local_3f58[7366] = 0xffff;
        *(uint32_u *)&local_3f58[7348] = 0;
        *(uint128_t *)&local_3f58[7072] = 0;
        *(uint32_u *)&local_3f58[7344] = 0;
        *(uint8_t *)&local_3f58[7364] = 0;
        *(uint16_u *)&local_3f58[7702] = 0xffff;
        *(uint32_u *)&local_3f58[7684] = 0;
        *(uint128_t *)&local_3f58[7408] = 0;
        *(uint32_u *)&local_3f58[7680] = 0;
        *(uint8_t *)&local_3f58[7700] = 0;
        *(uint16_u *)&local_3f58[8038] = 0xffff;
        *(uint32_u *)&local_3f58[8020] = 0;
        *(uint128_t *)&local_3f58[7744] = 0;
        *(uint32_u *)&local_3f58[8016] = 0;
        *(uint8_t *)&local_3f58[8036] = 0;
        *(uint16_u *)&local_3f58[8374] = 0xffff;
        *(uint32_u *)&local_3f58[8356] = 0;
        *(uint128_t *)&local_3f58[8080] = 0;
        *(uint32_u *)&local_3f58[8352] = 0;
        *(uint8_t *)&local_3f58[8372] = 0;
        *(uint16_u *)&local_3f58[8710] = 0xffff;
        *(uint32_u *)&local_3f58[8692] = 0;
        *(uint128_t *)&local_3f58[8416] = 0;
        *(uint32_u *)&local_3f58[8688] = 0;
        *(uint8_t *)&local_3f58[8708] = 0;
        *(uint16_u *)&local_3f58[9046] = 0xffff;
        *(uint32_u *)&local_3f58[9028] = 0;
        *(uint128_t *)&local_3f58[8752] = 0;
        *(uint32_u *)&local_3f58[9024] = 0;
        *(uint8_t *)&local_3f58[9044] = 0;
        *(uint16_u *)&local_3f58[9382] = 0xffff;
        *(uint32_u *)&local_3f58[9364] = 0;
        *(uint128_t *)&local_3f58[9088] = 0;
        *(uint32_u *)&local_3f58[9360] = 0;
        *(uint8_t *)&local_3f58[9380] = 0;
        *(uint16_u *)&local_3f58[9718] = 0xffff;
        *(uint32_u *)&local_3f58[9700] = 0;
        *(uint128_t *)&local_3f58[9424] = 0;
        *(uint32_u *)&local_3f58[9696] = 0;
        *(uint8_t *)&local_3f58[9716] = 0;
        *(uint16_u *)&local_3f58[10054] = 0xffff;
        *(uint32_u *)&local_3f58[10036] = 0;
        *(uint128_t *)&local_3f58[9760] = 0;
        *(uint32_u *)&local_3f58[10032] = 0;
        *(uint8_t *)&local_3f58[10052] = 0;
        *(uint16_u *)&local_3f58[10390] = 0xffff;
        *(uint32_u *)&local_3f58[10372] = 0;
        *(uint128_t *)&local_3f58[10096] = 0;
        *(uint32_u *)&local_3f58[10368] = 0;
        *(uint8_t *)&local_3f58[10388] = 0;
        *(uint16_u *)&local_3f58[10726] = 0xffff;
        *(uint32_u *)&local_3f58[10708] = 0;
        *(uint128_t *)&local_3f58[10432] = 0;
        *(uint32_u *)&local_3f58[10704] = 0;
        *(uint8_t *)&local_3f58[10724] = 0;
        *(uint16_u *)&local_3f58[11062] = 0xffff;
        *(uint32_u *)&local_3f58[11044] = 0;
        *(uint128_t *)&local_3f58[10768] = 0;
        *(uint32_u *)&local_3f58[11040] = 0;
        *(uint8_t *)&local_3f58[11060] = 0;
        *(uint16_u *)&local_3f58[11398] = 0xffff;
        *(uint32_u *)&local_3f58[11380] = 0;
        *(uint128_t *)&local_3f58[11104] = 0;
        *(uint32_u *)&local_3f58[11376] = 0;
        *(uint8_t *)&local_3f58[11396] = 0;
        *(uint16_u *)&local_3f58[11734] = 0xffff;
        *(uint32_u *)&local_3f58[11716] = 0;
        *(uint128_t *)&local_3f58[11440] = 0;
        *(uint32_u *)&local_3f58[11712] = 0;
        *(uint8_t *)&local_3f58[11732] = 0;
        *(uint16_u *)&local_3f58[12070] = 0xffff;
        *(uint32_u *)&local_3f58[12052] = 0;
        *(uint128_t *)&local_3f58[11776] = 0;
        *(uint32_u *)&local_3f58[12048] = 0;
        *(uint8_t *)&local_3f58[12068] = 0;
        *(uint16_u *)&local_3f58[12406] = 0xffff;
        *(uint32_u *)&local_3f58[12388] = 0;
        *(uint128_t *)&local_3f58[12112] = 0;
        *(uint32_u *)&local_3f58[12384] = 0;
        *(uint8_t *)&local_3f58[12404] = 0;
        *(uint16_u *)&local_3f58[12742] = 0xffff;
        *(uint32_u *)&local_3f58[12724] = 0;
        *(uint128_t *)&local_3f58[12448] = 0;
        *(uint32_u *)&local_3f58[12720] = 0;
        *(uint8_t *)&local_3f58[12740] = 0;
        *(uint16_u *)&local_3f58[13078] = 0xffff;
        *(uint32_u *)&local_3f58[13060] = 0;
        *(uint128_t *)&local_3f58[12784] = 0;
        *(uint32_u *)&local_3f58[13056] = 0;
        *(uint8_t *)&local_3f58[13076] = 0;
        *(uint16_u *)&local_3f58[13414] = 0xffff;
        *(uint32_u *)&local_3f58[13396] = 0;
        *(uint128_t *)&local_3f58[13120] = 0;
        *(uint32_u *)&local_3f58[13392] = 0;
        *(uint8_t *)&local_3f58[13412] = 0;
        *(uint16_u *)&local_3f58[13750] = 0xffff;
        *(uint32_u *)&local_3f58[13732] = 0;
        *(uint128_t *)&local_3f58[13456] = 0;
        *(uint32_u *)&local_3f58[13728] = 0;
        *(uint8_t *)&local_3f58[13748] = 0;
        *(uint16_u *)&local_3f58[14086] = 0xffff;
        *(uint32_u *)&local_3f58[14068] = 0;
        *(uint128_t *)&local_3f58[13792] = 0;
        *(uint32_u *)&local_3f58[14064] = 0;
        *(uint8_t *)&local_3f58[14084] = 0;
        *(uint16_u *)&local_3f58[14422] = 0xffff;
        *(uint32_u *)&local_3f58[14404] = 0;
        *(uint128_t *)&local_3f58[14128] = 0;
        *(uint32_u *)&local_3f58[14400] = 0;
        *(uint8_t *)&local_3f58[14420] = 0;
        *(uint16_u *)&local_3f58[14758] = 0xffff;
        *(uint32_u *)&local_3f58[14740] = 0;
        *(uint128_t *)&local_3f58[14464] = 0;
        *(uint32_u *)&local_3f58[14736] = 0;
        *(uint8_t *)&local_3f58[14756] = 0;
        *(uint16_u *)&local_3f58[15094] = 0xffff;
        *(uint32_u *)&local_3f58[15076] = 0;
        *(uint128_t *)&local_3f58[14800] = 0;
        *(uint32_u *)&local_3f58[15072] = 0;
        *(uint8_t *)&local_3f58[15092] = 0;
        *(uint16_u *)&local_3f58[15430] = 0xffff;
        *(uint32_u *)&local_3f58[15412] = 0;
        *(uint128_t *)&local_3f58[15136] = 0;
        *(uint32_u *)&local_3f58[15408] = 0;
        *(uint8_t *)&local_3f58[15428] = 0;
        *(uint16_u *)&local_3f58[15766] = 0xffff;
        *(uint32_u *)&local_3f58[15748] = 0;
        *(uint128_t *)&local_3f58[15472] = 0;
        *(uint32_u *)&local_3f58[15744] = 0;
        *(uint8_t *)&local_3f58[15764] = 0;
        *(uint16_u *)&local_3f58[16102] = 0xffff;
        *(uint32_u *)&local_3f58[16084] = 0;
        *(uint128_t *)&local_3f58[15808] = 0;
        v22 = local_4ee8;
        *(uint32_u *)&local_3f58[16080] = 0;
        local_4eec = 0;
        *(uint8_t *)&local_3f58[16100] = 0;
        local_4e98 = v22;
        sub_143c52a10(((void *)(*(uint64_u *)(a1->f0x1f8_64 + 8))), ((uint64_t)(local_3f58)), ((uint64_t)(&local_4eec)), ((uint64_t)(&local_4e98)));
        v23 = ((char *)((void *)a1)) + 896;
        sub_14085e280(((struct s_140753860_32 *)(((char *)((void *)a1)) + 560)), v23);
        v24 = (struct s_1411edba0_0 *)sub_144dd79f0(v17->f0x9c_32);
        if (v24 != NULL) {
            sub_1453a7f50(((struct s_1453a7f50_0 *)(sub_1453a7e30(((struct s_1403e5eb0_0 *)(v24)), 0))), ((struct s_1453a7f50_1 *)(local_4ed8)));
            sub_1453a7ea0(((struct s_1453a7ea0_0 *)(((char *)((void *)v24)) + 160)), local_4ed8);
            *(uint8_t *)local_4ed8 = *(uint8_t *)local_4ed8 | 0x20;
            *(uint8_t *)&local_4ed8[6] = *(uint8_t *)&local_4ed8[6] | 4;
            *(uint8_t *)&local_4ed8[7] = *(uint8_t *)&local_4ed8[7] | 8;
            *(uint8_t *)&local_4ed8[1] = *(uint8_t *)&local_4ed8[1] | 0x20;
            a1->f0xd8_32 = 0x3f000000;
            ((void (*)(FD_ANYARGS))sub_1411edba0)(v24,   &v25);
            a1->f0xcc_64 = v_fmul32x4(v_shuffle32x4(v25, (uint128_t)*(uint32_u *)(((char *)(sub_1453a7e30(((struct s_1403e5eb0_0 *)(v24)), 0))) + 28), 0, 4, 2, 3), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
            a1->f0xdc_8 = a1->f0xdc_8 | 1;
            v26 = local_4e78;
            local_4eb8 = v26;
            local_4ea8 = *(uint128_t *)v23;
            sub_140eda650(((struct s_140eda650_0 *)(local_4158)), v17, &local_4eb8, &local_4ea8);
            v27 = local_4ef0;
            *(ptr_u *)&local_4158[56] = local_4ed8;
            *(uint32_u *)&local_4158[64] = v27;
            *(ptr_u *)&local_4158[72] = local_4d58;
            *(uint32_u *)&local_4158[80] = 0x47c34ff3;
            sub_140edb250(((struct s_1403fb050_0 *)(v2)), ((struct s_140edb250_1 *)(local_4158)));
        }
    }
    return;
}

void sub_143c51810(struct class_146537470 *a1, struct s_143c51810_1 *a2)
{
    uint64_t v1, v5, v12, v14, v15, v16, v17, v20, v35, v36;
    struct class_1465374c0 *v2, *v4;
    struct s_143c51810_33 *v3;
    uint128_t v6, v10, v11, v23, v30, v32, v34;
    void *v7, *v9, *v21, *v29;
    struct s_14522b9d0_1 *v8;
    struct s_143c51810_34 *v13;
    bool v18;
    uint32_t v19;
    struct class_1465f6180 *v22, *v26, *v31, *v33;
    uint8_t v24, v25;
    uint32_t v27, v28;
    uint8_t local_4d5a;
    uint8_t local_4d59;
    uint128_t local_4d58;
    uint128_t local_4d48;
    uint128_t local_4d38;
    uint128_t local_4d28;
    uint128_t local_4d18;
    uint128_t local_4d08;
    uint128_t local_4cf8;
    uint128_t local_4ce8;
    uint8_t local_4cd8[32];
    uint8_t local_4cb8[129];
    uint8_t local_4c28[56];
    uint8_t local_4bf0[48];
    uint8_t local_4bb8[56];

    __chkstk();
    local_4d59 = 0;
    local_4d5a = 0;
    v1 = sub_143c52ae0(a1, &local_4d59, &local_4d5a, a2);
    if (local_4d59 != 1) {
        if ((uint8_t)v1 == 0) {
            return;
        }
        a1->f0x20c_32 = *(uint32_u *)&g_14abbef40;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2)   != 0) {
            sub_143c52e90(a1, ((struct s_143c52e90_1 *)(local_4c28)));
            a1->f0x230_32 = *(uint32_u *)local_4c28;
            *(uint128_u *)(((char *)((void *)a1)) + 568) = *(uint128_u *)&local_4c28[8];
            a1->f0x248_64 = *(uint64_u *)&local_4c28[24];
            *(uint128_t *)(((char *)((void *)a1)) + 592) = *(uint128_t *)&local_4c28[32];
            a1->f0x25d_64 = *(uint64_u *)&local_4c28[45];
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 616)), ((struct s_1400028d0_0 *)(local_4bf0)));
            a1->f0x280_64 = *(uint64_u *)&local_4bf0[24];
            a1->f0x290_64 = *(uint64_u *)&local_4bf0[40];
            if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)a1)) + 560))) == 0) {
                return;
            }
        }
        v2 = (struct class_1465374c0 *)a1->f0x220_64;
        if (sub_1406b8d20(((void *)(v2->f0x8_64))) == 0) {
            return;
        }
        if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)a1)) + 32))) == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_143c51810_33 *)sub_143c530e0(((struct s_1406b89f0_32 *)(*(uint64_u *)(a1->f0x1f8_64 + 8))));
        }
        v2->vt->vf6(v2, &local_4d58);
        if (v3 != NULL) {
            local_4d38 = *(uint128_t *)(v3->f0x0_64 + 112);
            sub_144dc3790(&local_4d38, &local_4d58);
        }
        a2->f0x8_32 = *(uint32_u *)&g_14abbef40;
        v4 = (struct class_1465374c0 *)a1->f0x220_64;
        v5 = ((uint64_t)(sub_1452dd840(((void *)(v4->f0x8_64)))));
        *(uint64_u *)&local_4cd8[16] = 0;
        *(uint32_u *)&local_4cd8[24] = 0xffffffff;
        *(uint64_u *)&local_4cd8[8] = 0x20000000180;
        *(uint64_u *)local_4cd8 = v5;
        v6 = VCALL(a2, 2)(a2, v4);
        v7 = *(ptr_u *)&g_14ab7f678;
        local_4ce8 = local_4d58;
        v8 = (struct s_14522b9d0_1 *)sub_14150d210(v7, &local_4ce8, v6, local_4cd8, 0xbf800000, 0);
        if (v8 == NULL) {
            return;
        }
        a2->f0x8_32 = 0;
        v9 = *(ptr_u *)&g_14ab7f678;
        local_4d48 = local_4d58;
        sub_14522b9d0(v9, v8, &local_4d48, &local_4cf8, 0x3dcccccd, 0x3f800000);
        sub_14160b070(((struct s_14160b070_0 *)(local_4c28)));
        v10 = local_4d58;
        v11 = local_4cf8;
        *(v256_u *)&local_4bb8[24] = *(v256_u *)local_4cd8;
        local_4d08 = v10;
        local_4d18 = v11;
        VCALL(a2, 3)(a2, local_4c28, a1, a1->f0x220_64, &local_4d18, &local_4d08, v3);
        v12 = sub_14160a7b0(((struct s_140004b40_0 *)(*(uint64_u *)&g_14ab7f678)), ((struct s_14143b1a0_1 *)(local_4c28)), 0);
        a2->f0xc_32 = *(uint32_u *)&g_14abbef40;
        if ((uint8_t)v12 != 0) {
            if (*(uint16_u *)&local_4bb8[8] >= 2) {
                if (a1->f0x1e8_64 == 0) {
                    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951410));
                    v14 = v13->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v14 == 0xfffffe) break;
                        v15 = (uint64_t)(uint32_t)v14 << 2;
                        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0xffffff) | (v14 & 0xffffffff00000000);
                        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
                        v18 = v14 == v17;
                        if (v14 == v17) {
                            v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                            v20 = v13->f0x28_64 + v15;
                            *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
                            v21 = (void *)v13->f0x0_64;
                            if (v21 == NULL) break;
                            v22 = ((struct class_1465f6180 *)(((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14));
                            if (v13->f0x18_64 != 0) {
                                sub_14004c030(v13, v22);
                            }
                            ((struct class_1465f6180 *)(v22))->ctor();
                            a1->f0x1e8_64 = (uint64_t)v22;
                            goto L_b22;
                        }
                        v14 = v18 ? v14 : v17;
                    }
                    __trap("bp");
                }
            L_b22:
                a1->f0x204_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2, a1->f0x220_64);
                v23 = *(uint128_t *)(*(uint64_u *)local_4bb8 + ((uint64_t)((uint32_t)*(uint16_u *)&local_4bb8[8] - 1) << 6));
                sub_141a88a50(((struct s_141a88a50_0 *)(local_4cb8)));
                *(uint64_u *)&local_4cb8[48] = 0x4040000040400000;
                *(uint64_u *)&local_4cb8[56] = 0x4040000040400000;
                v24 = *(uint8_t *)&local_4cb8[128];
                v25 = local_4d5a;
                *(uint8_t *)&local_4cb8[128] = v24 | 1;
                *(uint128_t *)local_4cb8 = v23;
                v26 = (struct class_1465f6180 *)a1->f0x1e8_64;
                if (v25 == 1) {
                    v27 = v26->f0x14_32;
                    *(uint8_t *)&local_4cb8[128] = v24 | 7;
                    *(uint32_u *)&local_4cb8[64] = (v27 > 5 ? v27 : 5) - 5;
                    v28 = v26->f0x14_32;
                    *(uint32_u *)&local_4cb8[76] = v28 < 3 ? v28 : 3;
                }
                v29 = ((char *)((void *)a1)) + 16;
                sub_14160abc0(((struct s_14047f840_33 *)(v26)), ((struct s_140040120_33 *)(local_4bb8)), ((struct s_14060a5a0_3 *)(local_4cb8)));
                v30 = VCALL(a2, 5)(a2, a1->f0x220_64);
                if (as_f32((uint32_t)v30) > 0.0f) {
                    ((struct class_1465f6180 *)(a1->f0x1e8_64))->sub_143541fd0(v30, __noarg);
                }
                v31 = (struct class_1465f6180 *)a1->f0x1e8_64;
                v32 = *(uint128_t *)(((char *)((void *)v31)) + ((uint64_t)(v31->f0x14_32 - 1) << 6) + 32);
                VCALL(a2, 6)(a2, v29, v31, a1->f0x204_32);
                v33 = (struct class_1465f6180 *)a1->f0x1e8_64;
                local_4d28 = v32;
                ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v33, &local_4d28,   &v34);
                a1->f0x200_32 = v34;
                if (*(float_u *)&local_4bb8[20] >= *(float_u *)&local_4c28[52]) {
                    a2->f0xc_32 = 0;
                }
            }
        }
        if (*(uint16_u *)&local_4bb8[10] != 0) {
            v35 = *(uint64_u *)local_4bb8;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
        }
        if (*(uint16_u *)&local_4bf0[42] != 0) {
            v36 = *(uint64_u *)&local_4bf0[32];
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
        }
    } else {
        a2->f0xc_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

int8_t class_1465375a0::vf5(void *a2)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = this->f0x208_32;
    if (v1 == 1) {
        local_18 = *(uint128_t *)a2;
        this->sub_143c51d70(&local_18);
    }
    return v1 == 1;
}

void class_1465375a0::sub_143c51d70(void *a2)
{
    void *v1, *v11, *v12, *v27;
    int32_t v2;
    struct s_143c51d70_35 *v3;
    uint64_t v4, v5, v6, v7, v10, v17, v18;
    bool v8, v23;
    uint32_t v9;
    uint64_t v13;
    struct s_143c51d70_32 *v14;
    uint128_t v15, v16, v19, v20, v21, v22, v26;
    struct s_143c51d70_33 *v24;
    struct s_1411edba0_0 *v25;
    uint32_t local_45c4;
    uint32_t local_45c0;
    uint32_t local_45bc;
    uint8_t local_45b8[16];
    uint128_t local_45a8;
    uint8_t local_4598[16];
    uint8_t local_4588[16];
    uint128_t local_4578;
    uint128_t local_4568;
    uint128_t local_4558;
    uint8_t local_4548[8];
    uint8_t local_4348[64];
    uint8_t local_3f48[16104];

    __chkstk();
    v1 = ((char *)((void *)this)) + 192;
    if ((this->f0xdc_8 & 4) != 0) {
        *(uint128_t *)local_45b8 = 0;
        local_45bc = 0;
        local_45c4 = 64;
        *(v256_u *)&local_3f48[100] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_3f48[68] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_3f48[36] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_3f48[4] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(uint32_u *)local_3f48 = 1;
        *(uint32_u *)&local_3f48[132] = 0;
        *(uint32_u *)&local_3f48[2240] = 0;
        if ((uint8_t)sub_1405ea970(((struct s_1403fb050_0 *)(v1)), &local_45c0, &local_45bc, local_45b8, ((uint64_t)(local_4348)), ((uint64_t)(&local_45c4)), ((uint64_t)(local_4548)), ((uint64_t)(local_3f48))) == 0) {
            return;
        }
        v2 = local_45c4;
        if (((v2 > 0) & (local_45c0 == 1)) != 1) {
            return;
        }
        if (this->f0x1e8_64 == 0) {
            v3 = ((struct s_143c51d70_35 *)(*(ptr_u *)&g_14a951410));
            v4 = v3->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == 0xfffffe) break;
                v5 = (uint64_t)(uint32_t)v4 << 2;
                v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
                v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
                v8 = v4 == v7;
                if (v4 == v7) {
                    v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                    v10 = v3->f0x28_64 + v5;
                    *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                    v11 = (void *)v3->f0x0_64;
                    if (v11 == NULL) break;
                    v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                    if (v3->f0x18_64 != 0) {
                        sub_14004c030(((struct class_146628a10 *)(v3)), v12);
                    }
                    ((struct class_1465f6180 *)((struct class_1465f6180 *)v12))->ctor();
                    this->f0x1e8_64 = (uint64_t)v12;
                    v13 = local_45c4;
                    goto L_b21;
                }
                v4 = v8 ? v4 : v7;
            }
            __trap("bp");
        }
        v13 = (uint32_t)v2;
    L_b21:
        this->sub_143c52810(this->f0x204_32, local_4348, v13, ((uint64_t)(local_3f48)));
    } else {
        if (this->f0x1f0_64 == 0) {
            return;
        }
        local_4558 = *(uint128_t *)a2;
        if ((uint8_t)this->sub_143c52980(&local_4558) == 0) {
            return;
        }
        this->f0x20c_32 = *(uint32_u *)&g_14abbef40;
        v14 = ((struct s_1406b89f0_32 *)(*(ptr_u *)(this->f0x1f8_64 + 8)));
        if (v14 == NULL) {
            return;
        }
        v15 = *(uint128_t *)a2;
        v16 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v17 = 0;
        do {
            v18 = v14->f0x0_64;
            v19 = v_fsub32x4(*(uint128_t *)(v18 + 528), v15);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = (v_fcmp_ugt32x4(v22, v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            v17 = v23 ? v18 : v17;
            if (v23) {
                v16 = v22;
            }
            v14 = (struct s_143c51d70_32 *)v14->f0x8_64;
        } while (v14 != NULL);
        if (v17 != 0) {
            v24 = ((struct s_143c51d70_33 *)(*(ptr_u *)v17));
            sub_1400f9050(((struct s_1400f9050_0 *)(local_3f48)), ((struct s_1400016d0_33 *)(v24)));
            local_4568 = *(uint128_t *)a2;
            this->f0x219_8 = (uint8_t)sub_144f93fb0(&local_4568, ((struct s_1400f8c10_1 *)(local_3f48)), 0);
            *(uint16_u *)&local_3f48[310] = 0xffff;
            *(uint128_t *)&local_3f48[16] = 0;
            *(uint64_u *)&local_3f48[288] = 0;
            *(uint8_t *)&local_3f48[308] = 0;
            *(uint16_u *)&local_3f48[646] = 0xffff;
            *(uint128_t *)&local_3f48[352] = 0;
            *(uint64_u *)&local_3f48[624] = 0;
            *(uint8_t *)&local_3f48[644] = 0;
            *(uint16_u *)&local_3f48[982] = 0xffff;
            *(uint128_t *)&local_3f48[688] = 0;
            *(uint64_u *)&local_3f48[960] = 0;
            *(uint8_t *)&local_3f48[980] = 0;
            *(uint16_u *)&local_3f48[1318] = 0xffff;
            *(uint128_t *)&local_3f48[1024] = 0;
            *(uint64_u *)&local_3f48[1296] = 0;
            *(uint8_t *)&local_3f48[1316] = 0;
            *(uint16_u *)&local_3f48[1654] = 0xffff;
            *(uint32_u *)&local_3f48[1636] = 0;
            *(uint128_t *)&local_3f48[1360] = 0;
            *(uint32_u *)&local_3f48[1632] = 0;
            *(uint8_t *)&local_3f48[1652] = 0;
            *(uint16_u *)&local_3f48[1990] = 0xffff;
            *(uint128_t *)&local_3f48[1696] = 0;
            *(uint64_u *)&local_3f48[1968] = 0;
            *(uint8_t *)&local_3f48[1988] = 0;
            *(uint16_u *)&local_3f48[2326] = 0xffff;
            *(uint128_t *)&local_3f48[2032] = 0;
            *(uint64_u *)&local_3f48[2304] = 0;
            *(uint8_t *)&local_3f48[2324] = 0;
            *(uint16_u *)&local_3f48[2662] = 0xffff;
            *(uint128_t *)&local_3f48[2368] = 0;
            *(uint64_u *)&local_3f48[2640] = 0;
            *(uint8_t *)&local_3f48[2660] = 0;
            *(uint16_u *)&local_3f48[2998] = 0xffff;
            *(uint128_t *)&local_3f48[2704] = 0;
            *(uint64_u *)&local_3f48[2976] = 0;
            *(uint8_t *)&local_3f48[2996] = 0;
            *(uint16_u *)&local_3f48[3334] = 0xffff;
            *(uint128_t *)&local_3f48[3040] = 0;
            *(uint64_u *)&local_3f48[3312] = 0;
            *(uint8_t *)&local_3f48[3332] = 0;
            *(uint16_u *)&local_3f48[3670] = 0xffff;
            *(uint128_t *)&local_3f48[3376] = 0;
            *(uint64_u *)&local_3f48[3648] = 0;
            *(uint8_t *)&local_3f48[3668] = 0;
            *(uint16_u *)&local_3f48[4006] = 0xffff;
            *(uint128_t *)&local_3f48[3712] = 0;
            *(uint64_u *)&local_3f48[3984] = 0;
            *(uint8_t *)&local_3f48[4004] = 0;
            *(uint16_u *)&local_3f48[4342] = 0xffff;
            *(uint128_t *)&local_3f48[4048] = 0;
            *(uint64_u *)&local_3f48[4320] = 0;
            *(uint8_t *)&local_3f48[4340] = 0;
            *(uint16_u *)&local_3f48[4678] = 0xffff;
            *(uint128_t *)&local_3f48[4384] = 0;
            *(uint64_u *)&local_3f48[4656] = 0;
            *(uint8_t *)&local_3f48[4676] = 0;
            *(uint16_u *)&local_3f48[5014] = 0xffff;
            *(uint32_u *)&local_3f48[4996] = 0;
            *(uint128_t *)&local_3f48[4720] = 0;
            *(uint32_u *)&local_3f48[4992] = 0;
            *(uint8_t *)&local_3f48[5012] = 0;
            *(uint16_u *)&local_3f48[5350] = 0xffff;
            *(uint32_u *)&local_3f48[5332] = 0;
            *(uint128_t *)&local_3f48[5056] = 0;
            *(uint32_u *)&local_3f48[5328] = 0;
            *(uint8_t *)&local_3f48[5348] = 0;
            *(uint16_u *)&local_3f48[5686] = 0xffff;
            *(uint32_u *)&local_3f48[5668] = 0;
            *(uint128_t *)&local_3f48[5392] = 0;
            *(uint32_u *)&local_3f48[5664] = 0;
            *(uint8_t *)&local_3f48[5684] = 0;
            *(uint16_u *)&local_3f48[6022] = 0xffff;
            *(uint32_u *)&local_3f48[6004] = 0;
            *(uint128_t *)&local_3f48[5728] = 0;
            *(uint32_u *)&local_3f48[6000] = 0;
            *(uint8_t *)&local_3f48[6020] = 0;
            *(uint16_u *)&local_3f48[6358] = 0xffff;
            *(uint32_u *)&local_3f48[6340] = 0;
            *(uint128_t *)&local_3f48[6064] = 0;
            *(uint32_u *)&local_3f48[6336] = 0;
            *(uint8_t *)&local_3f48[6356] = 0;
            *(uint16_u *)&local_3f48[6694] = 0xffff;
            *(uint32_u *)&local_3f48[6676] = 0;
            *(uint128_t *)&local_3f48[6400] = 0;
            *(uint32_u *)&local_3f48[6672] = 0;
            *(uint8_t *)&local_3f48[6692] = 0;
            *(uint16_u *)&local_3f48[7030] = 0xffff;
            *(uint32_u *)&local_3f48[7012] = 0;
            *(uint128_t *)&local_3f48[6736] = 0;
            *(uint32_u *)&local_3f48[7008] = 0;
            *(uint8_t *)&local_3f48[7028] = 0;
            *(uint16_u *)&local_3f48[7366] = 0xffff;
            *(uint32_u *)&local_3f48[7348] = 0;
            *(uint128_t *)&local_3f48[7072] = 0;
            *(uint32_u *)&local_3f48[7344] = 0;
            *(uint8_t *)&local_3f48[7364] = 0;
            *(uint16_u *)&local_3f48[7702] = 0xffff;
            *(uint32_u *)&local_3f48[7684] = 0;
            *(uint128_t *)&local_3f48[7408] = 0;
            *(uint32_u *)&local_3f48[7680] = 0;
            *(uint8_t *)&local_3f48[7700] = 0;
            *(uint16_u *)&local_3f48[8038] = 0xffff;
            *(uint32_u *)&local_3f48[8020] = 0;
            *(uint128_t *)&local_3f48[7744] = 0;
            *(uint32_u *)&local_3f48[8016] = 0;
            *(uint8_t *)&local_3f48[8036] = 0;
            *(uint16_u *)&local_3f48[8374] = 0xffff;
            *(uint32_u *)&local_3f48[8356] = 0;
            *(uint128_t *)&local_3f48[8080] = 0;
            *(uint32_u *)&local_3f48[8352] = 0;
            *(uint8_t *)&local_3f48[8372] = 0;
            *(uint16_u *)&local_3f48[8710] = 0xffff;
            *(uint32_u *)&local_3f48[8692] = 0;
            *(uint128_t *)&local_3f48[8416] = 0;
            *(uint32_u *)&local_3f48[8688] = 0;
            *(uint8_t *)&local_3f48[8708] = 0;
            *(uint16_u *)&local_3f48[9046] = 0xffff;
            *(uint32_u *)&local_3f48[9028] = 0;
            *(uint128_t *)&local_3f48[8752] = 0;
            *(uint32_u *)&local_3f48[9024] = 0;
            *(uint8_t *)&local_3f48[9044] = 0;
            *(uint16_u *)&local_3f48[9382] = 0xffff;
            *(uint32_u *)&local_3f48[9364] = 0;
            *(uint128_t *)&local_3f48[9088] = 0;
            *(uint32_u *)&local_3f48[9360] = 0;
            *(uint8_t *)&local_3f48[9380] = 0;
            *(uint16_u *)&local_3f48[9718] = 0xffff;
            *(uint32_u *)&local_3f48[9700] = 0;
            *(uint128_t *)&local_3f48[9424] = 0;
            *(uint32_u *)&local_3f48[9696] = 0;
            *(uint8_t *)&local_3f48[9716] = 0;
            *(uint16_u *)&local_3f48[10054] = 0xffff;
            *(uint32_u *)&local_3f48[10036] = 0;
            *(uint128_t *)&local_3f48[9760] = 0;
            *(uint32_u *)&local_3f48[10032] = 0;
            *(uint8_t *)&local_3f48[10052] = 0;
            *(uint16_u *)&local_3f48[10390] = 0xffff;
            *(uint32_u *)&local_3f48[10372] = 0;
            *(uint128_t *)&local_3f48[10096] = 0;
            *(uint32_u *)&local_3f48[10368] = 0;
            *(uint8_t *)&local_3f48[10388] = 0;
            *(uint16_u *)&local_3f48[10726] = 0xffff;
            *(uint32_u *)&local_3f48[10708] = 0;
            *(uint128_t *)&local_3f48[10432] = 0;
            *(uint32_u *)&local_3f48[10704] = 0;
            *(uint8_t *)&local_3f48[10724] = 0;
            *(uint16_u *)&local_3f48[11062] = 0xffff;
            *(uint32_u *)&local_3f48[11044] = 0;
            *(uint128_t *)&local_3f48[10768] = 0;
            *(uint32_u *)&local_3f48[11040] = 0;
            *(uint8_t *)&local_3f48[11060] = 0;
            *(uint16_u *)&local_3f48[11398] = 0xffff;
            *(uint32_u *)&local_3f48[11380] = 0;
            *(uint128_t *)&local_3f48[11104] = 0;
            *(uint32_u *)&local_3f48[11376] = 0;
            *(uint8_t *)&local_3f48[11396] = 0;
            *(uint16_u *)&local_3f48[11734] = 0xffff;
            *(uint32_u *)&local_3f48[11716] = 0;
            *(uint128_t *)&local_3f48[11440] = 0;
            *(uint32_u *)&local_3f48[11712] = 0;
            *(uint8_t *)&local_3f48[11732] = 0;
            *(uint16_u *)&local_3f48[12070] = 0xffff;
            *(uint32_u *)&local_3f48[12052] = 0;
            *(uint128_t *)&local_3f48[11776] = 0;
            *(uint32_u *)&local_3f48[12048] = 0;
            *(uint8_t *)&local_3f48[12068] = 0;
            *(uint16_u *)&local_3f48[12406] = 0xffff;
            *(uint32_u *)&local_3f48[12388] = 0;
            *(uint128_t *)&local_3f48[12112] = 0;
            *(uint32_u *)&local_3f48[12384] = 0;
            *(uint8_t *)&local_3f48[12404] = 0;
            *(uint16_u *)&local_3f48[12742] = 0xffff;
            *(uint32_u *)&local_3f48[12724] = 0;
            *(uint128_t *)&local_3f48[12448] = 0;
            *(uint32_u *)&local_3f48[12720] = 0;
            *(uint8_t *)&local_3f48[12740] = 0;
            *(uint16_u *)&local_3f48[13078] = 0xffff;
            *(uint32_u *)&local_3f48[13060] = 0;
            *(uint128_t *)&local_3f48[12784] = 0;
            *(uint32_u *)&local_3f48[13056] = 0;
            *(uint8_t *)&local_3f48[13076] = 0;
            *(uint16_u *)&local_3f48[13414] = 0xffff;
            *(uint32_u *)&local_3f48[13396] = 0;
            *(uint128_t *)&local_3f48[13120] = 0;
            *(uint32_u *)&local_3f48[13392] = 0;
            *(uint8_t *)&local_3f48[13412] = 0;
            *(uint16_u *)&local_3f48[13750] = 0xffff;
            *(uint32_u *)&local_3f48[13732] = 0;
            *(uint128_t *)&local_3f48[13456] = 0;
            *(uint32_u *)&local_3f48[13728] = 0;
            *(uint8_t *)&local_3f48[13748] = 0;
            *(uint16_u *)&local_3f48[14086] = 0xffff;
            *(uint32_u *)&local_3f48[14068] = 0;
            *(uint128_t *)&local_3f48[13792] = 0;
            *(uint32_u *)&local_3f48[14064] = 0;
            *(uint8_t *)&local_3f48[14084] = 0;
            *(uint16_u *)&local_3f48[14422] = 0xffff;
            *(uint32_u *)&local_3f48[14404] = 0;
            *(uint128_t *)&local_3f48[14128] = 0;
            *(uint32_u *)&local_3f48[14400] = 0;
            *(uint8_t *)&local_3f48[14420] = 0;
            *(uint16_u *)&local_3f48[14758] = 0xffff;
            *(uint32_u *)&local_3f48[14740] = 0;
            *(uint128_t *)&local_3f48[14464] = 0;
            *(uint32_u *)&local_3f48[14736] = 0;
            *(uint8_t *)&local_3f48[14756] = 0;
            *(uint16_u *)&local_3f48[15094] = 0xffff;
            *(uint32_u *)&local_3f48[15076] = 0;
            *(uint128_t *)&local_3f48[14800] = 0;
            *(uint32_u *)&local_3f48[15072] = 0;
            *(uint8_t *)&local_3f48[15092] = 0;
            *(uint16_u *)&local_3f48[15430] = 0xffff;
            *(uint32_u *)&local_3f48[15412] = 0;
            *(uint128_t *)&local_3f48[15136] = 0;
            *(uint32_u *)&local_3f48[15408] = 0;
            *(uint8_t *)&local_3f48[15428] = 0;
            *(uint16_u *)&local_3f48[15766] = 0xffff;
            *(uint32_u *)&local_3f48[15748] = 0;
            *(uint128_t *)&local_3f48[15472] = 0;
            *(uint32_u *)&local_3f48[15744] = 0;
            *(uint8_t *)&local_3f48[15764] = 0;
            *(uint16_u *)&local_3f48[16102] = 0xffff;
            *(uint32_u *)&local_3f48[16084] = 0;
            *(uint128_t *)&local_3f48[15808] = 0;
            *(uint32_u *)&local_3f48[16080] = 0;
            *(uint32_u *)local_45b8 = 0;
            *(uint8_t *)&local_3f48[16100] = 0;
            local_4578 = *(uint128_t *)a2;
            sub_143c52a10(((void *)(*(uint64_u *)(this->f0x1f8_64 + 8))), ((uint64_t)(local_3f48)), ((uint64_t)(local_45b8)), ((uint64_t)(&local_4578)));
            v25 = (struct s_1411edba0_0 *)sub_144dd79f0(v24->f0x9c_32);
            if (v25 != NULL) {
                sub_1453a7f50(((struct s_1453a7f50_0 *)(sub_1453a7e30(((struct s_1403e5eb0_0 *)(v25)), 0))), ((struct s_1453a7f50_1 *)(local_4548)));
                sub_1453a7ea0(((struct s_1453a7ea0_0 *)(((char *)((void *)v25)) + 160)), local_4548);
                *(uint8_t *)&local_4548[6] = *(uint8_t *)&local_4548[6] | 4;
                *(uint8_t *)&local_4548[7] = *(uint8_t *)&local_4548[7] | 8;
                *(uint8_t *)&local_4548[1] = *(uint8_t *)&local_4548[1] | 0x20;
                ((void (*)(FD_ANYARGS))sub_1411edba0)(v25,   &v26);
                this->f0xcc_64 = v_fmul32x4(v_shuffle32x4(v26, (uint128_t)*(uint32_u *)(((char *)(sub_1453a7e30(((struct s_1403e5eb0_0 *)(v25)), 0))) + 28), 0, 4, 2, 3), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
                this->f0xdc_8 = this->f0xdc_8 | 1;
                local_45a8 = *(uint128_t *)(((char *)((void *)v24)) + 112);
                sub_144dc3790(&local_45a8, local_4598);
                v27 = (void *)this->f0x1f0_64;
                VCALL(v27, 15)(v27, local_4588);
                sub_140eda650(((struct s_140eda650_0 *)(local_4348)), v24, local_4598, local_4588);
                *(ptr_u *)&local_4348[56] = local_4548;
                sub_140edb250(((struct s_1403fb050_0 *)(v1)), ((struct s_140edb250_1 *)(local_4348)));
            }
        }
    }
    return;
}

void class_1465375a0::sub_143c52810(float a2, void *a3, int32_t a4, uint64_t a5)
{
    uint128_t v1, v11;
    uint64_t v2, v3, v4;
    void *v5;
    uint8_t v6;
    struct class_1465f6180 *v7, *v10;
    uint32_t v8, v9;
    uint128_t local_c8;
    uint8_t local_b8[129];

    sub_143c4fe50(((struct s_143c4fe50_0 *)(((char *)((void *)this)) + 16)), ((void *)(this->f0x1e8_64)), 2.5f, 2.5f, 0x41700000, 0xbf800000, a2, 1);
    ((void (*)(FD_ANYARGS))sub_143c52a90)(*(uint64_u *)(this->f0x1f8_64 + 8),   &v1);
    if (a4 >= 1) {
        v2 = (uint64_t)(uint32_t)a4 << 4;
        v3 = 0;
        do {
            v4 = (uint64_t)a3 + v3 + 8;
            *(float_u *)v4 = as_f32((uint32_t)v1) + *(float_u *)v4;
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    v5 = (void *)a5;
    sub_141a88a50(((struct s_141a88a50_0 *)(local_b8)));
    v6 = *(uint8_t *)&local_b8[128];
    *(uint8_t *)&local_b8[128] = v6 | 1;
    *(uint128_t *)local_b8 = *(uint128_t *)(((char *)(a3)) + ((int64_t)a4 << 4) - 16);
    v7 = (struct class_1465f6180 *)this->f0x1e8_64;
    v8 = v7->f0x14_32;
    if ((int32_t)v8 < 1) {
        sub_140e6fb70(((struct s_14047f840_33 *)(v7)));
        v7 = (struct class_1465f6180 *)this->f0x1e8_64;
    } else if (this->f0x218_8 != 1) {
        sub_140e6fb70(((struct s_14047f840_33 *)(v7)));
        v7 = (struct class_1465f6180 *)this->f0x1e8_64;
    } else {
        v9 = this->f0x214_32;
        if (v9 >= v8) {
            sub_140e6fb70(((struct s_14047f840_33 *)(v7)));
            v7 = (struct class_1465f6180 *)this->f0x1e8_64;
        } else {
            *(uint8_t *)&local_b8[128] = v6 | 7;
            *(uint32_u *)&local_b8[64] = (v9 > 10 ? v9 : 10) - 10;
            *(uint32_u *)&local_b8[76] = 1;
        }
    }
    ((struct class_1465f6180 *)(v7))->sub_1435420c0(a3, (uint32_t)a4, v5, ((uint64_t)(local_b8)));
    v10 = (struct class_1465f6180 *)this->f0x1e8_64;
    local_c8 = *(uint128_t *)(((char *)((void *)v10)) + ((uint64_t)(v10->f0x14_32 - 1) << 6) + 32);
    ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v10, &local_c8,   &v11);
    this->f0x200_32 = v11;
    return;
}

int32_t class_1465375a0::sub_143c52980(void *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_1400f9050_1 *v3;
    uint128_t local_78;
    uint8_t local_68[80];

    v1 = sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)this)) + 32)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    if ((uint32_t)sub_144dc06c0(this->f0x20c_32) >= 2000 && this->f0x219_8 == 0) {
        v3 = (struct s_1400f9050_1 *)sub_143c52a80(((void *)(*(uint64_u *)(this->f0x1f8_64 + 8))));
        if (v3 != NULL) {
            sub_1400f9050(((struct s_1400f9050_0 *)(local_68)), v3);
            local_78 = *(uint128_t *)a2;
            if ((uint8_t)sub_144f93fb0(&local_78, ((struct s_1400f8c10_1 *)(local_68)), 0) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

void sub_143c52a10(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1400f9050_1 *v1;

    v1 = (struct s_1400f9050_1 *)sub_143c52a80(a1);
    if (v1 != NULL) {
        sub_1411f0200(a2, 48, a3, v1, a4, 0x42480000, 0, 0xbf800000, 0, 0, 0);
    }
    return;
}

void *sub_143c52a80(void *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return *(ptr_u *)*(uint64_u *)a1;
}

void sub_143c52a90(void *a1)
{
    struct s_143c52a90_32 *v1;

    v1 = (struct s_143c52a90_32 *)sub_143c52a80(a1);
    if (v1 != NULL) {
        (void)(*(uint64_u *)(sub_144e63d10(v1->f0x9c_32) + 2344) == 0);
    }
    return;
}

int32_t sub_143c52ae0(struct class_146537470 *a1, void *a2, void *a3, struct s_143c52ae0_3 *a4)
{
    uint64_t rsi;
    uint64_t v1, v23;
    uint32_t v2, v21, v24;
    void *v3, *v6;
    struct s_143c52ae0_32 *v4, *v25, *v34;
    struct s_143c52ae0_35 *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v26, v27, v28, v29, v30, v31, v32;
    struct s_143c52ae0_33 *v18;
    struct s_143c52ae0_34 *v19;
    int64_t v20;
    struct s_143c4d4d0_1 *v22;
    float v33;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[112];

    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    v1 = sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)a1)) + 32)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    if ((uint8_t)sub_143c53120(a4->f0x8_32) != 0) {
        return v2;
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x20c_32) <= 1999) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4)   != 0) {
        sub_143c52e90(a1, ((struct s_143c52e90_1 *)(local_d8)));
        v3 = ((char *)((void *)a1)) + 560;
        if ((uint8_t)sub_140753970(((struct s_140753860_32 *)(v3)), ((struct s_140753970_1 *)(local_d8))) == 0) {
            if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(v3))) == 0) {
                return v2;
            }
            if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(local_d8))) == 0) {
                return v2;
            }
            if ((uint8_t)sub_14085e280(((struct s_140753860_32 *)(local_d8)), &local_128) == 0) {
                return v2;
            }
            v4 = ((struct s_1406b89f0_32 *)(*(ptr_u *)(a1->f0x1f8_64 + 8)));
            v5 = (struct s_143c52ae0_35 *)sub_143c530e0(v4);
            if (v5 == NULL) {
                return v2;
            }
            v6 = (void *)v5->f0x0_64;
            if (v6 == NULL) {
                return v2;
            }
            local_108 = *(uint128_t *)(((char *)(v6)) + 112);
            sub_144dc3790(&local_108, &local_118);
            v7 = *(uint128_t *)(((char *)(v6)) + 80);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_fsub32x4(local_128, local_118);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v_fmul32x4(v7, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15) & v_fmul32x4(rsqrtps(v15), v12))), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x4361000043610000, 0x4361000043610000), v15)) != 0) {
                    return v2;
                }
            }
        } else {
            v4 = ((struct s_1406b89f0_32 *)(*(ptr_u *)(a1->f0x1f8_64 + 8)));
        }
        v18 = (struct s_143c52ae0_33 *)sub_143c530e0(v4);
        if (v18 != NULL) {
            if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(local_d8))) != 0) {
                v19 = (struct s_143c52ae0_34 *)sub_1407f8f80(v18);
                v20 = sub_143c4de80(v18->f0x368_32, v18->f0x36c_32);
                v22 = (struct s_143c4d4d0_1 *)v19->f0x8_64;
                v21 = v19->f0x0_32;
                if ((uint8_t)sub_1407f8f90(v21, v22) != 0) {
                    v23 = sub_143c4d8d0(a1->f0x28_32, ((void *)(a1->f0x30_64)), v21, v22);
                    if ((int32_t)v20 >= 1 && (uint8_t)v23 != 0) {
                        if ((int32_t)v20 < (int32_t)sub_143c4d4d0(v21, v22)) {
                            sub_143c4d4f0(v21, v22, &local_128, (uint32_t)v20);
                            v24 = (uint32_t)v20 - 1;
                            sub_143c4d4f0(v19->f0x0_32, ((void *)(v19->f0x8_64)), &local_118, v24);
                            v25 = (struct s_143c52ae0_32 *)a1->f0x1f8_64;
                            v26 = local_118;
                            v27 = local_128;
                            VCALL(v25, 6)(v25, &local_e8, &local_118, v24);
                            sub_14085e280(((struct s_140753860_32 *)(local_d8)), &local_f8);
                            v28 = v_fsub32x4(local_e8, local_f8);
                            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                            if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                                v31 = v_shuffle32x4(v_fmul32x4(v28, v_fsub32x4(v27, v26)), 0, 0, 1, 2, 7);
                                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    *(uint8_t *)a2 = 1;
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v33 = a1->f0x200_f32;
    v34 = (struct s_143c52ae0_32 *)a1->f0x1f8_64;
    do {
        v34 = (struct s_143c52ae0_32 *)v34->f0x8_64;
        if (v34 == NULL) {
            return 0;
        }
    } while (!(25.0f + *(float_u *)(v34->f0x0_64 + 632) > v33));
    *(uint8_t *)a3 = 1;
    return v2;
}

void sub_143c52e90(struct class_146537470 *a1, struct s_143c52e90_1 *a2)
{
    struct s_143c52e90_33 *v1, *v18;
    struct s_143c52e90_34 *v2, *v9;
    float v3, v15, v28;
    struct s_143c52e90_35 *v4, *v20;
    int32_t v5, v21;
    uint64_t v6, v8, v23;
    void *v7, *v10;
    struct class_1465374c0 *v11, *v24;
    uint128_t v12, v13, v14, v25, v26, v27;
    bool v16, v29;
    struct s_143c52e90_36 *v17;
    struct s_143c52e90_37 *v19, *v22;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((struct s_1406b89f0_32 *)(*(ptr_u *)(a1->f0x1f8_64 + 8)));
    if (v1 != NULL) {
        local_90 = (uint64_t)a2;
        v2 = NULL;
        v3 = 0.0f;
        do {
            v4 = (struct s_143c52e90_35 *)v1->f0x0_64;
            v5 = v4->f0x24_32;
            if (v5 < 1) goto continue_b11;
            v6 = (int64_t)v5 * 112;
            v7 = ((char *)((void *)v4)) + 48;
            v8 = 0;
            do {
                v9 = ((struct s_140753860_32 *)(((char *)(v7)) + v8));
                if ((uint8_t)sub_1453f8be0(v9) == 0) goto continue_b10;
                v10 = ((char *)((void *)v4)) + v8;
                if (*(uint32_u *)(((char *)(v10)) + 148) != 3) goto continue_b10;
                if ((uint8_t)sub_140d4dcb0(*(uint32_u *)(((char *)(v10)) + 120)) == 0) goto continue_b10;
                sub_14085e280(v9, &local_78);
                v11 = (struct class_1465374c0 *)a1->f0x220_64;
                v11->vt->vf6(v11, &local_88);
                v12 = v_fsub32x4(local_88, local_78);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                v16 = ((v3 > v15) | (v2 == NULL)) != 0;
                if (!v16) {
                    v15 = v3;
                }
                v2 = v16 ? v9 : v2;
                v3 = v15;
            continue_b10:
                v8 = v8 + 112;
            } while (v6 != v8);
        continue_b11:
            v1 = (struct s_143c52e90_33 *)v1->f0x8_64;
        } while (v1 != NULL);
        if (v2 != NULL) {
            v17 = (struct s_143c52e90_36 *)local_90;
            *(v256_u *)v17 = *(v256_u *)v2;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v17)) + 32)), ((struct s_1404e9720_34 *)(((char *)((void *)v2)) + 32)));
            v17->f0x60_64 = v2->f0x60_64;
            return;
        }
        a2 = (struct s_143c52e90_1 *)local_90;
        v18 = ((struct s_1406b89f0_32 *)(*(ptr_u *)(a1->f0x1f8_64 + 8)));
        if (v18 != NULL) {
            v19 = NULL;
            do {
                v20 = (struct s_143c52e90_35 *)v18->f0x0_64;
                v21 = v20->f0x24_32;
                if (v21 < 1) goto continue_b23;
                v22 = ((struct s_140753860_32 *)(((char *)((void *)v20)) + 48));
                v23 = v21;
                do {
                    if ((uint8_t)sub_1453f8be0(v22) == 0) goto continue_b22;
                    sub_14085e280(v22, &local_78);
                    v24 = (struct class_1465374c0 *)a1->f0x220_64;
                    v24->vt->vf6(v24, &local_88);
                    v25 = v_fsub32x4(local_88, local_78);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                    v29 = ((v3 > v28) | (v19 == NULL)) != 0;
                    v19 = v29 ? v22 : v19;
                    if (!v29) {
                        v28 = v3;
                    }
                    v3 = v28;
                continue_b22:
                    v22 = ((struct s_140753860_32 *)(((char *)((void *)v22)) + 112));
                    v23 = v23 - 1;
                } while (v23 != 0);
            continue_b23:
                v18 = (struct s_143c52e90_33 *)v18->f0x8_64;
            } while (v18 != NULL);
            if (v19 != NULL) {
                *(v256_u *)a2 = *(v256_u *)v19;
                sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)a2)) + 32)), ((struct s_1404e9720_34 *)(((char *)((void *)v19)) + 32)));
                a2->f0x60_64 = v19->f0x60_64;
                return;
            }
        }
    }
    a2->f0x8_32 = 0;
    a2->f0x18_8 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a2)) + 32)));
    a2->f0x64_32 = 0;
    return;
}

struct s_143c530e0_16 *sub_143c530e0(struct s_143c530e0_0 *a1)
{
    struct s_143c530e0_16 *v1, *v3;
    float v2, v4;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = NULL;
    v2 = 0.0f;
    do {
        v3 = (struct s_143c530e0_16 *)a1->f0x0_64;
        if (v3->f0x0_64 == 0) goto continue_b6;
        v4 = v3->f0x278_f32;
        if (v1 == NULL || v4 > v2) {
            v1 = v3;
            v2 = v4;
        }
    continue_b6:
        a1 = (struct s_143c530e0_0 *)a1->f0x8_64;
    } while (a1 != NULL);
    return v1;
}

int8_t sub_143c53120(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = sub_144dc06c0(a1);
        v1 = (uint32_t)v2 > 0x2710;
    }
    return v1;
}

void sub_143c53140(struct class_146537470 *a1)
{
    struct s_143c53140_33 *v1;
    float v2;
    struct s_143c53140_34 *v3;
    struct s_143c53140_35 *v4;
    uint32_t v5;
    struct s_143c53140_36 *v6;
    int32_t v7;
    uint64_t v8;
    void *v9;
    uint128_t v10;

    if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)a1)) + 32))) == 0) {
        return;
    }
    v1 = ((struct s_1406b89f0_32 *)(*(ptr_u *)(a1->f0x1f8_64 + 8)));
    if (v1 == NULL) {
        return;
    }
    v2 = 0.0f;
    do {
        v3 = (struct s_143c53140_34 *)v1->f0x0_64;
        v4 = (struct s_143c53140_35 *)v3->f0x0_64;
        v3->f0x29c_32 = 0xbf800000;
        if (v4 == NULL) goto continue_b12;
        v5 = v4->f0x9c_32;
        v6 = (struct s_143c53140_36 *)sub_144da10f0(v5);
        if ((int8_t)v6->f0x3c1_8 > -1) goto continue_b12;
        v7 = v6->f0x3b8_32;
        if (v7 < 1) goto continue_b12;
        v8 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v8 << 2) + 850) << 16 == 0xcf0000) break;
            v8 = v8 + 1;
            if ((uint64_t)v7 == v8) goto continue_b12;
        }
        v9 = (void *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v5) + 1616))), 207);
        if (v9 != NULL) {
            ((void (*)(FD_ANYARGS))sub_1434580b0)(v9, v4,   &v10);
            v2 = f32_max_x86(v2, as_f32((uint32_t)v10));
        }
    continue_b12:
        v1 = (struct s_143c53140_33 *)v1->f0x8_64;
    } while (v1 != NULL);
    if (v2 > 0.0f) {
        a1->f0xb4_f32 = v2;
    }
    return;
}

int32_t sub_143c53230(struct class_1465374c0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_143c53ab0(a3);
    if ((uint8_t)sub_140688e20(a2) != 0) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v2 = (uint32_t)sub_143c53120(a2);
    }
    if (*(uint8_t *)(sub_1406b8d20(((void *)(a1->f0x8_64))) + 24) != 1) {
        v3 = 0;
    } else {
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & ((uint8_t)v1 ^ 1));
    }
    return v3;
}

int32_t sub_143c53290(struct s_143c53290_0 *a1, void *a2)
{
    struct s_143c53290_32 *v1;
    uint32_t v2;

    v1 = (struct s_143c53290_32 *)sub_143c502f0(a2);
    if (v1 == NULL || a1->f0x36_8 != 1) {
        return 0;
    }
    v2 = *(uint32_u *)(((char *)(sub_14122b490(((void *)(v1->f0x8_64)), v1->f0x10_16, 1))) + 272);
    return sub_143c4ef00(v2);
}

void sub_143c532e0(struct class_146537470 *a1)
{
    void *v1;
    struct s_143c532e0_32 *v2;
    struct s_143c532e0_33 *v3;
    struct class_1465374c0 *v4;
    uint128_t v5;
    uint32_t v6;
    struct s_143c532e0_36 *v7;
    struct s_143c4e950_1 *v8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[53];
    uint8_t local_70[48];

    if (__builtin_expect(!!((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)a1)) + 688))) != 0), 0)) {
        return;
    }
    sub_143c52e90(a1, ((struct s_143c52e90_1 *)(local_a8)));
    a1->f0x230_32 = *(uint32_u *)local_a8;
    *(uint128_u *)(((char *)((void *)a1)) + 568) = *(uint128_u *)&local_a8[8];
    a1->f0x248_64 = *(uint64_u *)&local_a8[24];
    *(uint128_t *)(((char *)((void *)a1)) + 592) = *(uint128_t *)&local_a8[32];
    a1->f0x25d_64 = *(uint64_u *)&local_a8[45];
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 616)), ((struct s_1400028d0_0 *)(local_70)));
    a1->f0x280_64 = *(uint64_u *)&local_70[24];
    a1->f0x290_64 = *(uint64_u *)&local_70[40];
    if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)a1)) + 560))) == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 672;
    v2 = (struct s_143c532e0_32 *)a1->f0x1f8_64;
    do {
        v2 = (struct s_143c532e0_32 *)v2->f0x8_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_143c532e0_33 *)v2->f0x0_64;
    } while (v3->f0x2b0_8 != 0);
    v4 = (struct class_1465374c0 *)a1->f0x220_64;
    v4->vt->vf6(v4, local_a8);
    v5 = *(uint128_t *)local_a8;
    v6 = *(uint32_u *)(*(uint64_u *)(v3->f0x0_64 + 32) + 612);
    local_e8 = v5;
    sub_143c53900(&local_b8, v6, &local_e8, __noarg);
    *(uint128_t *)local_a8 = v_shuffle32x4(v5, local_b8, 0, 1, 6, 3);
    v7 = (struct s_143c532e0_36 *)sub_143c502f0(((void *)(*(uint64_u *)(a1->f0x220_64 + 8))));
    v8 = (struct s_143c4e950_1 *)sub_14122b490(((void *)(v7->f0x8_64)), v7->f0x10_16, 1);
    local_c8 = *(uint128_t *)local_a8;
    sub_143c50910(((struct s_143c4fe50_0 *)(v1)), &local_c8, 0.0, 150.0f, 0x3f800000, 0x3f800000);
    local_d8 = *(uint128_t *)local_a8;
    sub_143c50390(((struct class_146537430 *)(v1)), v8, &local_d8);
    return;
}

int8_t sub_143c53490(struct class_146537470 *a1, void *a2)
{
    uint64_t v1, v20;
    void *v2;
    struct s_143c53490_32 *v3, *v5, *v16;
    float v4;
    struct class_1465374c0 *v6, *v15;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v21, v22, v23;
    struct s_1400f9050_1 *v14;
    struct s_143c53490_33 *v17;
    int32_t v18;
    struct s_14085e280_0 *v19;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_c8[112];

    *(uint8_t *)a2 = 0;
    v1 = sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)a1)) + 32)));
    if ((uint8_t)v1 == 0) {
        return 1;
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x20c_32) <= 1999) {
        return 0;
    }
    sub_143c52e90(a1, ((struct s_143c52e90_1 *)(local_c8)));
    v2 = ((char *)((void *)a1)) + 560;
    v3 = (struct s_143c53490_32 *)sub_140753970(((struct s_140753860_32 *)(v2)), ((struct s_140753970_1 *)(local_c8)));
    if ((uint8_t)(uint64_t)v3 == 0) {
        *(uint8_t *)a2 = 0;
        return 1;
    }
    v4 = a1->f0x200_f32;
    v5 = (struct s_143c53490_32 *)a1->f0x1f8_64;
    v3 = v5;
    for (;;) {
        v3 = (struct s_143c53490_32 *)v3->f0x8_64;
        if (v3 == NULL) break;
        if (15.0f + *(float_u *)(v3->f0x0_64 + 632) > v4) {
            *(uint8_t *)a2 = 1;
            return 1;
        }
    }
    if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(v2))) != 0) {
        sub_14085e280(((struct s_140753860_32 *)(v2)), &local_118);
        v6 = (struct class_1465374c0 *)a1->f0x220_64;
        v6->vt->vf6(v6, &local_138,   &v3);
        v7 = local_118;
        v8 = v_fsub32x4(v7, local_138);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (625.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            v11 = v_fsub32x4(v7, *(uint128_u *)(((char *)((void *)a1)) + 896));
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 64.0f) {
                *(uint8_t *)a2 = 0;
                return 1;
            }
        }
        v5 = (struct s_143c53490_32 *)a1->f0x1f8_64;
    }
    if (__builtin_expect(!!(a1->f0x219_8 == 0), 1)) {
        v14 = (struct s_1400f9050_1 *)sub_143c52a80(((void *)(v5->f0x8_64)));
        if (__builtin_expect(!!(v14 != NULL), 1)) {
            v15 = (struct class_1465374c0 *)a1->f0x220_64;
            v15->vt->vf6(v15, &local_138);
            sub_1400f9050(((struct s_1400f9050_0 *)(&local_118)), v14);
            local_128 = local_138;
            v3 = (struct s_143c53490_32 *)sub_144f93fb0(&local_128, ((struct s_1400f8c10_1 *)(&local_118)), 0);
            if ((uint8_t)(uint64_t)v3 != 0) {
                *(uint8_t *)a2 = 0;
                return 1;
            }
            v5 = (struct s_143c53490_32 *)a1->f0x1f8_64;
        }
    }
    v16 = (struct s_143c53490_32 *)v5->f0x8_64;
    if (v16 == NULL) {
        return 0;
    }
    do {
        v17 = (struct s_143c53490_33 *)v16->f0x0_64;
        v18 = v17->f0x24_32;
        if (v18 < 1) goto continue_b27;
        v19 = ((struct s_140753860_32 *)(((char *)((void *)v17)) + 48));
        v20 = v18;
        do {
            if ((uint8_t)sub_1453f8be0(v19) == 0) goto continue_b26;
            v3 = (struct s_143c53490_32 *)sub_14085e280(v19, &local_118);
            if ((uint8_t)(uint64_t)v3 != 0) {
                v21 = v_fsub32x4(local_118, *(uint128_u *)(((char *)((void *)v17)) + 528));
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                if (64.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                    *(uint8_t *)a2 = 0;
                    return 1;
                }
            }
        continue_b26:
            v19 = ((struct s_140753860_32 *)(((char *)((void *)v19)) + 112));
            v20 = v20 - 1;
        } while (v20 != 0);
    continue_b27:
        v16 = (struct s_143c53490_32 *)v16->f0x8_64;
    } while (v16 != NULL);
    return 0;
}

void sub_143c53700(struct class_146537470 *a1, uint64_t a2, void *a3, struct s_140753970_1 *a4)
{
    struct s_143c53700_32 *v1;
    struct s_143c53700_33 *v2, *v3;
    struct s_143c53700_34 *v4;
    int32_t v5;
    struct s_140753970_0 *v6;
    uint64_t v7;
    struct class_1465374c0 *v8, *v13;
    uint128_t v9, v10, v11;
    struct s_1411ef220_3 *v12;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_143c53700_32 *)a1->f0x1f8_64;
    local_90 = a2;
    v2 = (struct s_143c53700_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        do {
            v4 = (struct s_143c53700_34 *)v2->f0x0_64;
            v5 = v4->f0x24_32;
            if (v5 < 1) goto continue_b9;
            v6 = ((struct s_140753860_32 *)(((char *)((void *)v4)) + 48));
            v7 = v5;
            do {
                if ((uint8_t)sub_140753970(v6, a4) != 0) goto continue_b8;
                if ((uint8_t)sub_1453f8be0(v6) == 0) goto continue_b8;
                sub_14085e280(v6, &local_88);
                v8 = (struct class_1465374c0 *)a1->f0x220_64;
                v8->vt->vf6(v8, &local_78);
                v9 = v_fsub32x4(local_78, local_88);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 400.0f)) {
                    sub_143c538a0(v6, ((void *)(local_90)), a3);
                    if (*(int32_u *)a3 > 31) {
                        return;
                    }
                }
            continue_b8:
                v6 = ((struct s_140753860_32 *)(((char *)((void *)v6)) + 112));
                v7 = v7 - 1;
            } while (v7 != 0);
        continue_b9:
            v2 = (struct s_143c53700_33 *)v2->f0x8_64;
        } while (v2 != NULL);
        v3 = ((struct s_1406b89f0_32 *)(*(ptr_u *)(a1->f0x1f8_64 + 8)));
    }
    v12 = (struct s_1411ef220_3 *)sub_143c52a80(v3);
    if (v12 == NULL) {
        return;
    }
    v13 = (struct class_1465374c0 *)a1->f0x220_64;
    v13->vt->vf6(v13, &local_88);
    sub_1411ef220(((void *)(local_90)), 32, a3, v12, ((uint64_t)(&local_88)), 0x42480000, 1, 1, 0, 1, 1, 0);
    return;
}

void sub_143c538a0(struct s_14085e280_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint128_t local_28;

    if (*(int32_u *)a3 <= 31) {
        sub_14085e280(a1, &local_28);
        *(uint128_t *)(((char *)(a2)) + (int64_t)*(int32_u *)a3 * 96) = local_28;
        v1 = *(uint32_u *)a3;
        *(uint64_u *)(((char *)(a2)) + (int64_t)v1 * 96 + 36) = 0x451c400042480000;
        *(uint64_u *)(((char *)(a2)) + (int64_t)v1 * 96 + 44) = 0x4348000042c80000;
        *(uint32_u *)a3 = v1 + 1;
    }
    return;
}

void sub_143c53900(void *a1, uint32_t a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a3;
    v2 = v_fadd32x4(v1, u128(0x4248000000000000, 0x42480000));
    local_78 = v2;
    ((void (*)(FD_ANYARGS))sub_140483de0)(a2, &local_78, __noarg, a4,   &v3);
    local_88 = v2;
    ((void (*)(FD_ANYARGS))sub_140b483d0)(a2, &local_88, __noarg, __noarg,   &v4);
    v5 = v_fadd32x4(v1, u128(0xb612abcc00000000, 0x42480000b612abcc));
    v6 = (uint32_t)v3;
    v7 = (uint32_t)v4;
    local_98 = v5;
    ((void (*)(FD_ANYARGS))sub_140483de0)(a2, &local_98, __noarg, __noarg,   &v8);
    local_a8 = v5;
    ((void (*)(FD_ANYARGS))sub_140b483d0)(a2, &local_a8, __noarg, __noarg,   &v9);
    v10 = v_fadd32x4(v1, u128(0xc248000000000000, 0xb692abccc2480000));
    v11 = (uint32_t)v8;
    v12 = (uint32_t)v9;
    local_b8 = v10;
    ((void (*)(FD_ANYARGS))sub_140483de0)(a2, &local_b8, __noarg, __noarg,   &v13);
    local_c8 = v10;
    ((void (*)(FD_ANYARGS))sub_140b483d0)(a2, &local_c8, __noarg, __noarg,   &v14);
    v15 = v_fadd32x4(v1, u128(0x35200d9400000000, 0xc248000035200d94));
    v16 = (uint32_t)v13;
    v17 = (uint32_t)v14;
    local_d8 = v15;
    ((void (*)(FD_ANYARGS))sub_140483de0)(a2, &local_d8, __noarg, __noarg,   &v18);
    local_e8 = v15;
    ((void (*)(FD_ANYARGS))sub_140b483d0)(a2, &local_e8, __noarg, __noarg,   &v19);
    v20 = (uint32_t)v19;
    v21 = (uint32_t)v18;
    *(uint128_t *)a1 = v_fmuladd32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_shuffle32x4(v11, v11, 0, 0, 0, 0)), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_shuffle32x4(v21, v21, 0, 0, 0, 0)), u128(0x3e4ccccc3e4ccccc, 0x3e4ccccc3e4ccccc), v_fmuladd32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_shuffle32x4(v7, v7, 0, 0, 0, 0)), v_shuffle32x4(v12, v12, 0, 0, 0, 0)), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v20, v20, 0, 0, 0, 0)), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), u128(0x4120000041200000, 0x4120000041200000)));
    return;
}

int8_t sub_143c53ab0(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = sub_144dc06c0(a1);
        v1 = (uint32_t)v2 < 0x2711;
    }
    return v1;
}

void *sub_143c53ad0(struct s_143c53ad0_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = ((uint64_t)(sub_144fab120(a1->f0x9c_32)));
        v1 = (void *)(v2 == 0 ? v2 : v2 + 24);
    }
    return v1;
}

int8_t class_1465375a0::vf4()
{
    return this->f0x1f0_64 != 0;
}

int8_t class_1465375a0::vf2()
{
    void *v1;

    v1 = (void *)this->f0x1f8_64;
    if (*(uint8_t *)(((char *)(v1)) + 54) == 0) {
        return *(uint8_t *)(((char *)(v1)) + 53) ^ 1;
    }
    return 0;
}

void class_1465375a0::sub_143c53b30(uint64_t a2)
{
    struct class_1465f6180 *v1;
    uint128_t v2, v4, v5, v6;
    void *v3;
    uint128_t local_38;

    if (this->f0x208_32 == (uint32_t)a2) {
        if ((uint32_t)a2 != 1) {
            return;
        }
        v1 = (struct class_1465f6180 *)this->f0x1e8_64;
        if (v1 != NULL) {
            v2 = *(uint128_t *)(((char *)((void *)v1)) + ((uint64_t)(v1->f0x14_32 - 1) << 6) + 32);
            v3 = (void *)this->f0x1f0_64;
            VCALL(v3, 14)(v3, &local_38);
            v4 = v_fsub32x4(local_38, v2);
            v5 = v_fmul32x4(v4, v4);
            v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), u128(0x3400000034000000, 0x3400000034000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return;
            }
            a2 = (uint32_t)a2;
        }
    }
    this->f0x208_32 = a2;
    this->vt->vf7(this);
    return;
}

void class_1465375a0::sub_143c53bd0()
{
    struct s_143c53bd0_32 *v1;
    int32_t v2;
    struct s_143c4d4d0_1 *v3;
    uint128_t v4, v5;
    uint32_t v6, v7;
    uint64_t v8, v9;

    if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)this)) + 32))) == 0) {
        this->f0x1e0_32 = 0;
        return;
    }
    v1 = ((struct s_143c507c0_32 *)(*(ptr_u *)(this->f0x1f8_64 + 8)));
    if (v1 == NULL || this->f0x38_8 != 1) {
        this->f0x1e0_32 = 0;
        return;
    }
    v2 = this->f0x210_32;
    if (v2 < 0) {
        this->f0x1e0_32 = 0;
        return;
    }
    v3 = (struct s_143c4d4d0_1 *)this->f0x30_64;
    if (v2 >= (int32_t)sub_143c4d4d0(this->f0x28_32, v3)) {
        this->f0x1e0_32 = 0;
        return;
    }
    v4 = sub_143c4e380(v3, (uint32_t)v2);
    v5 = sub_143c4e3a0(v3, (uint32_t)v2);
    v6 = (uint32_t)f32_to_i64_trunc((as_f32((uint32_t)v5) + as_f32((uint32_t)v4)) * 0.4f) + 2;
    v7 = v6 < 64 ? v6 : 64;
    this->f0x1e0_32 = v7 > 3 ? v7 : 3;
    v8 = 0;
    do {
        *(uint32_u *)(((char *)((void *)this)) + (v8 << 2) + 224) = 0;
        v8 = v8 + 1;
    } while (v8 < this->f0x1e0_32);
    do {
        v9 = (uint64_t)this + ((uint64_t)(uint32_t)sub_143c4e3c0(this->f0x1e0_32, *(uint32_u *)(v1->f0x0_64 + 636), v4, v5) << 2) + 224;
        *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
        v1 = (struct s_143c53bd0_32 *)v1->f0x8_64;
    } while (v1 != NULL);
    return;
}

void class_1465375a0::sub_143c53d00()
{
    struct s_143c53d00_32 *v1, *v3;
    struct class_1465374c0 *v2;
    uint128_t local_28;

    if (this->f0x208_32 != 1) {
        return;
    }
    v1 = (struct s_143c53d00_32 *)this->f0x1f0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_1465374c0 *)this->f0x1f8_64;
    for (;;) {
        v2 = (struct class_1465374c0 *)v2->f0x8_64;
        if (v2 == NULL) break;
        local_28 = *(uint128_t *)((uint64_t)v2->vt + 528);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1, &local_28)   == 0) {
            return;
        }
        v1 = (struct s_143c53d00_32 *)this->f0x1f0_64;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_143c53d00_32 *)this->f0x1f0_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_1452dfd90(v3, ((char *)((void *)this)) + 496);
        }
        this->f0x1f0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    return;
}

struct class_1465375a0 *class_1465375a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1465374c0 *class_1465374c0::deleting_dtor(uint32_t a2)
{
    struct s_143c53de0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8108));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1465374c0::vf8(uint64_t a2)
{
    int32_t v1;
    struct s_143c53eb0_32 *v2;
    uint64_t v3, v5, v6, v14, v15;
    uint32_t v4, v8, v9, v13, v17, v18;
    struct s_143c53eb0_33 *v7;
    void *v10;
    struct s_143c53eb0_35 *v11;
    int64_t v12;
    struct s_143c53eb0_36 *v16;

    v1 = this->f0xf90_32;
    if (v1 >= 1) {
        v2 = ((struct s_140753860_32 *)(((char *)((void *)this)) + 928));
        v3 = v1;
        do {
            if (v2->f0x84_16 != 1) goto continue_b10;
            if ((uint8_t)sub_1453f8be0(v2) == 0 || v2->f0x64_32 != 3 || (v2->f0x60_8 & 1) == 0) goto continue_b10;
            v4 = v2->f0x48_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                v6 = 0;
            } else {
                v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v7 == NULL) {
                    v6 = 0;
                } else {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                    v9 = v7->f0x30_32;
                    v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
                }
            }
            if (v6 == a2) {
                return 1;
            }
        continue_b10:
            v2 = ((struct s_140753860_32 *)(((char *)((void *)v2)) + 192));
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v10 = (void *)this->f0x8_64;
    if (*(int32_u *)(((char *)(sub_1452dd840(v10))) + 3360) < 1) {
        return 0;
    }
    v11 = (struct s_143c53eb0_35 *)(((char *)(sub_1452dd840(v10))) + 304);
    v12 = 0;
    for (;;) {
        if (v11->f0x84_16 != 1) goto continue_b23;
        if ((uint8_t)sub_1453f8be0(v11) == 0 || v11->f0x64_32 != 3 || (v11->f0x60_8 & 1) == 0) goto continue_b23;
        v13 = v11->f0x48_32;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (__builtin_expect(!!(v14 == 0x1ffff), 0)) {
            v15 = 0;
        } else {
            v16 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
            if (v16 == NULL) {
                v15 = 0;
            } else {
                v17 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
                v18 = v16->f0x30_32;
                v15 = (((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v18) ^ v18)) != 0 ? 0 : v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64;
            }
        }
        if (v15 == a2) {
            return 1;
        }
    continue_b23:
        v12 = v12 + 1;
        if (v12 < *(int32_u *)(((char *)(sub_1452dd840(v10))) + 3360)) {
            v11 = ((struct s_140753860_32 *)(((char *)((void *)v11)) + 192));
        } else {
            break;
        }
    }
    return 0;
}

void sub_143c54090(struct s_143c54090_0 *a1, struct s_143c54090_1 *a2)
{
    uint32_t v1;
    struct s_143c54690_1 *v2;
    uint64_t v3;

    v1 = a1->f0x0_32;
    v2 = (struct s_143c54690_1 *)a1->f0x8_64;
    if ((uint8_t)sub_143c4d8d0(v1, v2, a2->f0x0_32, ((void *)(a2->f0x8_64))) != 0) {
        v3 = sub_143c54690(v1, v2);
        if ((uint32_t)v3 == a1->f0x30_32) {
            return;
        }
    }
    sub_14085b680(a1);
    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x30_32 = (uint32_t)sub_143c54690(a2->f0x0_32, ((struct s_1402811f0_34 *)(a2->f0x8_64)));
    return;
}

void sub_143c54100(struct s_143c54100_0 *a1)
{
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[24];

    local_48 = *(uint128_t *)(a1->f0x18_64 + 112);
    sub_144dc3790(&local_48, local_38);
    sub_143c4de90(a1, local_38, local_28, ((char *)((void *)a1)) + 32, 0, 0xffffffff);
    a1->f0x24_32 = a1->f0x20_32 + 1;
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 52)));
    return;
}

void sub_143c54170(struct s_143c54170_0 *a1)
{
    struct s_143c4d4d0_1 *v1, *v12, *v24;
    uint32_t v2, v4, v9, v11, v14, v23;
    void *v3;
    uint128_t v5, v20;
    uint64_t v6, v7;
    uint8_t v8;
    int32_t v10, v13, v15, v16, v17, v18, v19, v21, v22, v25, v26;
    uint8_t local_11a;
    uint8_t local_119[1];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143c4d4d0_1 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if ((uint8_t)sub_1407f8f90(v2, v1) == 0) {
        return;
    }
    v3 = (void *)a1->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    if ((int32_t)sub_143c4d4d0(v2, v1) < 2) {
        return;
    }
    local_f8 = *(uint128_t *)(((char *)(v3)) + 112);
    sub_144dc3790(&local_f8, &local_118);
    v4 = a1->f0x20_32;
    if (v4 == -1) {
        local_58 = local_118;
        sub_143c4de90(a1, &local_58, local_108, ((char *)((void *)a1)) + 32, 0, 0xffffffff);
        a1->f0x28_32 = a1->f0x20_32;
        v5 = local_118;
        local_78 = v5;
        local_68 = *(uint128_t *)local_108;
        v6 = (uint64_t)&local_78;
        v7 = (uint64_t)&local_68;
    } else {
        v8 = a1->f0x34_8;
        if (a1->f0x24_32 == -1) {
            if (v8 != 0) {
                sub_140548e60(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 52)), local_108, &local_11a, local_119, 0);
                v9 = *(uint32_u *)local_108;
                if (v9 == 0) {
                    return;
                }
                if (v9 == 1 && local_11a == 1) {
                    a1->f0x24_32 = a1->f0x28_32;
                    return;
                }
                v10 = a1->f0x20_32;
                v11 = a1->f0x0_32;
                v12 = (struct s_143c4d4d0_1 *)a1->f0x8_64;
                v13 = a1->f0x2c_32;
                for (;;) {
                    v14 = v13 < 1;
                    v15 = v14 - v13;
                    v16 = v15 + v10;
                    a1->f0x2c_32 = v15;
                    v17 = v13 - v14;
                    a1->f0x28_32 = v16;
                    v18 = v17 < 0 ? v15 : v17;
                    if (v10 >= v18) {
                        v13 = v15;
                    } else {
                        v19 = v18 + v10;
                        if (v19 < (int32_t)sub_143c4d4d0(v11, v12)) {
                            v13 = v15;
                        } else {
                            a1->f0x2c_32 = 0;
                            v13 = 0;
                        }
                    }
                    if (v16 < 0) continue;
                    if (v16 < (int32_t)sub_143c4d4d0(v11, v12)) {
                        sub_143c4d4f0(v11, v12, local_88, (uint32_t)v16);
                        local_98 = local_118;
                        sub_140548f10(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 52)), &local_98, local_88, 0.0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x3f800000);
                        return;
                    }
                }
            }
            a1->f0x28_32 = v4;
            sub_143c4d4f0(v2, v1, local_a8, v4);
            v20 = local_118;
            v6 = (uint64_t)local_b8;
            v7 = (uint64_t)local_a8;
        } else {
            if (v8 != 0) {
                sub_140548e60(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 52)), local_108, &local_11a, local_119, 0);
                if (*(uint32_u *)local_108 != 1) {
                    return;
                }
                if (local_11a == 1) {
                    a1->f0x24_32 = a1->f0x28_32;
                    return;
                }
                return;
            }
            local_c8 = local_118;
            sub_143c4de90(a1, &local_c8, local_108, ((char *)((void *)a1)) + 32, 0, 0xffffffff);
            v21 = a1->f0x20_32;
            v22 = a1->f0x24_32;
            if (v21 < v22) {
                return;
            }
            v23 = a1->f0x0_32;
            v24 = (struct s_143c4d4d0_1 *)a1->f0x8_64;
            v25 = v22 + 1;
            if (v25 >= (int32_t)sub_143c4d4d0(v23, v24)) {
                return;
            }
            v26 = v21 > v25 ? v21 : v25;
            a1->f0x28_32 = v26;
            sub_143c4d4f0(v23, v24, local_d8, (uint32_t)v26);
            v20 = local_118;
            v6 = (uint64_t)local_e8;
            v7 = (uint64_t)local_d8;
        }
        *(uint128_t *)v6 = v20;
    }
    sub_143c54600(a1, ((void *)(v6)), ((void *)(v7)));
    return;
}

void sub_143c544e0(struct s_143c4de90_0 *a1, void *a2)
{
    uint8_t local_28[16];
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    (void)((uint8_t)sub_143c4de90(a1, &local_18, 0, 0, ((uint64_t)(local_28)), 0xffffffff) != 0);
    return;
}

int8_t sub_143c54530(uint32_t a1, void *a2, uint32_t a3)
{
    if (a1 != 2) {
        return 0;
    }
    return (*(uint8_t *)(((char *)(a2)) + ((uint64_t)a3 << 6) + 72) & 0x20) >> 5;
}

void sub_143c54550(struct s_143c54550_0 *a1)
{
    struct s_143c54550_33 *v1;
    float v2, v3, v4, v6, v7, v8;
    struct s_143c54550_34 *v5;

    a1->f0x290_64 = 0;
    v1 = ((struct s_143c54550_33 *)(*(ptr_u *)(a1->f0x338_64 + 8)));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x278_f32;
    v3 = 0.0f;
    v4 = 0.0f;
    do {
        v5 = (struct s_143c54550_34 *)v1->f0x0_64;
        if ((void *)v5 == a1) goto continue_b12;
        v6 = v5->f0x278_f32;
        v7 = v6 - v2;
        v8 = f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7);
        if (__builtin_expect(!!(!(v2 > v6)), 0)) {
            if (v4 == 0.0f || v4 > v8) {
                a1->f0x294_f32 = v8;
                v4 = v8;
            }
        } else if (v3 == 0.0f || v3 > v8) {
            a1->f0x290_f32 = v8;
            v3 = v8;
        }
    continue_b12:
        v1 = (struct s_143c54550_33 *)v1->f0x8_64;
    } while (v1 != NULL);
    return;
}

void sub_143c54600(void *a1, void *a2, void *a3)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    sub_140548f10(((struct s_140406f40_0 *)(((char *)(a1)) + 52)), &local_28, &local_18, 0.0, 0, 0, 0, 0, 0, 0, 0, 0, 0x40400000, 0x3f800000, 0, 0x3f800000);
    return;
}

int32_t sub_143c54690(uint32_t a1, struct s_143c54690_1 *a2)
{
    uint32_t v1;

    if (a1 != 2) {
        v1 = 0;
    } else {
        v1 = a2->f0x2034_32;
    }
    return v1;
}

void sub_143c546a0(struct s_143c546a0_0 *a1, void *a2, void *a3)
{
    struct s_143c546a0_32 *v1;
    uint128_t v2, v3, v4, v7;
    float v5, v6, v8, v9, v10;
    uint128_t local_38;

    if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(a1))) == 0) {
        return;
    }
    v1 = (struct s_143c546a0_32 *)sub_143c53ad0(((struct s_140001440_32 *)(*(uint64_u *)a2)));
    if (v1 == NULL || v1->f0x118_8 == 0) {
        sub_14085e280(((struct s_140753860_32 *)(a1)), &local_38);
        v2 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 528), local_38);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
        v8 = a1->f0x74_f32;
        if (!(as_f32((uint32_t)v7) > v8)) {
            v9 = a1->f0x78_f32;
            v10 = (as_f32((uint32_t)v7) - v9) / (v8 - v9);
            *(float_u *)a3 = f32_fma(a1->f0x70_f32, as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v10)), 0, 32))), *(float_u *)a3);
        }
    }
    return;
}
