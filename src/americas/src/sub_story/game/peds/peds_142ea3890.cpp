#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ea3890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/system/system_1416f53f0.h"
#include "americas/src/sub_story/game/audio/audio_1416f5440.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/streaming/streaming_141c69be0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e931c0.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/task/ai_143428fa0.h"
#include "americas/src/sub_story/game/task/ai_14346a700.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5480.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c3600.h"

struct class_146392490 *class_146392490::ctor(struct s_1404e9720_34 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146392490_vtbl *)((void *)&g_146392490));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 288)), a2);
    this->f0x160_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    this->f0x1a0_64 = 0x4cbebc20ffffffff;
    this->f0x1a8_64 = 0;
    this->f0x1af_32 = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 436)));
    ((struct class_146402ad0 *)((struct class_146402ad0 *)((uint64_t)this + 448)))->ctor();
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 560)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x17b;
    if ((*(uint8_t *)&g_14a95503f & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 0x800000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x800000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 0x800000000000000);
    }
    return this;
}

struct class_146392490 *class_146392490::deleting_dtor(uint32_t a2)
{
    struct s_142ea3990_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_142ea6e70(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_146392490 *class_146392490::vf4()
{
    struct s_142ea3a60_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146392490 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146392490 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146392490 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146392490::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 11), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_142ea40c0(this);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea4370(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea4210(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea48a0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea44d0(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea4cb0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea4a50(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea5060(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea4f70(this);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_142ea5610(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_142ea53c0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_142ea50c0(this);
            return 0;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea57c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea5670(this);
            return 0;
        case 7:
            if (a3 == 1) {
                sub_142ea5940(this);
                return 0;
            }
            break;
        case 8:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea5ac0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_142ea59f0(this);
            return 0;
        case 9:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea5bc0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea5b10(this);
            return 0;
        case 10:
            if (a3 == 1) {
                sub_142ea5f00(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea5c70(this);
            return 0;
        case 11:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146392490::vf28()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142ea3d00_33 *v3;
    struct s_145268800_0 *v6;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 288))) == 0) {
        return 1;
    }
    v1 = this->f0x148_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 1;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 1;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        return 1;
    }
    if (((uint32_t)this->f0xd2_16 & 0x1fc) != 0) {
        if (this->f0x1b0_8 == 1) {
            v6 = (struct s_145268800_0 *)sub_144f200a0(v1);
            if (v6 != NULL) {
                if ((uint8_t)sub_145268800(v6) == 0) {
                    this->f0x1b0_8 = 0;
                }
            }
        }
    }
    if ((uint8_t)sub_142ea3ec0(this) == 0) {
        this->f0x1ac_32 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        this->f0x1ac_f32 = this->f0x1ac_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    }
    return 0;
}

uint64_t class_146392490::vf31()
{
    uint64_t v1;
    struct s_140a00f00_0 *v2;
    struct s_140439150_0 *v3;

    v1 = this->f0x10_64 + 156;
    sub_14541a710(*(uint32_u *)v1, ((char *)((void *)this)) + 416, 0);
    v2 = (struct s_140a00f00_0 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (v2 != NULL) {
        sub_1409c4a90(v2, 0, 0);
    }
    v3 = (struct s_140439150_0 *)sub_144eda820(*(uint32_u *)(this->f0x10_64 + 156));
    if (v3 != NULL) {
        v3 = (struct s_140439150_0 *)sub_140439150(v3, 0, 11, -1.0f, 0);
    }
    return (uint64_t)v3;
}

int8_t sub_142ea3ec0(struct class_146392490 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_68, &local_38);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_48);
    sub_142ea3f80(a1, &local_58);
    v1 = v_fsub32x4(local_38, local_48);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4) & v_fmul32x4(rsqrtps(v4), v1), local_58), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x3f4418933f441893, 0x3f4418933f441893), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_142ea3f80(struct class_146392490 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142ea3f80_32 *v3;
    void *v6, *v12;
    uint128_t v7, v8, v9, v10, v11, v13, v14, v15, v16;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x148_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = *(uint128_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 80);
                        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                        v11 = rsqrtps(v10);
                        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
                        return;
                    }
                }
            }
        }
    }
    v12 = ((char *)((void *)a1)) + 288;
    local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_58, &local_38);
    sub_144fa06a0(((struct s_1401013c0_1 *)(v12)), &local_48);
    v13 = v_fsub32x4(local_48, local_38);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16) & v_fmul32x4(rsqrtps(v16), v13);
    return;
}

void sub_142ea40c0(struct class_146392490 *a1)
{
    uint64_t v1, v3, v8;
    uint32_t v2, v4;
    struct s_140439150_0 *v5;
    struct s_1406b0800_0 *v6;
    void *v7;
    uint8_t local_24[4];

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    if ((uint8_t)sub_145268800(((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x148_32)))) == 0) {
        v4 = v2;
    } else {
        a1->f0x1b0_8 = 1;
        v4 = *(uint32_u *)v1;
    }
    v5 = (struct s_140439150_0 *)sub_144eda820(v4);
    if (v5 != NULL) {
        sub_140439150(v5, 1, 11, -1.0f, 0);
        v4 = *(uint32_u *)v1;
    }
    v6 = (struct s_1406b0800_0 *)sub_1450bcca0(v4);
    if (v6 != NULL) {
        sub_1406b0800(v6, 0x8322eb1, 28);
    }
    if (v3 != 0) {
        if ((uint8_t)sub_142ea6c70(a1) != 0) {
            sub_1431fd110(((struct s_140030170_0 *)(v3 + 8144)), ((struct s_1401bd0b0_0 *)(local_24)), 0x8da39637);
            v7 = ((char *)((void *)a1)) + 436;
            sub_140426f90(((struct s_1401bd0b0_0 *)(v7)), local_24);
            sub_144ea5460(((struct s_1401bd0b0_0 *)(local_24)));
            sub_145297970(((struct s_1401bd0b0_0 *)(v7)), 7);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_142ea6260(a1) == 0), 1)) {
        if ((uint8_t)sub_142ea6b00(a1) != 0) {
            sub_142ea64a0(a1); return;
        }
        v8 = 1;
    } else {
        v8 = 5;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8); return;
}

void sub_142ea4210(struct class_146392490 *a1)
{
    struct s_14529f360_0 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    uint8_t local_8b8[16];
    uint8_t local_8a8[144];
    uint8_t local_818[765];
    uint64_t local_468;
    uint8_t local_460[25];
    uint8_t local_388[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), local_8b8);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_818))->ctor(((struct s_140007b80_0 *)(&g_149e440a0)), local_8b8);
    *(uint8_t *)&local_460[24] = *(uint8_t *)&local_460[24] | 0x10;
    *(uint8_t *)&local_818[764] = 0;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(local_818)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_8a8)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 560)), ((struct class_1461bf888 *)(local_8a8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    *(ptr_u *)local_818 = (void *)&g_1466e1680;
    v2 = *(uint16_u *)&local_460[18];
    if (v2 != 0) {
        v3 = *(ptr_u *)&local_460[8];
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                sub_1450cb0e0(v7, v6);
            }
            v5 = v5 + 8;
            *(uint64_u *)v6 = 0;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
    if (v8 != NULL) {
        sub_1450cb0e0(v8, local_460);
    }
    *(uint64_u *)local_460 = 0;
    v9 = (struct s_1450cb0e0_0 *)local_468;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, &local_468);
    }
    return;
}

void sub_142ea4370(struct class_146392490 *a1)
{
    struct s_142ea4370_32 *v1;
    struct s_1405bd470_0 *v2;
    bool v3;
    uint32_t v4;
    uint128_t v5;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[144];

    v1 = (struct s_142ea4370_32 *)a1->f0x10_64;
    sub_142ea60c0(a1, v1);
    v2 = (struct s_1405bd470_0 *)sub_144dd79f0(v1->f0x9c_32);
    v3 = v2 == NULL;
    if (!v3) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 560))) != 0) {
            sub_142ea64a0(a1); return;
        }
    }
    if ((uint8_t)sub_142ea6260(a1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    if ((uint8_t)sub_142ea6b00(a1) != 0) {
        sub_142ea64a0(a1); return;
    }
    if (!v3) {
        v4 = v1->f0x9c_32;
        local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        ((void (*)(FD_ANYARGS))sub_142ea6bb0)(a1, &local_f8, v4,   &v5);
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), local_e8);
        sub_1405bd470(v2, local_e8, 0, ((struct class_1461bf888 *)(local_c8)));
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
        *(uint32_u *)local_d8 = v5;
        *(uint64_u *)&local_d8[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_d8)), v5);
        *(uint32_u *)&local_d8[4] = 0x3f000000;
        sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(local_d8)), ((struct class_1461bf888 *)(local_c8)));
    }
    return;
}

void sub_142ea44d0(struct class_146392490 *a1)
{
    struct s_142ea44d0_32 *v1;
    void *v2, *v3, *v30, *v31;
    uint128_t v4, v5, v19;
    float v6, v7, v8, v9, v11;
    uint32_t v10, v12, v16, v17, v28;
    uint8_t v13, v20;
    struct s_1407e3090_0 *v14;
    struct s_142ea44d0_34 *v15;
    struct s_14529f360_0 *v18;
    struct class_14641c4c0 *v21;
    struct s_142ea44d0_35 *v22;
    uint64_t v23, v24, v25, v26, v29;
    bool v27;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint128_t local_718;
    uint128_t local_708;
    uint8_t local_6f8[756];
    uint8_t local_398[833];

    v1 = (struct s_142ea44d0_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 288;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_758);
    *(uint128_t *)(((char *)((void *)a1)) + 368) = local_758;
    v3 = ((char *)((void *)v1)) + 112;
    local_738 = *(uint128_t *)v3;
    sub_144dc3790(&local_738, local_6f8);
    *(uint128_t *)(((char *)((void *)a1)) + 384) = *(uint128_t *)local_6f8;
    local_748 = *(uint128_t *)v3;
    sub_144dc3790(&local_748, &local_708);
    sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_718);
    v4 = v_fsub32x4(local_718, local_708);
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)));
    v9 = v8 + -1.0f;
    v10 = as_u32(v9);
    v11 = -1.0f + *(float_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32)))))) + 172);
    v12 = as_u32(v11);
    if (__builtin_expect(!!(!(a1->f0x1a4_f32 > v9) || !(v9 > v11)), 1)) {
        if (v11 > v9) {
            a1->f0x1a4_32 = v12;
        }
    } else {
        a1->f0x1a4_32 = v10;
    }
    v13 = v1->f0x30_8;
    v14 = (struct s_1407e3090_0 *)sub_1453df200(v13);
    if (v14 != NULL) {
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v16 = (uint32_t)(((uint64_t)v1 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        *(ptr_u *)local_6f8 = local_398;
        *(ptr_u *)&local_6f8[8] = (void *)sub_142e93e90;
        *(uint32_u *)&local_398[4] = (((uint32_t)v13 & 0x1f) << 17) | v16 | ((v17 << 5) & 0xffc00000);
        *(ptr_u *)&local_6f8[16] = (void *)sub_140ac0700;
        *(uint32_u *)&local_398[8] = 0;
        *(ptr_u *)&local_6f8[24] = (void *)sub_140004380;
        sub_1407e3090(v14, v1, 0xe61709e7, local_6f8);
    }
    v18 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v18 == NULL) {
        return;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_6f8))->ctor_3();
    v20 = a1->f0x1b1_8;
    v19 = a1->f0x1a4_32;
    local_728 = local_758;
    ((struct class_14641c680 *)((struct class_14641c680 *)local_398))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_728, v19, v20, 1);
    v21 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_6f8[72]));
    if (v21 != NULL) {
        v21->vt->vf0(v21, 1);
        *(uint64_u *)&local_6f8[72] = 0;
    }
    if (*(uint32_u *)&local_6f8[752] != 1) {
        *(uint32_u *)&local_6f8[752] = 1;
    }
    v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v23 = v22->f0x20_64;
    for (;;) {
        if ((uint32_t)v23 == 0xfffffe) break;
        v24 = (uint64_t)(uint32_t)v23 << 2;
        v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0xffffff) | (v23 & 0xffffffff00000000);
        v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
        v27 = v23 == v26;
        if (__builtin_expect(!!(v23 == v26), 0)) {
            v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
            v29 = v22->f0x28_64 + v24;
            *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
            v30 = (void *)v22->f0x0_64;
            if (v30 == NULL) break;
            v31 = ((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23;
            if (v22->f0x18_64 != 0) {
                sub_14004c030(v22, v31);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v31))->ctor(((struct s_140f21460_2 *)(local_398)));
            *(ptr_u *)v31 = (void *)&g_1466631a0;
            *(uint64_u *)(((char *)(v31)) + 784) = *(uint64_u *)&local_398[784];
            *(uint128_u *)(((char *)(v31)) + 792) = 0;
            *(uint8_t *)(((char *)(v31)) + 808) = *(uint8_t *)&local_398[808];
            *(ptr_u *)v31 = (void *)&g_14641c680;
            *(uint128_u *)(((char *)(v31)) + 816) = 0;
            *(uint8_t *)(((char *)(v31)) + 832) = *(uint8_t *)&local_398[832];
            if (*(uint64_u *)&local_6f8[72] != (uint64_t)v31) {
                *(ptr_u *)&local_6f8[72] = v31;
                *(uint8_t *)&local_6f8[80] = 0;
            }
            sub_140f20540(v18, ((struct class_1461bf888 *)(local_398)), ((struct class_14641c458 *)(local_6f8)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 560)), ((struct class_1461bf888 *)(local_398)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_6f8))->dtor();
            return;
        }
        v23 = v27 ? v23 : v26;
    }
    __trap("bp");
}

void sub_142ea48a0(struct class_146392490 *a1)
{
    struct s_142ea48a0_32 *v1;
    uint64_t v2;
    struct s_142ea48a0_34 *v3;
    float v4, v10, v12;
    void *v5;
    uint128_t v6, v7, v8, v9, v11, v13;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142ea48a0_32 *)a1->f0x10_64;
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, &local_58);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_48);
    sub_142ea60c0(a1, v1);
    if ((uint8_t)sub_142ea6260(a1) != 0) {
        v2 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = (struct s_142ea48a0_34 *)sub_1408b2870(((void *)(*(uint64_u *)(((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v1->f0x9c_32, 5)   + 1632))), 400);
    if (v3 != NULL) {
        if ((uint8_t)sub_14346a700(((struct s_14346a700_0 *)(v3))) == 0) {
            if ((v3->f0xd0_32 & 0x1fc0000) == 0x80000) {
                v4 = *(float_u *)&g_147ed1120;
                v5 = ((char *)((void *)a1)) + 384;
                v6 = v_fsub32x4(local_58, *(uint128_u *)v5);
                v7 = v_fmul32x4(v6, v6);
                v8 = (uint128_t)as_u32(v4 * v4);
                v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v10 = *(float_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32)))))) + 172);
                    *(uint128_t *)v5 = local_58;
                    v11 = local_48;
                    v12 = a1->f0x1a4_f32 - *(float_u *)&g_147ed1124;
                    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < v12), (uint128_t)as_u32(v12), (uint128_t)as_u32(v10 + -1.0f));
                    a1->f0x1a4_32 = v13;
                    *(uint128_t *)(((char *)((void *)v3)) + 480) = v_shuffle32x4(v11, v13, 0, 1, 2, 4);
                }
            }
        } else {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
        }
    }
    if (a1->f0xd4_f32 > *(float_u *)&g_147ed1128) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    }
    if ((uint8_t)sub_142ea6a70(a1) == 0) {
        return;
    }
    v2 = 1;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_142ea4a50(struct class_146392490 *a1)
{
    struct s_14529f360_0 *v1;
    float v2, v3, v5;
    void *v4, *v9, *v12;
    uint128_t v6;
    uint64_t v7, v10, v11;
    uint16_t v8;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    uint128_t local_8e8;
    uint8_t local_8d8[8];
    uint8_t local_6e8[20];
    uint8_t local_6c8[193];
    uint64_t local_528;
    uint8_t local_520[20];
    uint8_t local_448[144];
    uint32_t local_3b8;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        a1->f0x1b2_8 = 1;
        return;
    }
    v2 = a1->f0x190_f32;
    v3 = a1->f0x194_f32;
    v4 = ((char *)((void *)a1)) + 288;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v4)), local_8d8);
    v5 = *(float_u *)&local_8d8[4] - v3;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v4)), &local_3b8);
    a1->f0x1a8_32 = (uint32_t)as_u128(atan2f(v2 - as_f32(local_3b8), v5));
    local_8e8 = *(uint128_t *)&a1->f0x190_32;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8d8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_8e8);
    v6 = a1->f0x1a8_32;
    *(uint32_u *)&local_6e8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_6c8)));
    v7 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_6c8[112] = 0;
    *(uint64_u *)&local_6c8[136] = v7;
    *(uint64_u *)&local_6c8[120] = 0;
    *(uint32_u *)&local_6c8[160] = 0xbf800000;
    *(uint32_u *)&local_6c8[152] = 0;
    *(uint8_t *)&local_6c8[176] = 0;
    *(uint8_t *)&local_6c8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_6e8)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_6e8)), v6);
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_8d8)), 0x76569322);
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->ctor(((struct s_1403f7a80_1 *)(local_8d8)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(&local_3b8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 560)), ((struct class_1461bf888 *)(local_448)));
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->dtor();
    *(ptr_u *)local_8d8 = (void *)&g_1466e1680;
    v8 = *(uint16_u *)&local_520[18];
    if (v8 != 0) {
        v9 = *(ptr_u *)&local_520[8];
        v10 = (uint32_t)v8 << 3;
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
            if (v13 != NULL) {
                sub_1450cb0e0(v13, v12);
            }
            v11 = v11 + 8;
            *(uint64_u *)v12 = 0;
        } while (v10 != v11);
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
    }
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_520));
    if (v14 != NULL) {
        sub_1450cb0e0(v14, local_520);
    }
    *(uint64_u *)local_520 = 0;
    v15 = (struct s_1450cb0e0_0 *)local_528;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, &local_528);
    }
    a1->f0x1b2_8 = 1;
    return;
}

void sub_142ea4cb0(struct class_146392490 *a1)
{
    struct s_142ea4cb0_32 *v1;
    struct s_1405bd470_0 *v2;
    bool v3;
    uint64_t v4, v15;
    float v5, v6, v8, v9, v10, v11, v13;
    void *v7;
    uint128_t v12, v14;
    uint128_t local_1e8;
    uint8_t local_1d8[20];
    uint8_t local_1b8[224];
    uint32_t local_d8;

    v1 = (struct s_142ea4cb0_32 *)a1->f0x10_64;
    sub_142ea60c0(a1, v1);
    v2 = (struct s_1405bd470_0 *)sub_144dd79f0(v1->f0x9c_32);
    v3 = v2 == NULL;
    if (!v3) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 560))) != 0) {
            v4 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
    }
    if ((uint8_t)sub_142ea6260(a1) != 0) {
        v4 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    if ((uint8_t)sub_142ea6a70(a1) != 0) {
        v4 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    if (!v3) {
        v5 = a1->f0x190_f32;
        v6 = a1->f0x194_f32;
        v7 = ((char *)((void *)a1)) + 288;
        sub_144fa06a0(((struct s_1401013c0_1 *)(v7)), local_1d8);
        v8 = *(float_u *)&local_1d8[4] - v6;
        sub_144fa06a0(((struct s_1401013c0_1 *)(v7)), &local_d8);
        v9 = as_f32((uint32_t)as_u128(atan2f(v5 - as_f32(local_d8), v8)));
        v10 = v9 - a1->f0x1a8_f32;
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v12 = fmodf(v11 + v10, 6.2831855f);
        v13 = as_f32((uint32_t)v12) - v11;
        if (as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v12, as_u32(v13 * 57.295776f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_147ed1138) {
            a1->f0x1a8_f32 = v9;
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_1d8))->ctor_5();
            local_1e8 = *(uint128_t *)&a1->f0x190_32;
            sub_1405bd470(v2, &local_1e8, 0, ((struct class_1461bf888 *)(local_1d8)));
            ((struct class_1461bf888 *)((struct class_1461bf888 *)&local_d8))->ctor_5();
            v14 = a1->f0x1a8_32;
            *(ptr_u *)local_1d8 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_1b8)));
            *(ptr_u *)local_1d8 = (void *)&g_1466e16d8;
            *(uint8_t *)&local_1b8[176] = 0;
            *(uint32_u *)&local_1b8[180] = 0x3f800000;
            *(uint8_t *)&local_1b8[192] = 0;
            *(uint64_u *)&local_1b8[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_1b8[216] = 0x4234000041a00000;
            *(uint32_u *)&local_1d8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_1b8)));
            v15 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_1b8[112] = 0;
            *(uint64_u *)&local_1b8[136] = v15;
            *(uint64_u *)&local_1b8[120] = 0;
            *(uint32_u *)&local_1b8[160] = 0xbf800000;
            *(uint32_u *)&local_1b8[152] = 0;
            *(uint8_t *)&local_1b8[176] = 0;
            *(uint8_t *)&local_1b8[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_1d8)), 1);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_1d8)), v14);
            sub_1405bd7f0(v2, ((struct s_140003340_34 *)(local_1d8)), ((struct class_1461bf888 *)(&local_d8)));
        }
    }
    return;
}

void sub_142ea4f70(struct class_146392490 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t local_4d8[20];
    uint8_t local_4b8[164];
    uint8_t local_408[144];
    uint8_t local_378[864];

    v1 = ((char *)((void *)a1)) + 288;
    *(ptr_u *)local_4d8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_4b8)));
    *(ptr_u *)local_4d8 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_4d8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_4b8)));
    v2 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_4b8[112] = 0;
    *(uint64_u *)&local_4b8[136] = v2;
    *(uint64_u *)&local_4b8[120] = 0;
    *(uint32_u *)&local_4b8[160] = 0xbf800000;
    *(uint32_u *)&local_4b8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_4d8)), 0);
    sub_1405bd790(((struct class_1466e16d8 *)(local_4d8)), ((struct s_1401013c0_1 *)(v1)));
    sub_14087ac80(((struct class_1466e16d8 *)(local_4d8)), 1);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_8(((struct s_140003340_34 *)(local_4d8)), 0xffffffff);
    sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(local_408)), ((struct class_14641c458 *)(local_378)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->dtor();
    return;
}

void sub_142ea5060(struct class_146392490 *a1)
{
    sub_142ea60c0(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if ((uint8_t)sub_142ea6260(a1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    if (!(a1->f0xd4_f32 > *(float_u *)&g_147ed113c)) {
        return;
    }
    sub_142ea64a0(a1); return;
}

void sub_142ea50c0(struct class_146392490 *a1)
{
    uint32_t v1, v3, v5, v6, v12, v13, v21, v25, v29, v30;
    struct s_142ea50c0_32 *v2;
    struct s_142ea50c0_33 *v4;
    uint8_t v7, v9;
    struct s_142ea50c0_35 *v8;
    struct s_1407e3090_0 *v10;
    struct s_142ea50c0_36 *v11;
    void *v14, *v23, *v24, *v31;
    struct s_142ea50c0_37 *v15;
    uint64_t v16, v17, v18, v19, v22, v26, v27;
    bool v20;
    struct s_142ea50c0_38 *v28;
    uint8_t local_4c[12];
    uint8_t local_40[32];

    v1 = a1->f0x148_32;
    v2 = (struct s_142ea50c0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(sub_144f200a0(v1) != 0), 0)) {
        if ((uint8_t)sub_140d4dcb0(v1) != 0) {
            v3 = v2->f0x9c_32;
            v4 = (struct s_142ea50c0_33 *)sub_144eda700(v3);
            if (v4 == NULL) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, v2->f0xc0_16, 0x2002a, 1, 1, 1, 1, 5);
                v5 = v2->f0x9c_32;
                v4 = (struct s_142ea50c0_33 *)sub_144eda700(v5);
                if (v4 == NULL) goto L_b6;
                v6 = v5;
            } else {
                v6 = v3;
            }
            v7 = *(uint8_t *)(sub_144fa1860(v6) + 3656);
            v4->f0x638_32 = v4->f0x638_32 | 2;
            if ((v7 & 0x20) == 0) goto L_b6;
            v4->f0x632_8 = v4->f0x632_8 | 1;
            goto L_b6;
        }
    }
    if (v2 != NULL) {
    L_b6:
        v8 = (struct s_142ea50c0_35 *)sub_144f200a0(a1->f0x148_32);
        if (v8 != NULL) {
            if ((uint8_t)sub_144e72530(v8->f0x9c_32) == 0) {
                v9 = v2->f0x30_8;
                v10 = (struct s_1407e3090_0 *)sub_1453df200(v9);
                if (v10 != NULL) {
                    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
                    v12 = (uint32_t)(((uint64_t)v2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                    *(ptr_u *)local_40 = local_4c;
                    *(ptr_u *)&local_40[8] = (void *)sub_142ea6180;
                    *(uint32_u *)&local_4c[4] = (((uint32_t)v9 & 0x1f) << 17) | v12 | ((v13 << 5) & 0xffc00000);
                    *(ptr_u *)&local_40[16] = (void *)sub_140ac0700;
                    *(uint32_u *)&local_4c[8] = 0;
                    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                    sub_1407e3090(v10, v2, 0xe61709e7, local_40);
                }
            }
        }
    }
    sub_1431fd110(((struct s_140030170_0 *)(((char *)(sub_144d9f7c0(v2->f0x9c_32))) + 8144)), ((struct s_1401bd0b0_0 *)(local_40)), 0x8da39637);
    v14 = ((char *)((void *)a1)) + 436;
    sub_140426f90(((struct s_1401bd0b0_0 *)(v14)), local_40);
    sub_144ea5460(((struct s_1401bd0b0_0 *)(local_40)));
    sub_145297970(((struct s_1401bd0b0_0 *)(v14)), 7);
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) break;
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (__builtin_expect(!!(v16 == v19), 0)) {
            v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
            v22 = v15->f0x28_64 + v17;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
            v23 = (void *)v15->f0x0_64;
            if (v23 == NULL) break;
            v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
            if (v15->f0x18_64 != 0) {
                sub_14004c030(v15, v24);
            }
            v25 = a1->f0x148_32;
            v26 = (uint64_t)v25 & 0x1ffff;
            if (v26 == 0x1ffff) {
                v27 = 0;
            } else {
                v28 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                if (v28 == NULL) {
                    v27 = 0;
                } else {
                    v29 = v28->f0x30_32;
                    v30 = *(uint32_u *)(v28->f0x28_64 + (v26 << 2));
                    v27 = (((v25 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) == 0 ? v28->f0x8_32 * (uint32_t)v26 + v28->f0x0_64 : 0;
                }
            }
            ((struct class_146660100 *)((struct class_146660100 *)v24))->ctor_2(((void *)(v27)));
            v31 = ((char *)(v24)) + 304;
            *(uint64_u *)v31 = *(uint64_u *)v31 | 0x10400000c000002;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v24)), 0);
            return;
        }
        v16 = v20 ? v16 : v19;
    }
    __trap("bp");
}

void sub_142ea53c0(struct class_146392490 *a1)
{
    struct s_142ea53c0_32 *v1;
    uint8_t v2;
    struct s_142ea53c0_34 *v3;
    uint64_t v4, v7, v9, v14, v15;
    uint32_t v5, v11, v12, v16, v18;
    int32_t v6, v8, v13;
    struct s_142ea53c0_35 *v10;
    void *v17;
    uint8_t local_158[32];
    uint8_t local_138[264];

    v1 = (struct s_142ea53c0_32 *)a1->f0x10_64;
    sub_142ea60c0(a1, v1);
    v2 = *(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32)))))) + 118);
    v3 = (struct s_142ea53c0_34 *)sub_144f200a0(a1->f0x148_32);
    if (v3 != NULL) {
        if ((uint8_t)sub_144e23920(v3->f0x9c_32) == 0) {
            if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
                if ((~v1->f0xa4_32 & 0x7ffe) == 0) {
                    if (v2 == 0) {
                        v4 = 6;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                    }
                    v4 = 10;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                }
                v5 = v1->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16) != 0) {
                    if ((uint8_t)sub_142e94350(v1) == 0 && v2 == 0) {
                        a1->f0xc4_8 = a1->f0xc4_8 | 1;
                        return;
                    }
                }
                if (v2 == 0) {
                    v4 = 6;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                }
                v4 = 10;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
            }
            v6 = a1->f0x68_32;
            if (v6 >= 1) {
                v7 = (int64_t)v6 + 1;
                v8 = 0;
                do {
                    v9 = *(uint64_u *)(((char *)((void *)a1)) + (v7 << 3) + 16);
                    if (v9 != 0) {
                        *(uint64_u *)(local_158 + ((int64_t)v8 << 3) + 32) = v9;
                        v8 = v8 + 1;
                    }
                    v7 = v7 - 1;
                } while (v7 > 1);
                for (;;) {
                    if (v8 == 0) break;
                    v10 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_158 + ((int64_t)v8 << 3) + 24)));
                    v11 = v10->f0xd0_32;
                    if ((v11 & 0x7ff) == 137) {
                        v12 = (int32_t)(v11 << 7) >> 25;
                        if (v12 == 8 || v12 == 11) break;
                        if ((uint8_t)sub_142e942f0(v3) == 0) break;
                        v4 = 7;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                    }
                    v13 = v10->f0x68_32;
                    v8 = v8 - 1;
                    if (v13 < 1) continue;
                    v14 = (int64_t)v13 + 1;
                    do {
                        v15 = *(uint64_u *)(((char *)((void *)v10)) + (v14 << 3) + 16);
                        if (v15 != 0) {
                            *(uint64_u *)(local_158 + ((int64_t)v8 << 3) + 32) = v15;
                            v8 = v8 + 1;
                        }
                        v14 = v14 - 1;
                    } while (v14 > 1);
                }
            }
            v16 = a1->f0x228_32;
            v17 = ((char *)((void *)a1)) + 448;
            if (v16 == 2) {
                if ((uint8_t)sub_143428fa0(2, v1) != 0) {
                    v18 = a1->f0x228_32;
                    goto L_b31;
                }
            } else if (v16 != 0) {
                v18 = v16;
                goto L_b31;
            }
            a1->f0x228_32 = 0;
            sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 480)));
            *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
            a1->f0x220_64 = 0x271000000002;
            sub_145224aa0(((struct s_1400ff690_0 *)(local_138)), v3);
            sub_1457c39b0(((struct s_1457c39b0_0 *)(v17)), v1, ((struct s_1401013c0_1 *)(local_138)));
            v18 = a1->f0x228_32;
        L_b31:
            if (__builtin_expect(!!(v18 == 1), 0)) {
                sub_1457c3810(((struct class_146402ad0 *)(v17)), v1);
            }
            return;
        }
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    v4 = 11;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_142ea5610(struct class_146392490 *a1)
{
    struct s_142ea5610_32 *v1;
    struct s_142ea5610_33 *v2;

    v1 = (struct s_142ea5610_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_142ea5610_33 *)sub_144eda700(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x632_8 = v2->f0x632_8 & 0xfe;
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x180000) {
        sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 436))); return;
    }
    return;
}

void sub_142ea5670(struct class_146392490 *a1)
{
    uint64_t v1, v8, v9, v10, v11, v14;
    uint32_t v2, v4, v13;
    struct s_140439150_0 *v3;
    struct s_140a00f00_0 *v5;
    void *v6, *v15, *v16;
    struct s_142ea5670_33 *v7;
    bool v12;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_140439150_0 *)sub_144eda820(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_140439150(v3, 0, 8, -1.0f, 0);
        v4 = *(uint32_u *)v1;
    }
    v5 = (struct s_140a00f00_0 *)sub_144d9f7c0(v4);
    if (v5 != NULL) {
        sub_1409c4a90(v5, 0, 0);
        v6 = ((char *)((void *)v5)) + 8144;
        sub_140a00d80(((struct s_140030170_0 *)(v6)), 0);
        if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_14535e590)(a1->f0x1b4_16, 0)   != 0) {
            sub_140a00ca0(((struct s_140030170_0 *)(v6)));
            sub_140bd3520(((struct s_140030170_0 *)(v6)));
        }
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v16))->ctor(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), *(uint32_u *)&g_147ed1144, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v16)), 5);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0); return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_142ea57c0(struct class_146392490 *a1)
{
    struct s_142ea57c0_32 *v1;
    float v2;
    uint128_t v3, v4, v5, v6;
    struct s_142ea57c0_33 *v7;
    struct s_142ea57c0_34 *v8;
    uint64_t v9, v10, v11, v12;
    uint8_t local_59;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142ea57c0_32 *)a1->f0x10_64;
    sub_142ea60c0(a1, v1);
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, &local_48);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_58);
    if ((uint8_t)sub_142e94350(v1) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
    } else {
        v2 = *(float_u *)&g_147ed1144;
        v3 = v_fsub32x4(local_48, local_58);
        v4 = (uint128_t)as_u32(v2 * v2);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
        }
    }
    v7 = (struct s_142ea57c0_33 *)sub_144f200a0(a1->f0x148_32);
    v8 = (struct s_142ea57c0_34 *)sub_144f3aef0(v1->f0x9c_32);
    if (v7 != NULL && v8 != NULL) {
        sub_1453aaed0(&local_59, v7->f0x9c_32);
        v9 = sub_1453aaea0(((void *)(v8->f0x4a8_64)), v8->f0x4b0_16, 94, local_59);
        v10 = sub_144dc06c0((uint32_t)v9);
        ((void (*)(FD_ANYARGS))sub_1453aaed0)(&local_59, v7->f0x9c_32, 94);
        v11 = sub_1453aaea0(((void *)(v8->f0x4a8_64)), v8->f0x4b0_16, 4, local_59);
        v12 = sub_144dc06c0((uint32_t)v11);
        if ((int32_t)v10 < 1000 || (int32_t)v12 <= 999) {
            ((uint64_t (*)(FD_ANYARGS))sub_14546c910)(a1, 5, 4); return;
        }
    }
    return;
}

void sub_142ea5940(struct class_146392490 *a1)
{
    struct s_142ea5940_32 *v1;
    uint64_t v2;
    float v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_142ea5940_32 *)a1->f0x10_64;
    local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_28, &local_38);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_48);
    if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32)))))) + 118) != 0) {
        v2 = 9;
    } else {
        v3 = *(float_u *)&g_147ed1148;
        v4 = v_fsub32x4(local_38, local_48);
        v5 = (uint128_t)as_u32(v3 * v3);
        v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v2 = (uint32_t)((v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | 8;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_142ea59f0(struct class_146392490 *a1)
{
    struct s_142ea59f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v10))->ctor(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), *(float_u *)&g_147ed1148 + 5.0f, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v10)), 1);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142ea5ac0(struct class_146392490 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_142e942f0(((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x148_32)))) == 0), 0)) {
        v1 = 5;
    } else {
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
            return;
        }
        v1 = 9;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_142ea5b10(struct class_146392490 *a1)
{
    struct s_142ea5b10_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146391c10 *)((struct class_146391c10 *)v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 288)), 10);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142ea5bc0(struct class_146392490 *a1)
{
    struct s_142ea5bc0_33 *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (struct s_142ea5bc0_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0 && (v1->f0x3c6_8 & 4) != 0), 0)) {
        v2 = v1->f0x3b8_32;
        if (v2 >= 1) {
            v3 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 850) << 16 == 0x720000) break;
                v3 = v3 + 1;
                if ((uint64_t)v2 == v3) goto L_b2;
            }
            if (sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 114) != 0) {
                return;
            }
        }
    }
L_b2:
    if ((uint8_t)sub_142e942f0(((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x148_32)))) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    return;
}

void sub_142ea5c70(struct class_146392490 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2, *v13, *v14, *v15;
    uint64_t v3, v6, v7, v8, v9, v12;
    struct class_1465c1168 *v4;
    struct s_142ea5c70_33 *v5;
    bool v10;
    uint32_t v11;
    v256_t v16;
    uint8_t local_618[20];
    uint8_t local_5f8[164];
    uint8_t local_548[756];
    uint8_t local_1e8[84];
    uint8_t local_188[180];
    uint8_t local_c8[144];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 288;
    *(ptr_u *)local_618 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_5f8)));
    *(ptr_u *)local_618 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_618[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_5f8)));
    v3 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_5f8[112] = 0;
    *(uint64_u *)&local_5f8[136] = v3;
    *(uint64_u *)&local_5f8[120] = 0;
    *(uint32_u *)&local_5f8[160] = 0xbf800000;
    *(uint32_u *)&local_5f8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_618)), 0);
    sub_1405bd790(((struct class_1466e16d8 *)(local_618)), ((struct s_1401013c0_1 *)(v2)));
    sub_14087ac80(((struct class_1466e16d8 *)(local_618)), 0);
    ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_1e8))->ctor(((struct s_140003340_34 *)(local_618)), 0xffffffff);
    *(uint8_t *)&local_1e8[49] = 0;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_548))->ctor_3();
    v4 = ((struct class_1465c1168 *)(*(ptr_u *)&local_548[72]));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v4->vt->vf0_deleting_dtor(v4, 1);
        *(uint64_u *)&local_548[72] = 0;
    }
    if (*(uint32_u *)&local_548[752] != 2) {
        *(uint32_u *)&local_548[752] = 2;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0xfffffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0xffffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (__builtin_expect(!!(v6 == v9), 0)) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v14))->ctor();
            *(ptr_u *)v14 = (void *)&g_1466dffe0;
            *(uint128_t *)(((char *)(v14)) + 48) = *(uint128_t *)&local_1e8[48];
            v15 = ((char *)(v14)) + 64;
            *(ptr_u *)v15 = (void *)&g_1466e16e8;
            *(uint32_u *)(((char *)(v14)) + 80) = *(uint32_u *)&local_1e8[80];
            sub_1411e4d50(((struct class_1464029b0 *)(((char *)(v14)) + 96)), ((struct s_1411e4d50_1 *)(local_188)));
            v16 = *(v256_u *)&local_188[132];
            *(v256_u *)(((char *)(v14)) + 208) = *(v256_u *)&local_188[112];
            *(v256_u *)(((char *)(v14)) + 228) = v16;
            *(ptr_u *)v15 = (void *)&g_1466e16e8;
            *(uint32_u *)(((char *)(v14)) + 272) = *(uint32_u *)&local_188[176];
            if (*(uint64_u *)&local_548[72] != (uint64_t)v14) {
                *(ptr_u *)&local_548[72] = v14;
                *(uint8_t *)&local_548[80] = 0;
            }
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_c8)), ((struct class_14641c458 *)(local_548)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 560)), ((struct class_1461bf888 *)(local_c8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_548))->dtor();
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_142ea5f00(struct class_146392490 *a1)
{
    struct s_142ea5f00_32 *v1;
    struct s_142ea5f00_33 *v2;
    struct s_142ea5f00_34 *v3;
    uint64_t v4, v5, v6, v7, v8, v9;
    uint128_t v10, v11, v12;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142ea5f00_32 *)sub_144f200a0(a1->f0x148_32);
    v2 = (struct s_142ea5f00_33 *)a1->f0x10_64;
    v3 = (struct s_142ea5f00_34 *)sub_144f3aef0(v2->f0x9c_32);
    if (v1 != NULL && v3 != NULL) {
        sub_1453aaed0(&local_69, v1->f0x9c_32);
        v4 = sub_1453aaea0(((void *)(v3->f0x4a8_64)), v3->f0x4b0_16, 94, local_69);
        v5 = sub_144dc06c0((uint32_t)v4);
        ((void (*)(FD_ANYARGS))sub_1453aaed0)(&local_69, v1->f0x9c_32, 94);
        v6 = sub_1453aaea0(((void *)(v3->f0x4a8_64)), v3->f0x4b0_16, 4, local_69);
        v7 = sub_144dc06c0((uint32_t)v6);
        ((void (*)(FD_ANYARGS))sub_1453aaed0)(&local_69, v1->f0x9c_32, 4);
        v8 = sub_1453aaea0(((void *)(v3->f0x4a8_64)), v3->f0x4b0_16, 2, local_69);
        v9 = sub_144dc06c0((uint32_t)v8);
        if ((int32_t)v5 < 1000 || (int32_t)v7 < 1000 || (int32_t)v9 < 1000) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
        }
    }
    if (a1->f0xd4_f32 >= 2.0f) {
        if ((uint8_t)sub_142e942f0(v1) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_48);
    local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v10 = v_fsub32x4(local_58, local_48);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), u128(0x4010000040100000, 0x4010000040100000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    return;
}

void sub_142ea60c0(struct class_146392490 *a1, struct s_1452a2530_0 *a2)
{
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    if ((a1->f0xd0_32 & 0x1f80000) != 0x200000) {
        sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
        *(uint32_u *)&local_428[144] = 0xf1518043;
        sub_140fc3930(((struct s_1400ff690_0 *)(local_428)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)));
        sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 121, 500, ((uint64_t)(local_428)), 1, 1);
        sub_1452a2530(a2, ((char *)((void *)a1)) + 416, ((struct s_1401013c0_1 *)(local_288)), 1);
        sub_1452a2430(local_100);
        sub_1452a2430(local_2a0);
    }
    return;
}

void sub_142ea6180(struct s_142ea6180_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12;
    struct s_142ea6180_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_1416f5440_0 *v14;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = ((char *)(v7)) + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x8_32;
    if (__builtin_expect(!!((v11 & 6) != 0), 0)) {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if (__builtin_expect(!!((v11 & 2) != 0), 0)) {
        v14 = (struct s_1416f5440_0 *)sub_144dd9c70(((struct class_146629d10 *)(v13)), 0xe61709e7);
    } else {
        v14 = (struct s_1416f5440_0 *)sub_1452cd000(v13, 0xe61709e7);
    }
    if (v14 != NULL) {
        sub_1416f53f0(v14, 0x186036fd); return;
    }
    return;
}

int32_t sub_142ea6260(struct class_146392490 *a1)
{
    uint64_t rdi;
    struct s_142ea6260_32 *v1;
    uint32_t v2, v7, v17;
    uint64_t v3, v4;
    struct s_142ea6260_33 *v5;
    bool v6;
    struct s_142ea6260_34 *v8;
    uint128_t v9, v10, v13, v14, v15, v16;
    void *v11;
    float v12;
    struct s_142ea6260_37 *v18;
    struct s_142ea6260_38 *v19;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142ea6260_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144fdf400(v2)));
    if (v3 != 0) {
        v4 = sub_144f3ad10(((void *)(v3 + 816)));
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint32_t)(v4 - 259) < 2) {
            return rdi;
        }
        if ((uint32_t)v4 == 160 || (uint32_t)v4 == 165) {
            return rdi;
        }
    }
    if (a1->f0x1ac_f32 > *(float_u *)&g_147ed1140) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        return rdi;
    }
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_88);
    v5 = (struct s_142ea6260_33 *)sub_144f200a0(a1->f0x148_32);
    v6 = v5 == NULL;
    if (v6) {
        v7 = v2;
    } else {
        v8 = (struct s_142ea6260_34 *)sub_144d9f7c0(v5->f0x9c_32);
        if (__builtin_expect(!!(v8 == NULL || !(v8->f0xf04_f32 > 1.501f)), 0)) {
            v7 = v2;
        } else {
            local_68 = *(uint128_t *)(((char *)((void *)v5)) + 112);
            sub_144dc3790(&local_68, &local_78);
            sub_142ea3f80(a1, &local_48);
            v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_88, local_78), local_48), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                rdi = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                return rdi;
            }
            v7 = v1->f0x9c_32;
        }
    }
    v11 = ((char *)((void *)a1)) + 288;
    v12 = *(float_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v7)))))) + 172);
    sub_144fa06a0(((struct s_1401013c0_1 *)(v11)), &local_78);
    v13 = v_fsub32x4(local_88, local_78);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = (uint128_t)as_u32(v12 * v12);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        rdi = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        return rdi;
    }
    if (v6) {
        rdi = (uint32_t)sub_142ea6a30(*(uint32_u *)(a1->f0x10_64 + 156));
        return rdi;
    }
    if ((uint32_t)sub_1401e76d0(v1->f0x9c_32, v5) == 3) {
        rdi = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        return rdi;
    }
    if ((uint8_t)sub_142ea6a30(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        rdi = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        return rdi;
    }
    v17 = v5->f0x9c_32;
    if ((uint8_t)sub_144f474e0(v17, 0) == 0) {
        rdi = 0;
        return rdi;
    }
    v18 = (struct s_142ea6260_37 *)sub_1452f0240(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v17) + 1616))));
    if (v18 != NULL) {
        v19 = (struct s_142ea6260_38 *)v18->f0x128_64;
        if (v19 == NULL) {
            v5 = NULL;
            rdi = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            return rdi;
        }
        if ((int8_t)v19->f0xb6_8 > -1) {
            rdi = 1;
            return rdi;
        }
    }
    rdi = 0;
    return rdi;
}

void sub_142ea64a0(struct class_146392490 *a1)
{
    uint64_t v1, v2, v12;
    struct s_142ea64a0_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18;
    uint32_t v11;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (((uint32_t)a1->f0xd2_16 & 0x1f8) == 0) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        a1->f0x1b1_8 = ((uint32_t)v2 & 0x7fff) < 0x3fff;
        *(uint64_u *)&g_146df5b88 = v2;
    } else {
        a1->f0x1b1_8 = a1->f0x1b1_8 ^ 1;
    }
    v3 = (struct s_142ea64a0_32 *)a1->f0x10_64;
    local_e8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_e8, &local_f8);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_98);
    v4 = v_fsub32x4(local_98, local_f8);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(rsqrtps(v7), v4);
    if (a1->f0x1b1_8 != 1) {
        v9 = 0x3f80000000000000;
    } else {
        v9 = 0xbf80000000000000;
    }
    v10 = *(uint32_u *)&g_147ed112c;
    v11 = *(uint32_u *)&g_147ed1130;
    local_108 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v3->f0x9c_32)))))) + 118) != 0), 0)) {
        v12 = 10;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12); return;
    }
    v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 1, 2, 4, 7))), v8);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16) & v_fmul32x4(rsqrtps(v16), v13);
    v18 = local_f8;
    local_a8 = v17;
    local_b8 = v18;
    if (__builtin_expect(!!((uint8_t)sub_142ea6740(a1, &local_b8, &local_a8, v10, v11, ((uint64_t)(&local_108))) == 0), 1)) {
        if (((uint32_t)a1->f0xd2_16 & 0x1f8) != 0) {
            v12 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12); return;
        }
        local_d8 = local_f8;
        local_c8 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
        if ((uint8_t)sub_142ea6740(a1, &local_d8, &local_c8, v10, v11, ((uint64_t)(&local_108))) == 0) {
            v12 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12); return;
        }
        a1->f0x1b1_8 = a1->f0x1b1_8 ^ 1;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 400) = local_108;
    v12 = 3;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12); return;
}

int8_t sub_142ea6740(struct class_146392490 *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v3, v10, v13, v14, v15, v16, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35;
    struct s_142ea6740_32 *v2;
    int32_t v4, v7, v8, v12, v37, v38, v39, v40;
    uint64_t v5, v19;
    void *v6, *v11, *v36;
    float v9, v17;
    struct s_142ea6740_33 *v20;
    uint8_t local_109;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_e8);
    v1 = local_e8;
    v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14aad4590));
    v3 = *(uint128_t *)a2;
    v4 = v2->f0xc_32;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v5 = 0;
    } else {
        v6 = (void *)v2->f0x28_64;
        v7 = v2->f0x30_32;
        v5 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v6)) + ((uint64_t)((uint32_t)v5 & 0x1ffff) << 2)) & v7) == 0) break;
            v8 = (uint32_t)v5 + 1;
            if (v4 == v8) {
                return 0;
            }
            v5 = v8;
        }
    }
    if ((uint32_t)v5 == v4) {
        return 0;
    }
    v9 = as_f32(a5);
    v10 = v_fsub32x4(v1, v3);
    v11 = (void *)v2->f0x0_64;
    v12 = v2->f0x8_32;
    local_109 = a1->f0x1b2_8;
    v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = (uint128_t)as_u32(v9 * v9);
    v16 = (uint128_t)as_u32(a4 * a4);
    v17 = *(float_u *)&g_147ed1134;
    v18 = (uint128_t)as_u32(v17 * v17);
    do {
        v19 = *(uint64_u *)(((char *)(v11)) + v12 * (uint32_t)v5 + 8) & 0xfffffffffffffff0;
        if (__builtin_expect(!!(v19 != 0), 1)) {
            v20 = ((struct s_1401004e0_35 *)(*(ptr_u *)(v19 + 32)));
            if (v20 != NULL) {
                if ((v20->f0x52_8 & 1) != 0) {
                    local_f8 = *(uint128_t *)(v19 + 112);
                    sub_144dc3790(&local_f8, &local_108);
                    v21 = local_108;
                    v22 = v_fsub32x4(v3, v21);
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v25) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (uint8_t)movemask32x4(v_fcmp_uge32x4(v25, v_shuffle32x4(v16, v16, 0, 0, 0, 0))) != 0) {
                        v26 = v_fsub32x4(v21, v1);
                        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v29, v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v29) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || (local_109 & 1) == 0)) {
                            v30 = v_fsub32x4(v21, v3);
                            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                            v34 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33) & v_fmul32x4(rsqrtps(v33), v30), *(uint128_u *)a3), 0, 0, 1, 2, 7);
                            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v36 = (void *)a6;
                                *(uint128_t *)v36 = local_108;
                                return 1;
                            }
                        }
                    }
                }
            }
        }
        v37 = v5 + 1;
        v38 = v4 > v37 ? v4 : v37;
        v39 = v38 - 1;
        for (;;) {
            if (__builtin_expect(!!(v39 == (uint32_t)v5), 0)) {
                v5 = v38;
                break;
            }
            v40 = (uint32_t)v5 + 1;
            if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v40 & 0x1ffff) << 2)) & v2->f0x30_32) == 0) {
                v5 = v40;
                break;
            }
            v5 = v40;
        }
    } while ((uint32_t)v5 != v4);
    return 0;
}

int8_t sub_142ea6a30(uint32_t a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_144f3aef0(a1);
    if (v1 != 0) {
        v2 = sub_1450e52e0(((void *)(v1 + 16)), 25);
        v3 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 25);
        if ((uint32_t)v3 < 500) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_142ea6a70(struct class_146392490 *a1)
{
    void *v1;
    float v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_48, &local_28);
    v1 = ((char *)((void *)a1)) + 288;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_38);
    v2 = *(float_u *)&g_147ed111c;
    v3 = v_fsub32x4(local_28, local_38);
    v4 = (uint128_t)as_u32(v2 * v2);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int8_t sub_142ea6b00(struct class_146392490 *a1)
{
    struct s_142ea6b00_32 *v1;
    uint32_t v2;
    float v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_18, &local_28);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_38);
    v1 = (struct s_142ea6b00_32 *)a1->f0x10_64;
    if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
        v2 = v1->f0xa0_32;
        v1 = (struct s_142ea6b00_32 *)sub_144d9d7a0((uint16_t)v2, v2 >> 16);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return 0;
        }
    }
    v3 = *(float_u *)&g_147ed1118;
    v4 = v_fsub32x4(local_28, local_38);
    v5 = (uint128_t)as_u32(v3 * v3);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_142ea6bb0(struct class_146392490 *a1, void *a2, uint32_t a3)
{
    uint128_t v1;
    void *v2;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = *(uint128_t *)a2;
    sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(a3))));
    local_68 = v1;
    sub_144dc3790(&local_68, local_48);
    v2 = ((char *)((void *)a1)) + 288;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), local_58);
    return;
}

int8_t sub_142ea6c70(struct class_146392490 *a1)
{
    struct s_142ea6c70_32 *v1;
    uint32_t v2;
    struct s_142ea6c70_34 *v3;
    float v4;
    uint128_t v5, v6, v7, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142ea6c70_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((*(uint8_t *)(sub_144fa1860(v2) + 3656) & 0x20) != 0) {
        v3 = (struct s_142ea6c70_34 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v2))));
        v4 = v3->f0xac_f32;
        v5 = (uint128_t)as_u32(v4 * v4);
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_48);
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v6 = v_fsub32x4(local_58, local_48);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return v3->f0x76_8 ^ 1;
        }
    }
    return 0;
}

struct class_146392490 *class_146392490::ctor_2(struct class_146392490 *a2)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 288;
    this->vt = ((struct class_146392490_vtbl *)((void *)&g_146392490));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    this->f0x160_16 = 0;
    this->f0x1a0_32 = 0xffffffff;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 436)));
    ((struct class_146402ad0 *)((struct class_146402ad0 *)((uint64_t)this + 448)))->ctor();
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 560)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x17b;
    if ((*(uint8_t *)&g_14a95503f & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955038, 0x800000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x800000000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550b8, 0x800000000000000);
    }
    this->f0x12d_64 = a2->f0x12d_64;
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + 288);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 312)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 312)));
    this->f0x150_64 = a2->f0x150_64;
    this->f0x160_16 = a2->f0x160_16;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    this->f0x1ab_64 = 0;
    this->f0x1a4_64 = 0;
    return this;
}

void sub_142ea6e70(struct class_146392490 *a1)
{
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 436)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
