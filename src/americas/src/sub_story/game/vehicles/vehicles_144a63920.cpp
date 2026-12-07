#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a63920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000a790.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1402fe6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e33e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e3a10.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140dc7190.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2580.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/peds/peds_141663e20.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/physics/physics_141884d50.h"
#include "americas/src/sub_story/game/network/network_1419087c0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/peds/peds_142dbbd40.h"
#include "americas/src/sub_story/game/script/script_14311f0d0.h"
#include "americas/src/sub_story/game/scene/scene_143121660.h"
#include "americas/src/sub_story/game/renderer/renderer_143559380.h"
#include "americas/src/sub_story/game/scene/scene_144a19e30.h"
#include "americas/src/sub_story/game/camera/camera_144a61330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/physics/physics_144f58d30.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/camera/camera_14513baf0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c26e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456b18c0.h"
#include "americas/src/sub_story/game/animation/animation_145756300.h"
#include "americas/src/sub_story/game/animation/animation_1457563e0.h"
#include "americas/src/sub_story/game/task/ai_145765350.h"
#include "americas/src/sub_story/game/camera/camera_1458b3bb0.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"

struct class_1466cd4a0 *class_1466cd4a0::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466cd4a0_vtbl *)((void *)&g_1466cd4a0));
    this->f0x30_64 = 0x1ffff0001ffff;
    this->f0x38_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_16 = 0;
    this->f0x58_64 = 0xffffffffffffffff;
    this->f0x60_32 = 0xffffffff;
    this->f0xa0_64 = 0;
    this->f0xa8_8 = 0;
    this->f0xac_64 = 0;
    return this;
}

struct class_1466cd4a0 *class_1466cd4a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void class_1466cd4a0::vf3()
{
    struct s_144a639c0_32 *v1;
    struct s_144a639c0_33 *v2;
    struct s_144a639c0_34 *v3;
    struct s_144a639c0_35 *v4;
    uint32_t v5, v6, v8, v9, v10, v11;
    void *v7;
    uint128_t v12, v13, v14, v15, v16;
    struct s_1407e7cc0_0 *v17;
    uint64_t v18;
    uint32_t local_2080;
    uint32_t local_207c;
    uint128_t local_2078;
    uint128_t local_2068;
    uint128_t local_2058;
    uint128_t local_2048;
    uint8_t local_2038[8192];

    __chkstk();
    this->f0x38_32 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_144a65210(this) == 0) {
        return;
    }
    v1 = (struct s_144a639c0_32 *)this->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_144ec4150(v1->f0x9c_32) == 0), 0)) {
        local_2068 = *(uint128_t *)(((char *)((void *)this)) + 128);
        v2 = (struct s_144a639c0_33 *)sub_144a65540(v1, &local_2068);
        if (v2 != NULL) {
            v3 = (struct s_144a639c0_34 *)sub_144a64820(v2->f0x9c_32);
            if (v3 != NULL) {
                v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                this->f0x34_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
                this->f0xb0_32 = v3->f0x4_32;
                this->f0x30_32 = 0x1ffff;
                v6 = v3->f0x0_32;
                if (v6 != 0x1ffff) {
                    v7 = (void *)v4->f0x28_64;
                    v8 = v6 & 0x1ffff;
                    v9 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)v8 << 2));
                    if ((~v9 & v4->f0x30_32) == 0) {
                        if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000) && v4->f0x0_64 != 0) {
                            v10 = v4->f0x8_32;
                            v11 = (v8 * v10 / v10) & 0x1ffff;
                            this->f0x30_32 = (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                        }
                    }
                }
            }
        }
        if (sub_140830ac0(this->f0x34_32) == 0) {
            local_207c = 134;
            local_2080 = 4;
            v12 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            local_2078 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            sub_144dc3790(&local_2078, &local_2048);
            v17 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
            local_2058 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), u128(0x41c8000041c80000, 0x41c8000041c80000), local_2048);
            v18 = sub_1453e2820(v17, &local_2058, 100.0f, ((uint64_t)(local_2038)), 1024, ((uint64_t)(&local_207c)), ((uint64_t)(&local_2080)), 0);
            sub_144a64ae0(this, local_2038, (uint32_t)v18);
            this->f0xb0_32 = (uint32_t)(sub_140830ac0(this->f0x30_32) == 0) + 1;
        }
        sub_1402f17b0(((struct s_14000af30_32 *)(this->f0x10_64))); return;
    }
    this->f0xb0_32 = 2;
    return;
}

void class_1466cd4a0::vf4()
{
    struct s_1402f1ec0_0 *v1;

    this->f0x58_64 = 0xffffffffffffffff;
    this->f0x60_32 = 0xffffffff;
    this->f0xb0_32 = 0;
    this->f0x30_64 = 0x1ffff0001ffff;
    v1 = (struct s_1402f1ec0_0 *)this->f0xa0_64;
    if (v1 != NULL) {
        sub_1402f1ec0(v1); return;
    }
    return;
}

void class_1466cd4a0::vf5(struct s_1400016d0_33 *a2)
{
    struct s_144a63c50_33 *v1;
    uint32_t v2, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t v3, v4, v5;
    float v6;
    uint128_t local_38;

    if ((uint8_t)sub_144a63ff0(*(uint32_u *)(this->f0x8_64 + 156)) == 0) {
        sub_144a64000(((void *)(this->f0x10_64))); return;
    }
    v1 = (struct s_144a63c50_33 *)sub_140830ac0(this->f0x30_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        this->f0xac_32 = 0;
    } else {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144ec4150(v2) == 0) {
            this->f0xac_32 = 0;
        } else {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2))), &local_38);
            v3 = local_38;
            v4 = v_fmul32x4(v3, v3);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32(rsqrtss((uint32_t)v5));
            if (__builtin_expect(!!(!(0.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v5)), 0, 32) & insert128(v5, as_u32(f32_fma(f32_fma(v6 * v6 * as_f32((uint32_t)v5), -0.5f, 0.5f), v6, v6) * as_f32((uint32_t)v5)), 0, 32))))), 0)) {
                this->f0xac_32 = 0;
            } else {
                this->f0xac_f32 = this->f0xac_f32 + *(float_u *)&g_14abbef4c;
            }
        }
    }
    v7 = this->f0xb0_32;
    if (v7 > 3) {
        return;
    }
    switch ((uint64_t)v7) {
    case 0:
        sub_144a64000(((void *)(this->f0x10_64)));
        break;
    case 1:
        sub_144a64010(this, a2);
        break;
    case 2:
        sub_144a642d0(this);
        break;
    case 3:
        sub_144a64580(this);
        break;
    default:
        __unreachable();
    }
    v8 = this->f0xb0_32;
    if (__builtin_expect(!!(v7 == v8 || v8 > 3), 0)) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        sub_144a64000(((void *)(this->f0x10_64)));
        break;
    case 1:
        sub_144a64010(this, a2);
        break;
    case 2:
        sub_144a642d0(this);
        break;
    case 3:
        sub_144a64580(this);
        break;
    default:
        __unreachable();
    }
    v9 = this->f0xb0_32;
    if (__builtin_expect(!!(v8 == v9 || v9 > 3), 0)) {
        return;
    }
    switch ((uint64_t)v9) {
    case 0:
        sub_144a64000(((void *)(this->f0x10_64)));
        break;
    case 1:
        sub_144a64010(this, a2);
        break;
    case 2:
        sub_144a642d0(this);
        break;
    case 3:
        sub_144a64580(this);
        break;
    default:
        __unreachable();
    }
    v10 = this->f0xb0_32;
    if (__builtin_expect(!!(v9 == v10 || v10 > 3), 0)) {
        return;
    }
    switch ((uint64_t)v10) {
    case 0:
        sub_144a64000(((void *)(this->f0x10_64)));
        break;
    case 1:
        sub_144a64010(this, a2);
        break;
    case 2:
        sub_144a642d0(this);
        break;
    case 3:
        sub_144a64580(this);
        break;
    default:
        __unreachable();
    }
    v11 = this->f0xb0_32;
    if (__builtin_expect(!!(v10 == v11 || v11 > 3), 0)) {
        return;
    }
    switch ((uint64_t)v11) {
    case 0:
        sub_144a64000(((void *)(this->f0x10_64)));
        break;
    case 1:
        sub_144a64010(this, a2);
        break;
    case 2:
        sub_144a642d0(this);
        break;
    case 3:
        sub_144a64580(this);
        break;
    default:
        __unreachable();
    }
    v12 = this->f0xb0_32;
    if (__builtin_expect(!!(v11 == v12 || v12 > 3), 0)) {
        return;
    }
    switch ((uint64_t)v12) {
    case 0:
        sub_144a64000(((void *)(this->f0x10_64)));
        break;
    case 1:
        sub_144a64010(this, a2);
        break;
    case 2:
        sub_144a642d0(this);
        break;
    case 3:
        sub_144a64580(this);
        break;
    default:
        __unreachable();
    }
    v13 = this->f0xb0_32;
    if (__builtin_expect(!!(v12 == v13 || v13 > 3), 0)) {
        return;
    }
    switch ((uint64_t)v13) {
    case 0:
        sub_144a64000(((void *)(this->f0x10_64)));
        break;
    case 1:
        sub_144a64010(this, a2);
        break;
    case 2:
        sub_144a642d0(this);
        break;
    case 3:
        sub_144a64580(this);
        break;
    default:
        __unreachable();
    }
    v14 = this->f0xb0_32;
    if (v13 == v14 || v14 > 3) {
        return;
    }
    switch ((uint64_t)v14) {
    case 0:
        sub_144a64000(((void *)(this->f0x10_64)));
        break;
    case 1:
        sub_144a64010(this, a2);
        break;
    case 2:
        sub_144a642d0(this);
        break;
    case 3:
        sub_144a64580(this);
        break;
    default:
        __unreachable();
    }
    return;
}

void class_1466cd4a0::vf13(uint64_t a2)
{
    if (__builtin_expect(!!(this->f0xa0_64 == a2), 0)) {
        this->f0xa0_64 = 0;
        return;
    }
    return;
}

int8_t sub_144a63ff0(uint32_t a1)
{
    return sub_144a65070(a1);
}

uint64_t sub_144a64000(void *a1)
{
    return sub_144dc1d10(a1, 19);
}

void sub_144a64010(struct class_1466cd4a0 *a1, struct s_1402f7d20_0 *a2)
{
    struct s_144a64010_32 *v1;
    struct s_144a64010_33 *v2;
    struct s_144a64010_34 *v3, *v4, *v7;
    uint128_t v5;
    float v6;
    int16_t v8, v9;
    int64_t v10, v18;
    uint32_t v11, v12, v13;
    void *v14, *v15;
    uint64_t v16, v17;
    uint8_t local_188[56];
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[144];
    uint8_t local_b8[112];

    v1 = (struct s_144a64010_32 *)sub_140830ac0(a1->f0x34_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if ((uint8_t)sub_144a650c0(a1) != 0) {
            a1->f0x30_32 = 0x1ffff;
        }
    } else {
        v2 = (struct s_144a64010_33 *)sub_144a64820(v1->f0x9c_32);
        if (v2 == NULL) {
            a1->f0x30_32 = 0x1ffff;
        } else if ((v2->f0x8_8 & 2) != 0) {
            a1->f0x30_32 = 0x1ffff;
        }
    }
    if (__builtin_expect(!!(sub_140830ac0(a1->f0x30_32) != 0), 1)) {
        if (a1->f0xb0_32 != 1) {
            v3 = (struct s_144a64010_34 *)a1->f0xa0_64;
            if (v3 == NULL) {
                return;
            }
            sub_1402f1ec0(v3); return;
        }
        if (__builtin_expect(!!(a1->f0xa0_64 != 0), 0)) {
            return;
        }
        v4 = (struct s_144a64010_34 *)sub_14000b0d0(((struct s_14000af30_32 *)(a1->f0x10_64)), a1);
        a1->f0xa0_64 = (uint64_t)v4;
        if (v4 == NULL) {
            return;
        }
        v4->f0xd4_8 = 1;
        v4->f0x0_32 = 3;
        v4->f0xd3_8 = v4->f0xd3_8 | 4;
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        *(uint16_u *)&local_b8[48] = 0;
        *(uint64_u *)&local_b8[52] = 0xffffffffffffffff;
        *(uint64_u *)&local_b8[60] = 0;
        *(uint8_t *)&local_b8[32] = 0;
        *(uint64_u *)&local_b8[36] = 0x2300000000;
        *(uint128_t *)&local_b8[16] = 0;
        *(v256_u *)&local_b8[80] = v256(0, 0, 0, 0);
        *(uint128_t *)local_b8 = v5;
        *(uint32_u *)&local_b8[44] = 0;
        *(uint16_u *)&local_b8[33] = 0;
        sub_1451bb950(a2, ((struct s_14000bae0_2 *)(local_b8)));
        v6 = (float)*(int32_u *)&local_b8[52];
        local_14c = 0;
        local_150 = 0;
        sub_1402f7d20(a2, ((struct s_1400016d0_33 *)(a1->f0x8_64)), local_148, insert128(__clobbered_xmm2, as_u32(v6 + *(float_u *)&local_b8[64]), 0, 32), 0, ((uint64_t)(&local_14c)), ((uint64_t)(&local_150)));
        v7 = (struct s_144a64010_34 *)a1->f0xa0_64;
        v8 = local_14c;
        v7->f0x4_16 = v8;
        v9 = local_150 + 1;
        v7->f0x6_16 = v9;
        if (v8 >= v9) {
            return;
        }
        v10 = v8;
        do {
            v11 = v7->f0xc_32;
            if (__builtin_expect(!!(v11 == v7->f0x8_32), 0)) {
                v12 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                if (__builtin_expect(!!(v12 < 11), 0)) {
                    v13 = v11;
                    v14 = ((char *)((void *)v7)) + 24;
                } else {
                    v14 = (void *)sub_144d9c140(4, (uint64_t)v12 << 4);
                    v13 = v7->f0xc_32;
                }
                if (v13 != 0) {
                    memcpy(v14, ((void *)(v7->f0x10_64)), (uint64_t)v13 << 4);
                }
                v15 = (void *)v7->f0x10_64;
                if (((v15 == NULL) | ((uint64_t)v7 + 24 == (uint64_t)v15)) == 0) {
                    sub_144d9c130(((uint64_t)(v15)));
                }
                v7->f0x10_64 = (uint64_t)v14;
                v7->f0x8_32 = v12;
                v16 = v7->f0xc_32;
            } else {
                v16 = v11;
                v14 = (void *)v7->f0x10_64;
            }
            v7->f0xc_32 = v16 + 1;
            v17 = ((uint64_t)(uint32_t)v16 << 4) + (uint64_t)v14;
            if (v14 != NULL) {
                *(uint64_u *)v17 = 0xbf800000;
                *(uint32_u *)(v17 + 8) = 0;
                *(uint16_u *)(v17 + 12) = 0xffff;
            }
            v18 = v10 + 1;
            *(uint32_u *)v17 = *(uint32_u *)(local_188 + (v10 << 2) + 64);
            v7 = (struct s_144a64010_34 *)a1->f0xa0_64;
            v10 = v18;
        } while (v10 < (int16_t)v7->f0x6_16);
        return;
    }
    sub_144a64860(a1);
    a1->f0xb0_32 = 2;
    v3 = (struct s_144a64010_34 *)a1->f0xa0_64;
    if (v3 == NULL) {
        return;
    }
    sub_1402f1ec0(v3); return;
}

void sub_144a642d0(struct class_1466cd4a0 *a1)
{
    struct s_144a642d0_32 *v1;
    struct s_144a642d0_33 *v2;
    uint8_t v3;
    struct s_144a642d0_34 *v4, *v13;
    uint64_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v16, v17, v18, v21;
    struct s_144a642d0_35 *v14;
    uint32_t v15, v19;
    struct s_144a642d0_36 *v20;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144a642d0_32 *)sub_140830ac0(a1->f0x34_32);
    if (v1 != NULL) {
        v2 = (struct s_144a642d0_33 *)sub_144a64820(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x8_8;
            if ((v3 & 2) != 0) {
                a1->f0xb0_32 = 1;
                return;
            }
            if ((v3 & 1) == 0) {
                return;
            }
            a1->f0xb0_32 = 3;
            return;
        }
        a1->f0x34_32 = 0x1ffff;
    }
    v4 = (struct s_144a642d0_34 *)a1->f0x8_64;
    if ((uint8_t)sub_1451c26e0(v4, ((struct s_14000e2a0_36 *)(sub_144e24670(v4->f0x9c_32) + 1488))) == 0) {
        v5 = ((uint64_t)(sub_140830ac0(a1->f0x30_32)));
        if (v5 != 0) {
            v6 = *(uint128_t *)(v5 + 80);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            local_88 = *(uint128_t *)(a1->f0x8_64 + 112);
            sub_144dc3790(&local_88, &local_68);
            local_98 = *(uint128_t *)(v5 + 112);
            sub_144dc3790(&local_98, &local_78);
            v11 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v_fmul32x4(v6, v_fsub32x4(local_78, local_68))), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return;
            }
        }
        a1->f0xb0_32 = 0;
        return;
    }
    v13 = (struct s_144a642d0_34 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_144ec4150(v13->f0x9c_32) != 0), 1)) {
        return;
    }
    v14 = (struct s_144a642d0_35 *)sub_140830ac0(a1->f0x30_32);
    if (v14 == NULL) {
        v15 = *(uint32_u *)&g_14abbef40;
        if (v15 - a1->f0x38_32 < 251) {
            return;
        }
        a1->f0x38_32 = v15;
        sub_144a64860(a1); return;
    }
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v18 = *(uint128_t *)(((char *)((void *)v13)) + 112);
    local_b8 = v17;
    local_a8 = v16;
    local_c8 = v18;
    if ((uint8_t)sub_144a64690(&local_a8, &local_b8, &local_c8) == 0) {
        a1->f0xb0_32 = 1;
        return;
    }
    v19 = v14->f0x9c_32;
    v20 = (struct s_144a642d0_36 *)sub_144a64820(v19);
    if (__builtin_expect(!!((uint8_t)sub_144ec4150(v19) == 0 && (v20 == NULL || (v20->f0x8_8 & 4) == 0)), 0)) {
        return;
    }
    v21 = *(uint128_t *)(((char *)((void *)v14)) + 112);
    local_e8 = v17;
    local_d8 = v16;
    local_f8 = v21;
    if ((uint8_t)sub_144a64690(&local_d8, &local_e8, &local_f8) == 0) {
        return;
    }
    if ((uint8_t)sub_144a64970(a1) != 0) {
        a1->f0xb0_32 = 3;
        return;
    }
    return;
}

void sub_144a64580(struct class_1466cd4a0 *a1)
{
    struct s_144a64580_32 *v1;
    uint128_t v2, v3, v7, v8;
    uint32_t v4, v6, v9, v12, v13;
    uint64_t v5;
    struct s_144a64580_33 *v10;
    struct s_144a64580_34 *v11;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144a64580_32 *)a1->f0x8_64;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    local_38 = v2;
    local_58 = v3;
    if (__builtin_expect(!!((uint8_t)sub_144a64690(&local_38, &local_48, &local_58) == 0), 0)) {
        v4 = 1;
        a1->f0xb0_32 = v4;
    } else {
        v5 = ((uint64_t)(sub_140830ac0(a1->f0x30_32)));
        if (v5 == 0) {
            v6 = 2;
            a1->f0xb0_32 = v6;
        } else {
            v7 = *(uint128_t *)(v5 + 112);
            v8 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            local_78 = v3;
            local_68 = v8;
            local_88 = v7;
            if ((uint8_t)sub_144a64730(&local_68, &local_78, &local_88) != 0) {
                v9 = 2;
                a1->f0xb0_32 = v9;
            }
        }
    }
    v10 = (struct s_144a64580_33 *)sub_144fe39f0(v1->f0x9c_32);
    v11 = (struct s_144a64580_34 *)sub_1408835d0(v10->f0x8_64, ((struct class_146628a10 *)(v10->f0x78_64)));
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x140_32;
    if (a1->f0xb0_32 != 3) {
        if (!((v12 >> 10) & 1)) {
            v11->f0x33a_8 = 1;
            return;
        }
        v13 = v12 & 0xfffffbff;
    } else {
        if ((v12 >> 10) & 1) {
            return;
        }
        v13 = v12 | 0x400;
    }
    v11->f0x140_32 = v13;
    v11->f0x33a_8 = 1;
    return;
}

int8_t sub_144a64690(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    local_68 = v1;
    sub_144dc3790(&local_68, &local_48);
    v4 = v_fsub32x4(v3, local_48);
    local_78 = v1;
    sub_144dc3790(&local_78, &local_58);
    v5 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, local_58), v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int8_t sub_144a64730(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    local_88 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    sub_144dc3790(&local_88, &local_68);
    local_98 = v2;
    sub_144dc3790(&local_98, &local_78);
    v7 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v_fmul32x4(v1, v_fsub32x4(local_68, local_78))), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void *sub_144a64820(uint32_t a1)
{
    struct s_144a64820_32 *v1;
    void *v2;

    v1 = (struct s_144a64820_32 *)sub_144e24640(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)((v1->f0x646_8 & 8) != 0 ? (uint64_t)v1 + 240 : 0);
    }
    return v2;
}

void sub_144a64860(struct class_1466cd4a0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6;
    struct s_1407e7cc0_0 *v7;
    uint64_t v8;
    uint32_t local_2070;
    uint32_t local_206c;
    uint128_t local_2068;
    uint128_t local_2058;
    uint128_t local_2048;
    uint8_t local_2038[8192];

    __chkstk();
    local_206c = 138;
    local_2070 = 0;
    v1 = (void *)a1->f0x8_64;
    v2 = *(uint128_t *)(((char *)(v1)) + 80);
    local_2068 = *(uint128_t *)(((char *)(v1)) + 112);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    sub_144dc3790(&local_2068, &local_2048);
    v7 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    local_2058 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), u128(0x41c8000041c80000, 0x41c8000041c80000), local_2048);
    v8 = sub_1453e2820(v7, &local_2058, 100.0f, ((uint64_t)(local_2038)), 1024, ((uint64_t)(&local_206c)), ((uint64_t)(&local_2070)), 0);
    sub_144a64ae0(a1, local_2038, (uint32_t)v8);
    return;
}

int8_t sub_144a64970(struct class_1466cd4a0 *a1)
{
    struct s_144a64970_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v8, v9, v10, v11;
    uint64_t v6;
    uint8_t v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144a64970_32 *)sub_140830ac0(a1->f0x30_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v4 = *(uint128_t *)(((char *)(v2)) + 80);
    v5 = *(uint128_t *)(((char *)(v2)) + 112);
    local_68 = v5;
    local_58 = v4;
    local_78 = v3;
    if ((uint8_t)sub_144a64730(&local_58, &local_68, &local_78) != 0) {
        return 0;
    }
    v6 = sub_144ec4150(v1->f0x9c_32);
    v7 = 1;
    if ((uint8_t)v6 != 0) {
        return v7;
    }
    if (a1->f0x5c_16 == 0xffff || a1->f0x58_16 == 0xffff) {
        return v7;
    }
    local_98 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    local_88 = v5;
    v8 = (uint32_t)sub_144a64a90(&local_88, &local_98);
    local_a8 = v3;
    sub_144dc3790(&local_a8, &local_48);
    v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 112), local_48);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

uint128_t sub_144a64a90(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    sub_144dc3790(&local_38, &local_28);
    v2 = v_fsub32x4(v1, local_28);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
}

void sub_144a64ae0(struct class_1466cd4a0 *a1, void *a2, int32_t a3)
{
    uint64_t v1;
    float v2, v8;
    struct s_144a64ae0_32 *v3, *v4;
    uint128_t v5, v6, v7;
    uint32_t v9, v11;
    struct s_144a64ae0_33 *v10;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a3 < 1) {
        return;
    }
    v1 = 0;
    v2 = 3.4028235e38f;
    v3 = NULL;
    do {
        v4 = (struct s_144a64ae0_32 *)sub_140830a50(*(uint64_u *)(*(uint64_u *)(((char *)(a2)) + (v1 << 3)) - 1780));
        if (v4 == NULL) goto continue_b7;
        if ((uint64_t)v4 == a1->f0x8_64) goto continue_b7;
        if (sub_144a64820(v4->f0x9c_32) == 0) goto continue_b7;
        if ((uint8_t)sub_144a64c50(a1, v4) != 0) {
            local_a8 = *(uint128_t *)(a1->f0x8_64 + 112);
            sub_144dc3790(&local_a8, &local_88);
            local_b8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_b8, &local_98);
            v5 = v_fsub32x4(local_98, local_88);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v3 = v2 > v8 ? v4 : v3;
            v2 = f32_min_x86(v8, v2);
        }
    continue_b7:
        v1 = v1 + 1;
    } while ((uint32_t)a3 != v1);
    if (v3 != NULL) {
        v9 = v3->f0x9c_32;
        local_78 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        if ((uint8_t)sub_144a64f40(a1, &local_78, v9) != 0) {
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v11 = (uint32_t)(((uint64_t)v3 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            a1->f0x30_32 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        }
    }
    return;
}

int32_t sub_144a64c50(struct class_1466cd4a0 *a1, struct s_144a64c50_1 *a2)
{
    uint32_t v1;
    struct s_144a64c50_32 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23,
        v24, v25, v26;
    uint64_t v21;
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

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144dc1db0(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144dd0a60(v1) != 0) {
        return 0;
    }
    v2 = (struct s_144a64c50_32 *)sub_144f855e0(v1);
    if (v2 != NULL && ((uint32_t)v2->f0x10_16 & 0x8002) != 0) {
        return 0;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v5 = *(uint128_t *)(((char *)(v3)) + 80);
    local_c8 = v4;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    sub_144dc3790(&local_c8, &local_88);
    v11 = *(uint128_t *)(((char *)(v3)) + 112);
    local_d8 = v11;
    sub_144dc3790(&local_d8, &local_98);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v_fsub32x4(local_88, local_98)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v14 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_shuffle32x4(v_fmul32x4(v10, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v21 = sub_144ec4150(v1);
    v22 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v23 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    if ((uint8_t)v21 != 0 && a1->f0xac_f32 > 10.0f) {
        local_f8 = v23;
        local_e8 = v22;
        local_108 = v4;
        if ((uint8_t)sub_144a64690(&local_e8, &local_f8, &local_108) == 0) {
            return 0;
        }
    }
    local_128 = v23;
    local_118 = v22;
    local_138 = v11;
    if ((uint8_t)sub_144a64690(&local_118, &local_128, &local_138) == 0) {
        local_148 = v11;
        sub_144dc3790(&local_148, &local_a8);
        v24 = v_fsub32x4(v23, local_a8);
        local_158 = v4;
        sub_144dc3790(&local_158, &local_b8);
        v25 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v23, local_b8), v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    return sub_144a64fe0(a1, a2);
}

int32_t sub_144a64f40(struct class_1466cd4a0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v6;
    struct s_144a64f40_32 *v2;
    uint8_t v3;
    uint64_t v4;
    uint32_t v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_144a64f40_32 *)sub_144a64820(a3);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = v2->f0x8_8;
    if ((v3 & 2) != 0) {
        return 0;
    }
    if ((v3 & 1) != 0) {
        return 0;
    }
    v4 = sub_144ec4150(a3);
    v5 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return v5;
    }
    if ((*(uint32_u *)(a1->f0x8_64 + 232) & 0x380000) != 0x180000) {
        return v5;
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    local_38 = v6;
    local_58 = v1;
    if ((uint8_t)sub_144a64690(&local_38, &local_48, &local_58) != 0) {
        return v5;
    }
    return 0;
}

int32_t sub_144a64fe0(struct class_1466cd4a0 *a1, struct s_144a64fe0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_144a64fe0_32 *v3;
    void *v4;
    struct s_144a64fe0_33 *v5;

    v1 = sub_144a19e30(((struct s_1400016d0_33 *)(a1->f0x8_64)), a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    v3 = (struct s_144a64fe0_32 *)sub_144e24640(a2->f0x9c_32);
    v4 = ((char *)((void *)v3)) + 1616;
    if ((v3->f0x7c0_8 & 2) == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144a64fe0_33 *)v3->f0x780_64;
    }
    if ((uint8_t)sub_144eb6bb0(((struct s_14000e2a0_36 *)(v4)), ((char *)((void *)a1)) + 88, 0, 0) != 0) {
        return v2;
    }
    if (v5 != NULL && (int32_t)v5->f0x15f0_32 >= 1) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14311f7f0)(v5, a1->f0x58_32, 0, 0)   == 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_144a65070(uint32_t a1)
{
    struct s_144a65070_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_144dc1db0(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144dd0a60(a1) == 0) {
        v1 = (struct s_144a65070_32 *)sub_144f855e0(a1);
        if (__builtin_expect(!!(v1 == NULL || ((uint32_t)v1->f0x10_16 & 0x8002) == 0), 0)) {
            v2 = sub_144e24670(a1);
            return v2 != 0;
        }
    }
    return 0;
}

int32_t sub_144a650c0(struct class_1466cd4a0 *a1)
{
    uint64_t rbx;
    struct s_144a650c0_32 *v1;
    uint32_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    struct s_144a650c0_33 *v11;
    uint8_t v12;
    uint64_t v13;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144a650c0_32 *)sub_140830ac0(a1->f0x30_32);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = *(uint128_t *)(((char *)(v3)) + 80);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, &local_68);
    local_98 = *(uint128_t *)(((char *)(v3)) + 112);
    sub_144dc3790(&local_98, &local_78);
    v9 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fmul32x4(v4, v_fsub32x4(local_68, local_78))), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v2;
    }
    v11 = (struct s_144a650c0_33 *)sub_144a64820(v1->f0x9c_32);
    if (v11 == NULL) {
        return v2;
    }
    v12 = v11->f0x8_8;
    if ((v12 & 2) == 0 && (v12 & 1) == 0) {
        if ((uint8_t)sub_144a64fe0(a1, v1) != 0) {
            v13 = sub_144ec4150(v1->f0x9c_32);
            v2 = (rbx & 0xffffffffffffff00) | ((a1->f0xac_f32 > 10.0f) & (uint8_t)v13);
        }
    }
    return v2;
}

int8_t sub_144a65210(struct class_1466cd4a0 *a1)
{
    void *v1, *v8;
    uint32_t v2, v4, v5, v10, v11, v12, v13, v17, v20, v24, v25, v26, v27;
    struct s_144a65210_33 *v3;
    uint64_t v6, v7, v9, v14, v21, v28;
    struct s_144a65210_34 *v15;
    uint16_t v16, v23;
    bool v18;
    uint8_t v19;
    struct s_144a65210_35 *v22;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)(sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156)) + 1488);
    v2 = 0;
    for (;;) {
        v3 = (struct s_144a65210_33 *)sub_14509acd0(v1, v2);
        if (v3 == NULL) goto continue_144a65253;
        if ((v3->f0x14_8 & 2) == 0) goto continue_144a65253;
        v4 = v3->f0x4_32;
        a1->f0x5c_32 = v4;
        v5 = v4 & 0xffff;
        if (__builtin_expect(!!(v5 == 0xffff), 0)) {
            return 0;
        }
        if (v2 == 0) {
            local_50 = 0;
            v6 = sub_144eb7050(v1, 1);
            local_58 = v6;
            v7 = sub_144eb7050(v1, 0);
            v8 = *(ptr_u *)&g_14a9e88c0;
            local_48 = v7;
            for (;;) {
                if ((uint8_t)sub_1454432a0(v8, &local_58, &local_48, &local_50, v6) == 0) break;
                if (local_58 == 0 || (*(uint8_t *)(local_50 + 20) & 2) == 0) {
                    a1->f0x58_32 = *(uint32_u *)(local_48 + 20);
                    break;
                }
            }
            local_50 = 0;
            v9 = sub_144eb7050(v1, 0);
            local_58 = v9;
            local_48 = sub_144eb7050(v1, 1);
            for (;;) {
                if ((uint8_t)sub_1454432a0(v8, &local_58, &local_48, &local_50, v9) == 0) {
                    v10 = v4;
                    goto L_b28;
                }
                if (local_58 == 0 || (*(uint8_t *)(local_50 + 20) & 2) == 0) {
                    v11 = *(uint32_u *)(local_48 + 20);
                    a1->f0x5c_32 = v11;
                    v10 = v11;
                    goto L_b28;
                }
            }
        }
        v12 = v3->f0x0_32;
        v8 = *(ptr_u *)&g_14a9e88c0;
        local_50 = 0;
        v13 = v5;
        v10 = v4;
    L_b10:
        if (v13 > 4799) {
            v14 = 0;
        } else {
            v15 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)v13 << 3) + 3120)));
            if (v15 == NULL) {
                v14 = 0;
            } else {
                v16 = v15->f0x8_16;
                v17 = v10 >> 16;
                v18 = v16 != 0;
                v19 = v15->f0x48_16 != 0;
                if (v17 >= v16 || (v18 | v19) == 0) {
                    v14 = 0;
                } else {
                    v14 = (uint64_t)v17 * 52 + v15->f0x0_64;
                }
            }
        }
        local_58 = v14;
        v20 = v12 & 0xffff;
        if (v20 == 0xffff) {
            v21 = 0;
            break;
        }
        if (v20 > 4799) {
            v21 = 0;
            break;
        }
        v22 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)v20 << 3) + 3120)));
        if (v22 == NULL) {
            v21 = 0;
            break;
        }
        v23 = v22->f0x8_16;
        if (((v22->f0x48_16 != 0) | (v23 != 0)) != 1) {
            v21 = 0;
            break;
        }
        v24 = v12 >> 16;
        if (v24 >= v23) {
            v21 = 0;
            break;
        }
        v21 = (uint64_t)v24 * 52 + v22->f0x0_64;
        break;
    continue_144a65253:
        if (v2 == 33) {
            if (a1->f0x5c_16 == 0xffff) {
                return 0;
            }
            v25 = a1->f0x5c_32;
            v8 = *(ptr_u *)&g_14a9e88c0;
            local_50 = 0;
            v26 = v25 & 0xffff;
            if (v26 != 0xffff) {
                v13 = v26;
                v10 = v25;
                v12 = 0xffffffff;
                goto L_b10;
            }
            local_58 = 0;
            v14 = 0;
            v10 = v25;
            v21 = 0;
            break;
        }
        v2 = v2 + 1;
    }
    local_48 = v21;
    for (;;) {
        if ((uint8_t)sub_1454432a0(v8, &local_58, &local_48, &local_50, v14) == 0) break;
        if (local_58 == 0 || (*(uint8_t *)(local_50 + 20) & 2) == 0) {
            a1->f0x58_32 = *(uint32_u *)(local_48 + 20);
            break;
        }
    }
L_b28:
    if (a1->f0x58_16 == 0xffff) {
        return 0;
    }
    v27 = a1->f0x58_32;
    if (v10 == v27) {
        return 0;
    }
    v28 = (uint64_t)(v27 >> 16) * 52;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v8)) + ((uint64_t)(v10 & 0xffff) << 3) + 3120) + (uint64_t)(v10 >> 16) * 52);
    *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v8)) + ((uint64_t)(v27 & 0xffff) << 3) + 3120) + v28);
    return 1;
}

void *sub_144a65540(struct s_144a65540_0 *a1, void *a2)
{
    uint128_t v1, v6;
    struct s_144a65540_32 *v2;
    struct s_144a65540_33 *v3;
    float v4, v5;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_144a65540_32 *)sub_144e24670(a1->f0x9c_32);
    v3 = (struct s_144a65540_33 *)sub_140008bd0(((struct s_140008bd0_0 *)(((char *)((void *)v2)) + 96)), 17);
    if (v3 != NULL) {
        if (sub_144a64820(v3->f0x9c_32) != 0) {
            v4 = v2->f0x98_f32;
            v5 = v4 * v4;
            v6 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            local_58 = v1;
            local_48 = v6;
            if (as_f32((uint32_t)sub_144a64a90(&local_48, &local_58)) > v5) {
                return (void *)v3;
            }
        }
    }
    return NULL;
}

void sub_144a655e0(struct class_1466cd800 *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_144a655e0_33 *v3;
    void *v6, *v7;
    struct s_144a655e0_32 *v8, *v11, *v12;
    struct s_144a655e0_34 *v9;
    struct s_144a655e0_35 *v10;
    struct s_144a655e0_36 *v13;
    bool v14;
    uint8_t v15;
    struct s_144a655e0_38 *v16;

    v1 = a1->f0x38_32;
    if (__builtin_expect(!!(v1 == 3), 1)) {
        v2 = *(uint32_u *)(a1->f0x40_64 + 232);
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
                        if ((uint8_t)sub_1406e3a10(a1, ((struct s_14000a690_32 *)(v7))) != 0) {
                            v8 = (struct s_144a655e0_32 *)a1->f0x40_64;
                            v9 = (struct s_144a655e0_34 *)sub_144f58d30(v8->f0x130_32, v8->f0x1d0_64);
                            if (v9 != NULL) {
                                v10 = (struct s_144a655e0_35 *)sub_144e24640(*(uint32_u *)(((char *)(v7)) + 156));
                                if (v10 != NULL && ((v10->f0xec_8 & 8) != 0 || (v9->f0x75_8 & 0x10) != 0)) goto L_b18;
                            }
                        }
                    }
                }
            }
        }
    } else if (v1 == 2) {
        v11 = (struct s_144a655e0_32 *)a1->f0x40_64;
        if (sub_144f583c0(v11->f0x130_32, v11->f0x1d8_64) != 0) goto L_b18;
    } else {
        if (v1 != 1) goto L_b18;
        v12 = (struct s_144a655e0_32 *)a1->f0x40_64;
        if ((int32_t)v12->f0x3034_32 > 0 || v12->f0x3040_64 != 0) goto L_b18;
    }
    a1->f0x38_32 = 0;
L_b18:
    v13 = (struct s_144a655e0_36 *)sub_144dd0bd0(a1->f0x30_32);
    v14 = v13 == NULL;
    if (v14) {
        a1->f0x38_32 = 0;
    } else if ((uint8_t)sub_1406e3a10(a1, v13) == 0) {
        a1->f0x38_32 = 0;
    } else if (a1->f0x38_32 != 0) {
        v15 = 0;
        if (v14 || v15 != 0 || (int32_t)a1->f0x34_32 > -1) {
            return;
        }
        sub_144a65990(a1, v13->f0x9c_32); return;
    }
    v16 = (struct s_144a655e0_38 *)sub_144eb3750(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v16 == NULL) {
        v15 = 1;
    } else {
        sub_14541a710(v16->f0x9c_32, ((char *)((void *)a1)) + 52, 0);
        v15 = a1->f0x38_32 == 0;
    }
    a1->f0x30_32 = a1->f0x30_32 | 0x1ffff;
    if (v14 || v15 != 0 || (int32_t)a1->f0x34_32 > -1) {
        return;
    }
    sub_144a65990(a1, v13->f0x9c_32); return;
}

void sub_144a65790(struct class_1466cd800 *a1, uint32_t a2)
{
    struct s_144a65790_32 *v1;
    struct s_144a65790_34 *v2;
    uint64_t v3, v4, v11, v13, v14;
    void *v5;
    uint8_t v6, v9;
    struct s_144a65790_35 *v7;
    uint32_t v8, v12;
    struct s_144a65790_36 *v10;
    uint8_t local_428[228];
    uint8_t local_308[193];
    uint8_t local_238[228];
    uint8_t local_118[184];

    v1 = (struct s_144a65790_32 *)sub_144eb3750(a2);
    v2 = (struct s_144a65790_34 *)sub_144eb3750(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL || v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1452e9040(a1->f0x4c_32) == 0) {
        return;
    }
    v3 = sub_140521bf0(((struct s_140521bf0_0 *)(*(uint64_u *)&g_14ab739c0)), v1);
    v4 = sub_140521bf0(((struct s_140521bf0_0 *)(*(uint64_u *)&g_14ab739c0)), v2);
    if (__builtin_expect(!!((uint8_t)v3 != 0 || (uint8_t)v4 != 0), 1)) {
        return;
    }
    v5 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
    if (v5 == NULL) {
        return;
    }
    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_238)));
    *(ptr_u *)&local_118[176] = v2;
    *(uint32_u *)&local_118[16] = 0x156e8af2;
    v6 = v1->f0x30_8;
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v8 = (uint32_t)(((uint64_t)v1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_238[56] = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    ((struct s_1459d6cd0_0 * (*)(FD_ANYARGS))sub_1459d6cd0)(local_428, 0);
    *(ptr_u *)&local_308[176] = v1;
    *(uint8_t *)&local_308[192] = 0;
    *(uint32_u *)&local_308[16] = 0x97d64b77;
    v9 = v2->f0x30_8;
    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
    v11 = v10->f0x8_32;
    v12 = (uint32_t)(((uint64_t)v2 - v10->f0x0_64) / v11) & 0x1ffff;
    *(uint32_u *)&local_428[56] = (((uint32_t)v9 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    VCALL(v5, 2)(v5, local_238, v10, v11);
    VCALL(v5, 2)(v5, local_428);
    sub_140364880(((struct class_146627d10 *)(((char *)(v5)) + 16)));
    sub_141774140(((char *)((void *)a1)) + 76, 50, 50);
    sub_1403c9020(((struct s_140008d40_0 *)(local_308)));
    if (*(uint16_u *)&local_428[226] != 0) {
        v13 = *(uint64_u *)&local_428[216];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
    if (*(uint16_u *)&local_238[226] != 0) {
        v14 = *(uint64_u *)&local_238[216];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    return;
}

void sub_144a65990(struct class_1466cd800 *a1, uint32_t a2)
{
    struct s_145224ba0_1 *v1;
    struct s_1452a2530_0 *v2;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    v1 = (struct s_145224ba0_1 *)sub_144eb3750(a2);
    v2 = (struct s_1452a2530_0 *)sub_144eb3750(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL && v2 != NULL) {
        sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
        *(uint32_u *)&local_428[144] = 0x6f4cc78e;
        sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), v1, 0);
        sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 111, ((struct s_14048acc0_3 *)(local_428)), 1);
        sub_1452a2530(v2, ((char *)((void *)a1)) + 52, ((struct s_1401013c0_1 *)(local_288)), 1);
        sub_1452a2430(local_100);
        sub_1452a2430(local_2a0);
    }
    return;
}

void class_1466cd4a0::dtor()
{
    this->vt = ((struct class_1466cd4a0_vtbl *)((void *)&g_1466cd4a0));
    this->vf4();
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->dtor(); return;
}

int32_t sub_144a65a80(void *a1, void *a2)
{
    float v1, v2;

    v1 = *(float_u *)(*(uint64_u *)a1 + 108);
    v2 = *(float_u *)(*(uint64_u *)a2 + 108);
    return !(v2 > v1) ? (uint32_t)(v1 > v2) : 0xffffffff;
}

int8_t sub_144a65ab0(struct class_1466cd530 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0xf4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (a1->f0x17c_8 != 0) {
            return 1;
        }
        v2 = v1 - 1;
        v3 = 0;
        v4 = ((char *)((void *)a1)) + 524;
        for (;;) {
            if (v2 == v3) {
                v3 = v1;
                break;
            }
            v3 = v3 + 1;
            if (*(uint8_t *)v4 != 0) break;
            v4 = ((char *)(v4)) + 144;
        }
        return v3 < v1;
    }
    return 0;
}

void sub_144a65b00(struct class_1466cd530 *a1, void *a2, void *a3)
{
    struct s_144a65b00_32 *v1;
    uint32_t v2, v5, v6, v7, v9, v10, v11, v22, v24, v28;
    struct s_144a65b00_34 *v3, *v14;
    struct s_144a65b00_33 *v4;
    struct s_144a65b00_35 *v8;
    void *v12, *v25, *v26, *v39, *v65;
    struct s_144a65b00_36 *v13, *v42;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v34, v36, v41, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    struct s_144a65b00_38 *v23;
    uint64_t v27, v29, v35, v40;
    bool v30;
    uint8_t v31, v32;
    struct s_144a65b00_39 *v33;
    struct s_14513baf0_0 *v37;
    int32_t v38;
    struct s_14513baf0_0 *v64;
    uint64_t local_208;
    uint32_t local_200;
    uint32_t local_1f8;
    uint8_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1dc[12];
    uint8_t local_1cc[4];
    uint8_t local_1c8[16];
    uint8_t local_1b8[32];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_144a65b00_32 *)a1->f0x48_64;
    v2 = v1->f0x88_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_144a65b00_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = v1->f0x94_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        v11 = ~v10 & v8->f0x30_32;
        if (v11 == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v12 = (void *)v8->f0x0_64;
                if (v12 != NULL) {
                    v13 = (struct s_144a65b00_36 *)a1->f0x8_64;
                    v14 = ((struct s_14000a690_32 *)(((char *)(v12)) + v9 * v8->f0x8_32));
                    if ((*(uint8_t *)(((char *)(sub_144da0df0(v13->f0x9c_32))) + 40) & 4) != 0) goto L_b12;
                    VCALL(v13, 138)(v13, local_1b8, 0, v11);
                    VCALL(v14, 138)(v14, local_1c8, 1);
                    v15 = *(uint128_t *)(a1->f0x8_64 + 80);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = rsqrtps(v18);
                    v20 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_1c8, *(uint128_u *)local_1b8), v15), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 1.0f) goto L_b12;
                }
            }
        }
    }
    if (v3 == NULL) {
        *(uint32_u *)a3 = 2;
        return;
    }
    v14 = v3;
L_b12:
    v22 = v14->f0x9c_32;
    if ((uint8_t)sub_144ee7290(v22) == 0) {
        *(uint32_u *)a3 = 2;
        return;
    }
    v23 = (struct s_144a65b00_38 *)sub_144e24640(v22);
    if ((v23->f0xec_8 & 1) != 0) {
        if (v23->f0xe4_32 == 4) {
            if (a1->f0xb8_32 != 4) {
                *(uint32_u *)a3 = 2;
                return;
            }
            if (a1->f0xbc_32 >= v23->f0xa8_32) {
                *(uint32_u *)a3 = 2;
                return;
            }
        }
    }
    v24 = a1->f0xf4_32;
    if (__builtin_expect(!!(v24 == 0), 0)) {
        v25 = NULL;
    } else {
        v26 = ((char *)((void *)a1)) + 256;
        v25 = NULL;
        v27 = v24;
        do {
            if (*(uint8_t *)(((char *)(v26)) + 124) != 1) goto continue_b23;
            if (v25 != NULL) {
                if (!(*(float_u *)(((char *)(v25)) + 96) > *(float_u *)(((char *)(v26)) + 96))) goto continue_b23;
            }
            v25 = v26;
        continue_b23:
            v26 = ((char *)(v26)) + 144;
            v27 = v27 - 1;
        } while (v27 != 0);
    }
    v28 = a1->f0x30_32;
    v29 = sub_144dd0bd0(v28);
    v30 = v29 != 0;
    v31 = (uint64_t)v14 != v29;
    if (v25 == NULL) {
        return;
    }
    v32 = v30 & v31;
    if ((a1->f0x75_8 & (v32 ^ 1)) != 0) {
        return;
    }
    *(ptr_u *)&local_1dc[4] = a2;
    a1->f0x30_32 = v28 | 0x1ffff;
    *(uint32_u *)a3 = 4;
    v33 = (struct s_144a65b00_39 *)sub_144dd0bd0(*(uint32_u *)v25);
    *(uint32_u *)local_1dc = 0xffffffff;
    if (v33->f0x30_8 != 2) {
        local_148 = *(uint128_t *)(((char *)((void *)v33)) + 112);
        sub_144dc3790(&local_148, local_1b8);
        v34 = *(uint128_t *)local_1b8;
        local_1e8 = 0;
        local_1f0 = 1;
        local_1f8 = 0xffffffff;
        local_200 = 0xffffffff;
        local_208 = (uint64_t)local_1dc;
        local_b8 = v34;
        v35 = (uint64_t)&local_b8;
        v36 = 0xc0c00000;
    } else {
        local_158 = *(uint128_t *)(((char *)((void *)v33)) + 112);
        sub_144dc3790(&local_158, local_1b8);
        v34 = *(uint128_t *)local_1b8;
        sub_144fe3300(v33, local_1c8, local_1cc);
        local_1e8 = 0;
        local_1f0 = 1;
        v36 = insert128(0xc0e00000, as_u32(-7.0f - *(float_u *)local_1cc), 0, 32);
        local_1f8 = 0xffffffff;
        local_200 = 0xffffffff;
        local_a8 = v34;
        local_208 = (uint64_t)local_1dc;
        v35 = (uint64_t)&local_a8;
    }
    v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1dc[4]));
    sub_14513baf0(v37, ((void *)(v35)), v36, local_1b8, local_208, local_200, local_1f8, local_1f0, local_1e8);
    v38 = *(uint32_u *)local_1dc;
    if (v38 != -1) {
        v39 = ((char *)((void *)v37)) + (int64_t)v38 * 160;
        if (*(int8_t *)(((char *)(v39)) + 172) >= 0) {
            *(uint128_t *)local_1b8 = *(uint128_t *)(((char *)(v39)) + 48);
            if (v38 >= 1) {
                v40 = (uint64_t)v37 + 16 + (uint64_t)(uint32_t)(v38 - 1) * 160;
                if (*(int8_t *)(v40 + 156) >= 0) {
                    *(uint128_t *)local_1b8 = *(uint128_t *)(v40 + 32);
                }
            }
        }
    }
    if (v32 == 0) {
        v41 = *(uint128_t *)local_1b8;
        *(uint8_t *)local_1c8 = 0;
        local_c8 = v41;
        local_168 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_144dc3790(&local_168, local_d8);
        if (10.0f > as_f32((uint32_t)sub_14051fa90(((struct s_1400016d0_33 *)(*(uint64_u *)&local_1dc[4])), local_d8, &local_c8, local_1c8)) || *(uint8_t *)local_1c8 != 0) goto L_b48;
    }
    if (__builtin_expect(!!((uint8_t)sub_144eb36c0(v14->f0x9c_32, 0) == 0), 0)) {
        *(ptr_u *)&local_1b8[24] = v33;
        *(uint8_t *)local_1cc = 0;
        local_e8 = v34;
        v42 = (struct s_144a65b00_36 *)a1->f0x8_64;
        local_178 = *(uint128_t *)(((char *)((void *)v42)) + 112);
        sub_144dc3790(&local_178, local_f8);
        v43 = sub_14051fa90(((struct s_1400016d0_33 *)(*(uint64_u *)&local_1dc[4])), local_f8, &local_e8, local_1cc);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v42->f0x9c_32))), local_1c8);
        v44 = *(uint128_t *)local_1c8;
        VCALL(v14, 138)(v14, local_1c8, 0);
        v45 = v_fsub32x4(*(uint128_t *)local_1c8, v34);
        v46 = v_fmul32x4(v45, v45);
        v47 = (uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = rsqrtps(v48);
        v50 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v48);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v14->f0x9c_32))), local_1c8);
        if (as_f32((uint32_t)v50) > 15.0f && (v51 = v_fmul32x4(v44, v44), v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), v53 = (uint32_t)v52, v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0), v55 = rsqrtps(v54), v56 = *(uint128_t *)local_1c8, v57 = v_fmul32x4(v56, v56), v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), v59 = (uint32_t)v58, v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0), v61 = rsqrtps(v60), v62 = v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v50, v43, 0, 4, 2, 3), u128(0x40a0000040a00000, 0x40a0000040a00000)), v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v58), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v52), 0, 4, -1, -1)), as_f32((uint32_t)v62) > as_f32((uint32_t)v_shuffle32x4(v62, v62, 1, 1, 3, 3)) + 3.0f)) {
            if ((v23->f0xec_8 & 1) == 0 || v23->f0xe4_32 != 2) {
                v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1b8[24]));
                goto L_b48;
            }
            v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1b8[24]));
            v63 = *(uint128_t *)(((char *)((void *)v23)) + 192);
            local_188 = *(uint128_t *)(((char *)((void *)v33)) + 112);
            sub_144dc3790(&local_188, local_108);
            v64 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1dc[4]));
            sub_14513baf0(v64, local_108, 6.0f, local_128, 0, 0xffffffff, 0xffffffff, 1, 0);
            *(uint8_t *)local_1c8 = 0;
            local_118 = v63;
            if (!(10.0f > as_f32((uint32_t)sub_14051fa90(v64, local_128, &local_118, local_1c8))) && *(uint8_t *)local_1c8 == 0) goto L_b48;
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)local_1b8;
    *(uint32_u *)a3 = 4;
    a1->f0xbc_32 = (uint32_t)sub_144fd53c0();
    a1->f0x30_32 = v14->f0x9c_32;
    a1->f0x34_32 = *(uint32_u *)v25;
    return;
L_b48:
    v65 = ((char *)((void *)a1)) + 144;
    local_198 = *(uint128_t *)(((char *)((void *)v33)) + 112);
    sub_144dc3790(&local_198, local_138);
    sub_14513baf0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_1dc[4])), local_138, 6.0f, v65, 0, 0xffffffff, 0xffffffff, 1, 0);
    *(uint32_u *)a3 = 2;
    return;
}

void *sub_144a662d0(uint32_t a1, uint64_t a2)
{
    return (void *)((a1 >> 19) & 1 ? a2 : 0);
}

int8_t sub_144a662e0(struct s_144a662e0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_144a662e0_32 *v2;
    uint32_t v3, v4, v7;
    void *v5;
    struct s_144a662e0_33 *v6;

    v1 = 1;
    if (a2 == 0x1ffff) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = a2 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (a2 & 0xfffe0000)), 0)) {
        return v1;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return v1;
    }
    v6 = (struct s_144a662e0_33 *)sub_144e24640(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 != NULL) {
        if ((v6->f0x646_8 & 4) != 0 && (v6->f0xec_8 & 2) != 0) {
            v7 = v6->f0xe8_32;
            return v7 == a1->f0x9c_32;
        }
    }
    return 0;
}

int32_t class_1466cd5c0::vf9(struct s_144a66370_1 *a2)
{
    uint32_t v1;

    this->f0x40_8 = a2->f0x40_8;
    this->f0x38_32 = a2->f0x58_32;
    this->f0x3c_32 = a2->f0x88_32;
    v1 = a2->f0x70_32;
    this->f0x50_32 = v1;
    return v1;
}

struct class_1461bf888 *class_1466cd5c0::vf10(void *a2)
{
    struct class_1461bf888 *v1;
    void *v2;
    uint8_t v3;
    uint32_t v4, v5, v6;

    v1 = ((struct class_1461bf888 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        v1 = (struct class_1461bf888 *)sub_144f97130(144);
        if (v1 != NULL) {
            v1->f0x88_64 = 0;
            *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
            v2 = ((char *)((void *)v1)) + 72;
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v1)) + 104) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
            v1->vt = ((struct class_1461bf888_vtbl *)((void *)&g_1461bf888));
            v1->f0x40_8 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
            *(uint128_u *)v2 = 0;
            v1->f0x58_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 96) = 0;
            v1->f0x70_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 120) = 0;
            v1->f0x88_32 = 0xffffffff;
        }
        *(ptr_u *)a2 = v1;
    }
    v3 = this->f0x40_8;
    if (v1->f0x40_8 != v3) {
        v1->f0x40_8 = v3;
    }
    v4 = this->f0x38_32;
    if (v1->f0x58_32 != v4) {
        v1->f0x58_32 = v4;
    }
    v5 = this->f0x3c_32;
    if (v1->f0x88_32 != v5) {
        v1->f0x88_32 = v5;
    }
    v6 = this->f0x50_32;
    if (v1->f0x70_32 != v6) {
        v1->f0x70_32 = v6;
    }
    return v1;
}

struct class_1466cd6e0 *class_1466cd6e0::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466cd6e0_vtbl *)((void *)&g_1466cd6e0));
    this->f0x30_64 = 4;
    return this;
}

struct class_1466cd6e0 *class_1466cd6e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466cd6e0_vtbl *)((void *)&g_1466cd6e0));
    this->f0x30_64 = 4;
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_1466cd6e0::vf3()
{
    sub_142d72130(this); return;
}

void class_1466cd6e0::vf4()
{
    struct s_1402f1ec0_0 *v1;

    sub_142d72130(this);
    v1 = (struct s_1402f1ec0_0 *)sub_144dc2c90(this->f0x18_32, ((struct s_1414e0810_1 *)(this->f0x20_64)));
    if (v1 == NULL) {
        return;
    }
    sub_1402f1ec0(v1); return;
}

void class_1466cd6e0::vf5(struct s_140377240_1 *a2)
{
    uint32_t v1, v7, v8, v11, v12, v17, v19, v20, v24, v25, v27, v28, v31, v32, v34;
    void *v2, *v4, *v5, *v13, *v15, *v18, *v33;
    uint64_t v3, v6, v9, v14, v21, v22, v23, v26, v29;
    struct s_144a66510_34 *v10;
    struct s_144a66510_35 *v16;
    struct s_144a66510_36 *v30;
    struct s_1402f1ec0_0 *v35;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_60[32];

    if (__builtin_expect(!!((uint8_t)sub_1451ba2a0(((struct s_1400016d0_33 *)(this->f0x8_64))) == 0), 0)) {
        sub_144a667d0(((void *)(this->f0x10_64))); return;
    }
    *(uint64_u *)local_68 = 4;
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 56;
        v3 = (uint64_t)v1 << 3;
        if (v1 >= 5) {
            *(uint32_u *)local_68 = v1;
        }
        memcpy(local_60, v2, v3);
        *(uint32_u *)&local_68[4] = v1;
    }
    this->f0x30_64 = 4;
    v4 = (void *)(sub_144e24670(*(uint32_u *)(this->f0x8_64 + 156)) + 2528);
    v5 = (void *)VCALL(v4, 1)(v4);
    v6 = VCALL(v4, 2)(v4);
    if (__builtin_expect(!!((uint64_t)v5 == v6), 0)) {
        v7 = 0;
    } else {
        do {
            v8 = *(uint32_u *)v5;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) goto continue_144a66617;
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) goto continue_144a66617;
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) != v8 >> 22 || (v12 = v10->f0x30_32, (v11 & v12) != v12)) goto continue_144a66617;
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) goto continue_144a66617;
            v14 = (uint32_t)v9 * v10->f0x8_32;
            v15 = ((char *)((void *)a2)) + 16;
            local_78 = v6;
            local_70 = (uint64_t)v15;
            v16 = ((struct s_1400016d0_33 *)(((char *)(v13)) + v14));
            v17 = 0;
            for (;;) {
                if (__builtin_expect(!!((uint8_t)sub_144a667e0(this, v16, *(uint32_u *)(((char *)(v15)) + (int64_t)(int32_t)a2->f0x15f4_32 * 160 + 124)) == 0), 0)) {
                    v18 = (void *)local_78;
                } else {
                    local_7c = v17;
                    v19 = v16->f0x9c_32;
                    v20 = *(uint32_u *)&local_68[4];
                    if (v20 != 0) {
                        v21 = (uint64_t)local_60;
                        v22 = (uint64_t)v20 << 3;
                        do {
                            if (__builtin_expect(!!(*(uint32_u *)v21 == v19), 1)) {
                                v23 = *(uint32_u *)(v21 + 4);
                                goto L_b24;
                            }
                            v21 = v21 + 8;
                            v22 = v22 - 8;
                        } while (v22 != 0);
                    }
                    v23 = (uint32_t)sub_144fd53c0();
                L_b24:
                    v24 = this->f0x34_32;
                    v25 = v24 + 1;
                    this->f0x34_32 = v25;
                    *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v24 << 3) + 56) = (v23 << 32) | v19;
                    v26 = sub_144fd53c0();
                    v27 = local_7c;
                    v17 = ((uint64_t)v27 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v27 + 1 - ((uint32_t)v26 - (uint32_t)v23 < 0xea61));
                    if (v25 == this->f0x30_32) break;
                    v18 = (void *)local_78;
                }
                v5 = ((char *)(v5)) + 4;
                if (v5 == v18) break;
                for (;;) {
                    v28 = *(uint32_u *)v5;
                    v29 = (uint64_t)v28 & 0x1ffff;
                    if (v29 == 0x1ffff) goto continue_b32;
                    v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                    if (v30 == NULL) goto continue_b32;
                    v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                    if (((v31 >> 17) & 0x3ff) != v28 >> 22) goto continue_b32;
                    v32 = v30->f0x30_32;
                    if ((v31 & v32) != v32) goto continue_b32;
                    v33 = (void *)v30->f0x0_64;
                    if (v33 != NULL) break;
                continue_b32:
                    v5 = ((char *)(v5)) + 4;
                    if (v5 == v18) goto break_b35;
                }
                v16 = ((struct s_1400016d0_33 *)(((char *)(v33)) + (uint32_t)v29 * v30->f0x8_32));
                v15 = (void *)local_70;
            }
        break_b35:
            v7 = (uint8_t)v17;
            goto L_b36;
        continue_144a66617:
            v5 = ((char *)(v5)) + 4;
        } while ((uint64_t)v5 != v6);
        v7 = 0;
    }
L_b36:
    v34 = this->f0x34_32;
    v35 = (struct s_1402f1ec0_0 *)sub_144dc2c90(this->f0x18_32, ((struct s_1414e0810_1 *)(this->f0x20_64)));
    if (v34 == 0 || v34 <= v7) {
        if (v35 != NULL) {
            sub_1402f1ec0(v35);
        }
    } else if (v35 == NULL) {
        sub_144a66a40(this, a2);
    }
    return;
}

uint64_t sub_144a667d0(void *a1)
{
    return sub_144dc1d10(a1, 29);
}

int32_t sub_144a667e0(struct class_1466cd6e0 *a1, struct s_144a667e0_1 *a2, float a3)
{
    struct s_144a667e0_32 *v1, *v2, *v9;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint8_t local_d8[4];
    uint32_t local_d4;
    uint8_t local_d0[4];
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_1451ba440(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_144a667e0_32 *)a1->f0x8_64;
    VCALL(v1, 138)(v1, &local_a8, 0);
    v2 = (struct s_144a667e0_32 *)a1->f0x8_64;
    VCALL(v2, 138)(v2, &local_b8, 1);
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, &local_68);
    VCALL(a2, 138)(a2, &local_c8, 1);
    v3 = local_68;
    v4 = local_a8;
    v5 = v_fsub32x4(v4, v3);
    v6 = v_fmul32x4(v5, v5);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 36.0f) {
        v7 = v_fsub32x4(v4, local_c8);
        v8 = v_fmul32x4(v7, v7);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 36.0f) {
            return 0;
        }
    }
    v9 = (struct s_144a667e0_32 *)a1->f0x8_64;
    VCALL(v9, 142)(v9, &local_78, 0);
    VCALL(a2, 142)(a2, &local_88, 0);
    v10 = local_78;
    v11 = v_shuffle32x4(v_fmul32x4(v10, local_88), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (0.2588 > (double)as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
        return 0;
    }
    v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, local_b8), v10), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v15 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), 0x3f800000), v_fsub32x4(local_c8, local_a8));
        sub_144fe3300(((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_cc, local_d0);
        sub_144fe3300(a2, &local_d4, local_d8);
        v21 = v_shuffle32x4(v20, 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        return ((uint64_t)&local_d4 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) - (as_f32(local_cc) + as_f32(local_d4)) > a3 * 0.5f);
    }
    return 0;
}

void sub_144a66a40(struct class_1466cd6e0 *a1, struct s_144a66a40_1 *a2)
{
    struct s_144dc2ce0_2 *v1;
    uint32_t v2, v4, v9, v17, v18, v19;
    struct s_144dc2c90_1 *v3;
    uint64_t v5, v6, v22, v23;
    int32_t v7, v13, v14, v15, v24;
    uint16_t v8;
    struct s_144a66a40_36 *v10;
    void *v11, *v12, *v20, *v21;
    struct s_144a66a40_38 *v16;
    uint8_t local_50[16];

    v1 = (struct s_144dc2ce0_2 *)sub_14000b0d0(((struct s_14000af30_32 *)(a1->f0x10_64)), a1);
    sub_144dc2ce0(((struct s_1402f1f00_0 *)(local_50)), ((struct s_14000af30_32 *)(a1->f0x10_64)), v1);
    v2 = *(uint32_u *)local_50;
    a1->f0x18_32 = v2;
    v3 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_50[8]));
    a1->f0x20_64 = (uint64_t)v3;
    if (sub_144dc2c90(v2, v3) != 0) {
        v4 = v2;
    } else {
        sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)a1)) + 24)));
        v4 = a1->f0x18_32;
        v3 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    }
    v5 = ((uint64_t)(sub_144dc2c90(v4, v3)));
    if (v5 == 0) {
        return;
    }
    *(uint32_u *)v5 = 3;
    v6 = ((uint64_t)(((char *)(sub_144dc2c90(a1->f0x18_32, v3))) + 211));
    *(uint8_t *)v6 = *(uint8_t *)v6 | 4;
    *(uint8_t *)(((char *)(sub_144dc2c90(a1->f0x18_32, v3))) + 212) = 1;
    v7 = a2->f0x15f4_32;
    v8 = (v7 > 1 ? v7 : 1) - 1;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v3))) + 4) = v8;
    v9 = a2->f0x15f0_32;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v3))) + 6) = v9;
    v10 = (struct s_144a66a40_36 *)sub_144dc2c90(a1->f0x18_32, v3);
    v10->f0xc_32 = 0;
    v11 = (void *)v10->f0x10_64;
    v12 = ((char *)((void *)v10)) + 24;
    if (((v11 == NULL) | (v12 == v11)) != 0) {
        v13 = v9;
    } else {
        sub_144d9c130(((uint64_t)(v11)));
        v13 = a2->f0x15f0_32;
        v3 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    }
    v10->f0x10_64 = (uint64_t)v12;
    v10->f0x8_32 = 10;
    v14 = *(int16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v3))) + 4);
    if (v13 <= v14) {
        return;
    }
    v15 = v14;
    do {
        v16 = (struct s_144a66a40_38 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
        v17 = v16->f0xc_32;
        if (__builtin_expect(!!(v17 == v16->f0x8_32), 0)) {
            v18 = (v17 < 2 ? 1 : v17 >> 1) + v17;
            if (v18 < 11) {
                v19 = v17;
                v20 = ((char *)((void *)v16)) + 24;
            } else {
                v20 = (void *)sub_144d9c140(4, (uint64_t)v18 << 4);
                v19 = v16->f0xc_32;
            }
            if (v19 != 0) {
                memcpy(v20, ((void *)(v16->f0x10_64)), (uint64_t)v19 << 4);
            }
            v21 = (void *)v16->f0x10_64;
            if (((v21 == NULL) | ((uint64_t)v16 + 24 == (uint64_t)v21)) == 0) {
                sub_144d9c130(((uint64_t)(v21)));
            }
            v16->f0x10_64 = (uint64_t)v20;
            v16->f0x8_32 = v18;
            v22 = v16->f0xc_32;
        } else {
            v22 = v17;
            v20 = (void *)v16->f0x10_64;
        }
        v16->f0xc_32 = v22 + 1;
        v23 = ((uint64_t)(uint32_t)v22 << 4) + (uint64_t)v20;
        if (v20 != NULL) {
            *(uint64_u *)(v23 + 4) = 0;
            *(uint16_u *)(v23 + 12) = 0xffff;
        }
        *(uint32_u *)v23 = 0;
        v24 = v15 + 1;
        v15 = v24;
    } while (v15 < (int32_t)a2->f0x15f0_32);
    return;
}

void *sub_144a66c70(struct s_144a66c70_0 *a1)
{
    uint32_t v1;
    struct class_1466cd770 *v2;

    if ((a1->f0x7_8 & 4) == 0) {
        return NULL;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return NULL;
    }
    v1 = a1->f0x0_32;
    sub_144a66cd0(a1);
    if (!((v1 >> 26) & 1)) {
        v2 = (struct class_1466cd770 *)a1->f0xe0_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x3_8 = a1->f0x3_8 | 4;
    return (void *)a1->f0xe0_64;
}

void sub_144a66cd0(struct s_144a66cd0_0 *a1)
{
    if (a1->f0xe0_64 == 0) {
        a1->f0xe0_64 = ((uint64_t)(sub_144a66d00(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

struct class_1466cd770 *sub_144a66d00(struct s_1406e4b60_1 *a1)
{
    struct class_1466cd770 *v1;

    v1 = (struct class_1466cd770 *)sub_144f97130(72);
    ((struct class_1466cd770 *)(v1))->ctor(a1);
    v1->f0x28_32 = 26;
    return v1;
}

struct class_1466cd770 *class_1466cd770::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466cd770_vtbl *)((void *)&g_1466cd770));
    this->f0x30_64 = 0;
    this->f0x38_32 = 0xffffffff;
    this->f0x3c_64 = 0;
    this->f0x44_32 = 0;
    return this;
}

struct class_1466cd770 *class_1466cd770::deleting_dtor(uint32_t a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint128_t class_1466cd770::vf4()
{
    uint128_t xmm0;
    struct s_1402f1ec0_0 *v1;
    uint32_t v2;
    struct s_144a66db0_33 *v3;
    void *v4;

    v1 = (struct s_1402f1ec0_0 *)sub_144dc2c90(this->f0x18_32, ((struct s_1414e0810_1 *)(this->f0x20_64)));
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1402f1ec0)(v1,   &xmm0);
    }
    this->f0x42_8 = 1;
    this->f0x30_32 = 0;
    v2 = *(uint32_u *)(this->f0x8_64 + 156);
    v3 = (struct s_144a66db0_33 *)sub_144fe39f0(v2);
    if (v3 == NULL) {
        return xmm0;
    }
    if (this->f0x40_8 == 0 && this->f0x43_8 == 0) {
        v4 = (void *)sub_1451a56d0(((struct class_146628a10 *)(v3->f0x78_64)));
        if (v4 != NULL) {
            if (sub_144e24670(v2) != 0) {
                return sub_1453e5ef0(v4, this->f0x44_32);
            }
        }
    }
    return xmm0;
}

uint64_t class_1466cd770::vf5(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    uint32_t v2, v7;
    uint8_t v3, v6;
    struct s_144a66e40_33 *v4;
    struct s_144f3ea40_0 *v5;

    v1 = sub_144a66f90(this);
    if ((uint8_t)v1 != 0) {
        return sub_144a66f80(((void *)(this->f0x10_64)));
    }
    if (this->f0x30_32 == 0) {
        v1 = sub_1408f0f80(((struct s_1400016d0_33 *)(this->f0x8_64)), 0);
        if ((uint8_t)v1 != 0) {
            v2 = *(uint32_u *)&g_14abbef40;
            this->f0x30_32 = v2;
            v1 = v2;
        }
    }
    v3 = this->f0x43_8;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = (struct s_144a66e40_33 *)sub_144fe39f0(*(uint32_u *)(this->f0x8_64 + 156));
        if (v4 == NULL) {
            this->f0x43_8 = 0;
            return (uint64_t)v4;
        }
        v5 = (struct s_144f3ea40_0 *)v4->f0x78_64;
        v6 = (uint8_t)sub_1451a56b0(v5, 516);
        this->f0x43_8 = v6;
        if (v6 != 0) goto L_b10;
        v4 = (struct s_144a66e40_33 *)sub_1451a56d0(v5);
        if (v4 == NULL) {
            return (uint64_t)v4;
        }
        sub_1453e5ef0(v4, 0.0);
        v4 = (struct s_144a66e40_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | this->f0x43_8);
    } else {
        v4 = (struct s_144a66e40_33 *)((v1 & 0xffffffffffffff00) | v3);
    }
    if (((uint8_t)(uint64_t)v4 & 1) == 0) {
        return (uint64_t)v4;
    }
L_b10:
    v7 = this->f0x34_32;
    if (v7 == 0) {
        return sub_144a67260(this, a2);
    }
    if (v7 == 1) {
        return sub_144a672b0(this, ((struct s_140377240_1 *)(a2)));
    }
    if (__builtin_expect(!!(v7 == 2), 0)) {
        return sub_144a66fc0(this, a2, this->f0x3c_32);
    }
    return sub_144a66f80(((void *)(this->f0x10_64)));
}

uint64_t class_1466cd770::vf13(uint64_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144dc2c90(this->f0x18_32, ((struct s_1414e0810_1 *)(this->f0x20_64)))));
    if (__builtin_expect(!!(v1 == a2), 0)) {
        sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)this)) + 24)));
        return sub_144a66f80(((void *)(this->f0x10_64)));
    }
    return v1;
}

uint64_t sub_144a66f80(void *a1)
{
    return sub_144dc1d10(a1, 26);
}

int8_t sub_144a66f90(struct class_1466cd770 *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v4;

    if (a1->f0x42_8 != 0) {
        v1 = 1;
    } else {
        v2 = a1->f0x30_32;
        v4 = *(uint32_u *)&g_14abbef40 - v2;
        v3 = a1->f0x38_32;
        v1 = (v4 >= v3) & ((v2 != 0) & ((int32_t)v3 > -1));
    }
    return v1;
}

uint64_t sub_144a66fc0(struct class_1466cd770 *a1, struct s_1402f7d20_0 *a2, uint128_t a3)
{
    struct s_144dc2ce0_2 *v1;
    uint32_t v2, v4, v14, v17, v18, v19;
    struct s_144dc2c90_1 *v3, *v7;
    struct s_144a66fc0_38 *v5;
    uint128_t v6;
    uint64_t v8, v22, v23;
    uint16_t v9, v10;
    struct s_144a66fc0_36 *v11;
    void *v12, *v13, *v20, *v21;
    int16_t v15;
    int64_t v16, v24;
    uint8_t local_118[56];
    uint32_t local_e0;
    uint8_t local_dc[4];
    uint8_t local_d8[16];

    v1 = (struct s_144dc2ce0_2 *)sub_14000b0d0(((struct s_14000af30_32 *)(a1->f0x10_64)), a1);
    sub_144dc2ce0(((struct s_1402f1f00_0 *)(local_d8)), ((struct s_14000af30_32 *)(a1->f0x10_64)), v1);
    v2 = *(uint32_u *)local_d8;
    a1->f0x18_32 = v2;
    v3 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_d8[8]));
    a1->f0x20_64 = (uint64_t)v3;
    if (__builtin_expect(!!(sub_144dc2c90(v2, v3) != 0), 0)) {
        v4 = v2;
    } else {
        sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)a1)) + 24)));
        v4 = a1->f0x18_32;
        v3 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    }
    v5 = (struct s_144a66fc0_38 *)sub_144dc2c90(v4, v3);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    *(uint32_u *)local_dc = 0;
    local_e0 = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a2, a3, __noarg, __noarg,   &v6);
    sub_1402f7d20(a2, ((struct s_1400016d0_33 *)(a1->f0x8_64)), local_d8, v6, 0, ((uint64_t)(local_dc)), ((uint64_t)(&local_e0)));
    v7 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    *(uint32_u *)sub_144dc2c90(a1->f0x18_32, v7) = 3;
    v8 = ((uint64_t)(((char *)(sub_144dc2c90(a1->f0x18_32, v7))) + 211));
    *(uint8_t *)v8 = *(uint8_t *)v8 | 4;
    *(uint8_t *)(((char *)(sub_144dc2c90(a1->f0x18_32, v7))) + 212) = 0;
    v9 = *(uint16_u *)local_dc;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v7))) + 4) = v9;
    v10 = local_e0 + 1;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v7))) + 6) = v10;
    v11 = (struct s_144a66fc0_36 *)sub_144dc2c90(a1->f0x18_32, v7);
    v11->f0xc_32 = 0;
    v12 = (void *)v11->f0x10_64;
    v13 = ((char *)((void *)v11)) + 24;
    if (((v12 == NULL) | (v13 == v12)) == 0) {
        sub_144d9c130(((uint64_t)(v12)));
        v7 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    }
    v11->f0x10_64 = (uint64_t)v13;
    v11->f0x8_32 = 10;
    v14 = a1->f0x18_32;
    v15 = *(uint16_u *)(((char *)(sub_144dc2c90(v14, v7))) + 4);
    v5 = (struct s_144a66fc0_38 *)sub_144dc2c90(v14, v7);
    if (v15 >= (int16_t)v5->f0x6_16) {
        return (uint64_t)v5;
    }
    v16 = v15;
    do {
        v17 = v5->f0xc_32;
        if (__builtin_expect(!!(v17 == v5->f0x8_32), 0)) {
            v18 = (v17 < 2 ? 1 : v17 >> 1) + v17;
            if (v18 < 11) {
                v19 = v17;
                v20 = ((char *)((void *)v5)) + 24;
            } else {
                v20 = (void *)sub_144d9c140(4, (uint64_t)v18 << 4);
                v19 = v5->f0xc_32;
            }
            if (v19 != 0) {
                memcpy(v20, ((void *)(v5->f0x10_64)), (uint64_t)v19 << 4);
            }
            v21 = (void *)v5->f0x10_64;
            if (((v21 == NULL) | ((uint64_t)v5 + 24 == (uint64_t)v21)) == 0) {
                sub_144d9c130(((uint64_t)(v21)));
            }
            v5->f0x10_64 = (uint64_t)v20;
            v5->f0x8_32 = v18;
            v22 = v5->f0xc_32;
        } else {
            v22 = v17;
            v20 = (void *)v5->f0x10_64;
        }
        v5->f0xc_32 = v22 + 1;
        v23 = ((uint64_t)(uint32_t)v22 << 4) + (uint64_t)v20;
        if (v20 != NULL) {
            *(uint64_u *)v23 = 0xbf800000;
            *(uint32_u *)(v23 + 8) = 0;
            *(uint16_u *)(v23 + 12) = 0xffff;
        }
        v24 = v16 + 1;
        *(uint32_u *)v23 = *(uint32_u *)(local_118 + (v16 << 2) + 64);
        v5 = (struct s_144a66fc0_38 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
        v16 = v24;
    } while (v16 < (int16_t)v5->f0x6_16);
    return (uint64_t)v5;
}

uint64_t sub_144a67260(struct class_1466cd770 *a1, struct s_1402f7d20_0 *a2)
{
    struct s_144a67260_32 *v1;
    uint128_t v2;

    v1 = (struct s_144a67260_32 *)a1->f0x8_64;
    ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(v1, 0.0, *(uint32_u *)(sub_144e24670(v1->f0x9c_32) + 3280), 0.0,   &v2);
    return sub_144a66fc0(a1, a2, v2);
}

uint64_t sub_144a672b0(struct class_1466cd770 *a1, struct s_144a672b0_1 *a2)
{
    struct s_144dc2ce0_2 *v1;
    uint32_t v2, v4, v9, v17, v18, v19;
    struct s_144dc2c90_1 *v3;
    void *v5, *v11, *v12, *v20, *v21;
    uint64_t v6, v22;
    int32_t v7, v13, v14, v15, v23;
    uint16_t v8;
    struct s_144a672b0_36 *v10;
    struct s_144a672b0_38 *v16;
    uint8_t local_50[16];

    v1 = (struct s_144dc2ce0_2 *)sub_14000b0d0(((struct s_14000af30_32 *)(a1->f0x10_64)), a1);
    sub_144dc2ce0(((struct s_1402f1f00_0 *)(local_50)), ((struct s_14000af30_32 *)(a1->f0x10_64)), v1);
    v2 = *(uint32_u *)local_50;
    a1->f0x18_32 = v2;
    v3 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_50[8]));
    a1->f0x20_64 = (uint64_t)v3;
    if (sub_144dc2c90(v2, v3) != 0) {
        v4 = v2;
    } else {
        sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)a1)) + 24)));
        v4 = a1->f0x18_32;
        v3 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    }
    v5 = (void *)sub_144dc2c90(v4, v3);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    *(uint32_u *)v5 = 3;
    v6 = ((uint64_t)(((char *)(sub_144dc2c90(a1->f0x18_32, v3))) + 211));
    *(uint8_t *)v6 = *(uint8_t *)v6 | 4;
    *(uint8_t *)(((char *)(sub_144dc2c90(a1->f0x18_32, v3))) + 212) = 0;
    v7 = a2->f0x15f4_32;
    v8 = (v7 > 1 ? v7 : 1) - 1;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v3))) + 4) = v8;
    v9 = a2->f0x15f0_32;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v3))) + 6) = v9;
    v10 = (struct s_144a672b0_36 *)sub_144dc2c90(a1->f0x18_32, v3);
    v10->f0xc_32 = 0;
    v11 = (void *)v10->f0x10_64;
    v12 = ((char *)((void *)v10)) + 24;
    if (((v11 == NULL) | (v12 == v11)) != 0) {
        v13 = v9;
    } else {
        sub_144d9c130(((uint64_t)(v11)));
        v13 = a2->f0x15f0_32;
        v3 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    }
    v10->f0x10_64 = (uint64_t)v12;
    v10->f0x8_32 = 10;
    v5 = (void *)sub_144dc2c90(a1->f0x18_32, v3);
    v14 = *(int16_u *)(((char *)(v5)) + 4);
    if (v13 <= v14) {
        return (uint64_t)v5;
    }
    v15 = v14;
    do {
        v16 = (struct s_144a672b0_38 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
        v17 = v16->f0xc_32;
        if (__builtin_expect(!!(v17 == v16->f0x8_32), 0)) {
            v18 = (v17 < 2 ? 1 : v17 >> 1) + v17;
            if (v18 < 11) {
                v19 = v17;
                v20 = ((char *)((void *)v16)) + 24;
            } else {
                v20 = (void *)sub_144d9c140(4, (uint64_t)v18 << 4);
                v19 = v16->f0xc_32;
            }
            if (v19 != 0) {
                memcpy(v20, ((void *)(v16->f0x10_64)), (uint64_t)v19 << 4);
            }
            v21 = (void *)v16->f0x10_64;
            if (((v21 == NULL) | ((uint64_t)v16 + 24 == (uint64_t)v21)) == 0) {
                sub_144d9c130(((uint64_t)(v21)));
            }
            v16->f0x10_64 = (uint64_t)v20;
            v16->f0x8_32 = v18;
            v22 = v16->f0xc_32;
        } else {
            v22 = v17;
            v20 = (void *)v16->f0x10_64;
        }
        v16->f0xc_32 = v22 + 1;
        v5 = ((char *)(v20)) + ((uint64_t)(uint32_t)v22 << 4);
        if (v20 != NULL) {
            *(uint64_u *)(((char *)(v5)) + 4) = 0;
            *(uint16_u *)(((char *)(v5)) + 12) = 0xffff;
        }
        *(uint32_u *)v5 = 0;
        v23 = v15 + 1;
        v15 = v23;
    } while (v15 < (int32_t)a2->f0x15f0_32);
    return (uint64_t)v5;
}

void sub_144a674e0(struct s_144a674e0_0 *a1, uint32_t a2)
{
    struct s_144a674e0_32 *v1;

    v1 = (struct s_144a674e0_32 *)sub_1402f2c80(a1->f0x0_32, a1->f0xc8_64);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1456b18c0(v1, a2);
        if (v1->f0x40_32 == 0) {
            sub_1458b3e90(a1); return;
        }
    }
    return;
}

void sub_144a67530(struct s_144a67530_0 *a1)
{
    uint32_t v1;
    struct class_1466cd6e0 *v2;

    if ((a1->f0x7_8 & 0x20) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    sub_144a67580(a1);
    if (!((v1 >> 29) & 1)) {
        v2 = (struct class_1466cd6e0 *)a1->f0xf8_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x3_8 = a1->f0x3_8 | 0x20;
    return;
}

void sub_144a67580(struct s_144a67580_0 *a1)
{
    if (a1->f0xf8_64 == 0) {
        a1->f0xf8_64 = ((uint64_t)(sub_144a675b0(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

struct class_1466cd6e0 *sub_144a675b0(struct s_1406e4b60_1 *a1)
{
    struct class_1466cd6e0 *v1;

    v1 = (struct class_1466cd6e0 *)sub_144f97130(88);
    ((struct class_1466cd6e0 *)(v1))->ctor(a1);
    v1->f0x28_32 = 29;
    return v1;
}

int32_t class_1466cd920::vf9(struct s_144a675f0_1 *a2)
{
    uint32_t v1;

    this->f0x68_8 = a2->f0x40_8;
    v1 = a2->f0x58_32;
    this->f0x64_32 = v1;
    return v1;
}

struct class_1462f9ce8 *class_1466cd920::vf10(void *a2)
{
    struct class_1462f9ce8 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = ((struct class_1462f9ce8 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        v1 = (struct class_1462f9ce8 *)sub_144f97130(96);
        if (v1 != NULL) {
            *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
            *(v256_u *)&v1->f0x40_8 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
            v1->vt = ((struct class_1462f9ce8_vtbl *)((void *)&g_1462f9ce8));
            v1->f0x40_8 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 72) = 0;
            v1->f0x58_32 = 0;
        }
        *(ptr_u *)a2 = v1;
    }
    v2 = this->f0x68_8;
    if (v1->f0x40_8 != v2) {
        v1->f0x40_8 = v2;
    }
    v3 = this->f0x64_32;
    if (v1->f0x58_32 != v3) {
        v1->f0x58_32 = v3;
    }
    return v1;
}

void sub_144a67680(struct class_1466cd920 *a1, uint64_t a2)
{
    struct s_144a67680_32 *v1;
    struct s_144a67680_33 *v2;
    uint64_t v3, v4;
    void *v5;
    uint32_t v6, v7, v8, v9;
    uint8_t local_40[8];
    uint8_t local_38[32];

    v1 = (struct s_144a67680_32 *)a1->f0x8_64;
    if (sub_144eb3750(v1->f0x9c_32) != 0) {
        a1->f0x61_8 = 1;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v2->f0x0_64;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = (uint32_t)(((uint64_t)v1 - v3) / v4) & 0x1ffff;
        v7 = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v8 = (uint32_t)((a2 - v3) / v4) & 0x1ffff;
        v9 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v8 << 2)) & 0xfffe0000;
        *(ptr_u *)local_38 = local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_144a67740;
        *(uint32_u *)local_40 = v7;
        *(uint32_u *)&local_40[4] = v9 | v8;
        *(ptr_u *)&local_38[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    return;
}

void sub_144a67740(struct s_144a67740_0 *a1)
{
    int32_t v1, v3, v5, v6, v8, v10, v11, v12, v15, v17;
    struct s_144a67740_32 *v2;
    void *v4, *v7, *v14;
    struct s_144a67740_33 *v9;
    uint64_t v13, v19;
    struct s_144a67740_34 *v16;
    struct s_142dbc450_0 *v18;
    uint32_t local_10c;
    uint8_t local_108[64];
    uint8_t local_c8[132];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v2->f0x8_32;
    v9 = (struct s_144a67740_33 *)sub_1400f7490(*(uint32_u *)(((char *)(v7)) + v3 * v8 + 156));
    if (v9 == NULL) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_108)));
    v10 = a1->f0x4_32;
    if (v10 != 0x1ffff) {
        v11 = v10 & 0x1ffff;
        v12 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v11 << 2));
        if ((~v12 & v5) == 0 && (v12 & 0x7fe0000) == (v10 & 0xfffe0000)) {
            sub_145224ba0(((struct s_1401013c0_1 *)(local_108)), ((struct s_1400016d0_33 *)(((char *)(v7)) + v8 * v11)), 0);
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Default_Angry",   &v13);
    local_10c = v13;
    sub_140afa170(((struct s_140afa170_0 *)(local_c8)), &local_10c, 5, ((struct s_14048a690_39 *)(local_108)), 7500);
    v14 = ((char *)((void *)v9)) + 64;
    v15 = 0;
    for (;;) {
        if (v15 >= (uint32_t)sub_144db6280(v9->f0x8_64)) break;
        v16 = (struct s_144a67740_34 *)sub_144db6390(v14, v15);
        if (v16 == NULL) goto continue_b15;
        v17 = v16->f0x9c_32;
        if ((uint8_t)sub_144e3fa30(v17) != 0) goto continue_b15;
        v18 = (struct s_142dbc450_0 *)sub_144dd7540(v17);
        if (v18 != NULL) {
            sub_142dbc450(v18, ((struct s_14007cb10_16 *)(local_c8)));
        }
    continue_b15:
        v15 = v15 + 1;
    }
    if (*(uint16_u *)&local_c8[130] != 0) {
        v19 = *(uint64_u *)&local_c8[120];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    return;
}

void sub_144a678e0(struct class_1466cd920 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    struct s_144a678e0_33 *v2;
    uint32_t v3, v5, v7, v9;
    struct s_144a678e0_34 *v4;
    struct s_144a678e0_36 *v6;
    struct s_144a678e0_37 *v8;

    v1 = (void *)(sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156)) + 96);
    v2 = (struct s_144a678e0_33 *)sub_140008bd0(((struct s_140008bd0_0 *)(v1)), 36);
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
        v4 = (struct s_144a678e0_34 *)sub_144e24640(v3);
        if (v4 != NULL && (v4->f0x645_8 & 4) != 0) {
            v5 = v4->f0x1b4_32;
            if (v5 <= 5 && ((uint32_t)50 >> (v5 & 0x1f)) & 1) {
                if (*(uint32_u *)(((char *)(sub_144eb35a0(v2->f0x30_8, v3))) + 352) == a3) goto L_144a679ca;
            }
        }
    }
    v6 = (struct s_144a678e0_36 *)sub_140008bd0(((struct s_140008bd0_0 *)(v1)), 12);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x9c_32;
    v8 = (struct s_144a678e0_37 *)sub_144e24640(v7);
    if (v8 == NULL || (v8->f0x645_8 & 4) == 0) {
        return;
    }
    v9 = v8->f0x1b4_32;
    if (v9 > 5 || !(((uint32_t)50 >> (v9 & 0x1f)) & 1)) {
        return;
    }
    if (*(uint32_u *)(((char *)(sub_144eb35a0(v6->f0x30_8, v7))) + 352) != a3) {
        return;
    }
L_144a679ca:
    sub_145756300(a1, 1);
    sub_1457563e0(a1, a2, 0, 1, 1, a3);
    return;
}

__regs_t sub_144a679f0(struct class_1466cd920 *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_144a679f0_32 *v1;
    uint32_t v2, v11, v19;
    struct s_144a679f0_33 *v3;
    struct s_144a679f0_34 *v4;
    uint64_t v5, v14, v15, v16, v17, v20, v24, v25;
    struct s_140885620_0 *v6;
    uint128_t v7, v8;
    float v9, v10;
    int64_t v12;
    struct s_144a679f0_35 *v13;
    bool v18;
    void *v21, *v22, *v23, *v26;
    uint8_t local_4c[9];
    uint64_t local_40;

    v1 = (struct s_144a679f0_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144a679f0_33 *)sub_144eb35a0(v1->f0x30_8, v2);
    if (v3 == NULL) {
        return __tailcall(sub_141884de0(a1));
    }
    if (a2 != 1) {
        return __regs(  (uint64_t)v3,   xmm0);
    }
    v4 = (struct s_144a679f0_34 *)sub_144fe39f0(v2);
    if (v4 != NULL) {
        v5 = sub_1450c9980(((struct class_146628a10 *)(v4->f0x90_64)), 569);
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            return __regs(  v5,   xmm0);
        }
    }
    v6 = (struct s_140885620_0 *)sub_144eb3750(v2);
    v7 = sub_14505a210(v6, v1);
    v8 = sub_140885620(v6, *(uint32_u *)(a1->f0x8_64 + 156));
    v9 = (as_f32((uint32_t)v8) + as_f32((uint32_t)v7)) * 0.5f;
    v10 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), u128(0x44bb800044bb8000, 0x44bb800044bb8000), insert128(0x44bb8000, as_u32(f32_fma(f32_min_x86(1.0f, v9), 1500.0f, 1500.0f)), 0, 32)));
    v11 = f32_to_i64_trunc(v10);
    v12 = (uint32_t)sub_1413a28a0(v3->f0x194_32);
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)local_4c = 38;
    *(uint32_u *)&local_4c[4] = (uint32_t)f32_to_i64_trunc((float)v12) + v11;
    *(uint8_t *)&local_4c[8] = 7;
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (__builtin_expect(!!(v14 == v17), 0)) {
            v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v20 = v13->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
            v21 = (void *)v13->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v22);
            }
            ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v22))->ctor(((struct s_1419087c0_1 *)(local_4c)));
            *(ptr_u *)v22 = (void *)&g_1466ce080;
            sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)(v22)) + 640)));
            sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)(v22)) + 680)));
            *(uint32_u *)(((char *)(v22)) + 468) = 0;
            *(uint32_u *)(((char *)(v22)) + 736) = 0;
            *(uint128_t *)(((char *)(v22)) + 720) = 0;
            v23 = ((char *)(v22)) + 208;
            *(uint32_u *)v23 = (*(uint32_u *)v23 & 0xfffff800) | 0x239;
            if ((*(uint8_t *)&g_14a955057 & 2) == 0) {
                v24 = atomic_or64((uint64_t)&g_14a955050, 0x200000000000000);
            }
            if ((*(uint64_u *)&g_14a9550d0 & 0x200000000000000) == 0) {
                v25 = atomic_or64((uint64_t)&g_14a9550d0, 0x200000000000000);
            }
            v26 = ((char *)(v22)) + 197;
            *(uint8_t *)v26 = *(uint8_t *)v26 | 1;
            local_40 = (uint64_t)v22;
            *(uint8_t *)(((char *)(v22)) + 732) = 1;
            *(float_u *)(((char *)(v22)) + 724) = v10;
            ((void (*)(FD_ANYARGS))sub_140379840)(a1->f0x8_64, &local_40,   &xmm0,   &v3);
            return __regs(  (uint64_t)v3,   xmm0);
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
}

uint64_t sub_144a67c40(struct s_144a67c40_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_144a67c40_32 *v2;
    uint64_t v5;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        v5 = v1;
    } else {
        v6 = v1 & 0xfffe0000;
        if ((v4 & 0x7fe0000) != v6) {
            v5 = v6;
        } else {
            v5 = v2->f0x0_64;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v5 = sub_145765350(((struct s_1400016d0_33 *)(v5 + v3 * v2->f0x8_32)), insert128(0x3a83126f, as_u32(f32_fma((float)(int64_t)(uint64_t)a1->f0x4_32, 0.001f, -2.0f)), 0, 32), -1.0f, 0, 0, 1);
            }
        }
    }
    return v5;
}

void sub_144a67cd0(void *a1)
{
    uint32_t v1, v3, v4, v8, v10;
    struct s_144a67cd0_32 *v2;
    void *v5, *v7;
    struct s_144a67cd0_33 *v6;
    struct s_144a67cd0_34 *v9;
    struct s_141664000_0 *v11;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144a67cd0_33 *)sub_1400f7490(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)((void *)v6)) + 64;
    v8 = 0;
    for (;;) {
        if (v8 >= (uint32_t)sub_144db6280(v6->f0x8_64)) break;
        v9 = (struct s_144a67cd0_34 *)sub_144db6390(v7, v8);
        if (v9 == NULL) goto continue_b11;
        v10 = v9->f0x9c_32;
        if ((uint8_t)sub_144e3fa30(v10) != 0) goto continue_b11;
        v11 = (struct s_141664000_0 *)sub_144dd7540(v10);
        if (v11 != NULL) {
            sub_141664000(v11);
        }
    continue_b11:
        v8 = v8 + 1;
    }
    return;
}

void sub_144a67da0(struct s_144a67da0_0 *a1)
{
    uint16_t v1;
    struct class_1466cccc0 *v2;

    if ((a1->f0x5_8 & 2) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    sub_144a67df0(a1);
    if (!((v1 >> 9) & 1)) {
        v2 = (struct class_1466cccc0 *)a1->f0x58_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x1_8 = a1->f0x1_8 | 2;
    return;
}

void sub_144a67df0(struct s_144a67df0_0 *a1)
{
    if (a1->f0x58_64 == 0) {
        a1->f0x58_64 = ((uint64_t)(sub_144a67e20(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

struct class_1466cccc0 *sub_144a67e20(struct s_1406e4b60_1 *a1)
{
    struct class_1466cccc0 *v1;

    v1 = (struct class_1466cccc0 *)sub_144f97130(56);
    ((struct class_1466cccc0 *)(v1))->ctor(a1);
    v1->f0x28_32 = 9;
    return v1;
}

void sub_144a67e60(struct s_144a67e60_0 *a1)
{
    uint32_t v1;
    struct class_1466cd4a0 *v2;

    if ((a1->f0x6_8 & 8) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    sub_144a67eb0(a1);
    if (!((v1 >> 19) & 1)) {
        v2 = (struct class_1466cd4a0 *)a1->f0xa8_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x2_8 = a1->f0x2_8 | 8;
    return;
}

void sub_144a67eb0(struct s_144a67eb0_0 *a1)
{
    if (a1->f0xa8_64 == 0) {
        a1->f0xa8_64 = ((uint64_t)(sub_144a67ee0(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

struct class_1466cd4a0 *sub_144a67ee0(struct s_1406e4b60_1 *a1)
{
    struct class_1466cd4a0 *v1;

    v1 = (struct class_1466cd4a0 *)sub_144f97130(192);
    ((struct class_1466cd4a0 *)(v1))->ctor(a1);
    v1->f0x28_32 = 19;
    return v1;
}
