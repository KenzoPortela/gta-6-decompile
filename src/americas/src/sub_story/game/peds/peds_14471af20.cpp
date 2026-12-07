#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471af20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/stats/stats_140f94830.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cd60.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/task/ai_1418bd9d0.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ef870.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/network/network_141a57a40.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/audio/audio_142cb7520.h"
#include "americas/src/sub_story/game/task/ai_142d07810.h"
#include "americas/src/sub_story/game/frontend/frontend_14354b3b0.h"
#include "americas/src/sub_story/game/task/ai_1438a7510.h"
#include "americas/src/sub_story/game/camera/camera_1438cf4c0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/task/ai_144b566f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145765350.h"

struct class_14666c3e0 *class_14666c3e0::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666c3e0_vtbl *)((void *)&g_14666c3e0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 280)))->ctor_5();
    this->f0x1a8_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c0_64 = 0x1ffff;
    this->f0x218_32 = 0;
    this->f0x21c_8 = 0;
    this->f0x210_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 496) = v256(0, 0, 0, 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1de;
    if ((*(uint8_t *)&g_14a95504b & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x40000000);
    }
    if ((*(uint8_t *)&g_14a9550cb & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x40000000);
    }
    return this;
}

struct class_14666c3e0 *class_14666c3e0::vf4()
{
    struct s_14471b000_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15;
    bool v6;
    uint32_t v7, v11, v13, v14;
    void *v9;
    struct s_14471cba0_0 *v10;
    struct s_14471b000_33 *v12;
    uint128_t local_28;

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
            v10 = ((struct class_14666c3e0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 480);
            v11 = this->f0x1c0_32;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                    v15 = v13 * v12->f0x8_32 + v12->f0x0_64;
                    sub_14471cba0(v10, v15, &local_28);
                    return v10;
                }
            }
            v15 = 0;
            sub_14471cba0(v10, v15, &local_28);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14666c3e0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 > 5), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_14471b370(this);
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14471b4f0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14471b4c0(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14471b780(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14471b6a0(this);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_14471ba90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14471b940(this);
            return 0;
        case 4:
            if (a3 == 1) {
                sub_14471bba0(this);
                return 0;
            }
            break;
        case 5:
            if (a3 == 1) {
                sub_14471bcc0(this);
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

int32_t class_14666c3e0::vf28()
{
    if ((uint8_t)sub_14471b280(this) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 5);
    }
    return 0;
}

void class_14666c3e0::vf33()
{
    sub_14471b250(*(uint32_u *)(this->f0x10_64 + 156));
    sub_14541a710(*(uint32_u *)(this->f0x10_64 + 156), ((char *)((void *)this)) + 424, 0); return;
}

void sub_14471b250(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144dd79f0(a1);
    if (v1 == 0) {
        return;
    }
    sub_14354bc50(((struct s_14354b3b0_0 *)(v1 + 4672))); return;
}

int8_t sub_14471b280(struct class_14666c3e0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14471b280_32 *v2;
    void *v6;
    uint64_t v7;
    uint128_t v8, v9, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x218_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = (struct s_14471b280_32 *)sub_144dc06c0(v1);
    if ((uint32_t)(uint64_t)v2 < 0x15f91) {
        return 0;
    }
    v3 = a1->f0x1c0_32;
    if (v3 == 0x1ffff) {
        return 1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v3 & 0x1ffff;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v2->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = v4 * v2->f0x8_32;
            local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(((char *)(v6)) + v7 + 112);
            sub_144dc3790(&local_58, &local_38);
            v8 = v_fsub32x4(local_28, local_38);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (900.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                return 0;
            }
        }
    }
    return 1;
}

int32_t sub_14471b370(struct class_14666c3e0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8;
    struct s_14471b370_32 *v3;
    void *v6, *v7;
    uint8_t v9;
    uint128_t local_38;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 480))) & 7) == 0) {
        v1 = a1->f0x1c0_32;
        if (v1 == 0x1ffff) {
            v2 = 0;
        } else {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
            v4 = v1 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) != 0) {
                v2 = 0;
            } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
                v2 = 0;
            } else {
                v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
            }
        }
        v6 = (void *)sub_142d08390(v2);
        if (v6 == NULL) {
            return 1;
        }
        VCALL(v6, 15)(v6, &local_38);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) == 0) {
            return 1;
        }
        v7 = ((char *)((void *)a1)) + 464;
        VCALL(v6, 15)(v6, &local_38);
        sub_1451b9ca0(v7, &local_38);
        *(uint128_t *)(((char *)((void *)a1)) + 496) = *(uint128_t *)(((char *)(v6)) + 288);
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(&local_38)), ((void *)(a1->f0x10_64)));
    v8 = sub_144f93220(((struct s_140d885d0_0 *)(&local_38)));
    v9 = a1->f0x210_8;
    if ((uint8_t)v8 != (v9 & 0x20) >> 5) {
        a1->f0x210_8 = ((uint8_t)v8 << 5) | (v9 & 0xdf);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    sub_1450422a0(((struct s_140d885d0_0 *)(&local_38)));
    return 0;
}

void sub_14471b4c0(struct class_14666c3e0 *a1)
{
    uint8_t v1;

    sub_14471c950(a1);
    v1 = a1->f0x210_8;
    if ((v1 & 0x16) != 0) {
        a1->f0x210_8 = v1 & 0xe9;
    }
    return;
}

void sub_14471b4f0(struct class_14666c3e0 *a1)
{
    struct s_14471b4f0_32 *v1;
    struct s_14529f360_0 *v2;
    uint64_t v3;
    uint32_t v4, v6, v7;
    struct s_14471b4f0_33 *v5;
    void *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14471b4f0_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 280))) != 0) {
            v3 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    v4 = a1->f0x1c0_32;
    if (__builtin_expect(!!(((v4 != 0x1ffff) & (uint8_t)sub_14471c510(v4)) != 1), 1)) {
        sub_14471c6d0(a1); return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        sub_14471c6d0(a1); return;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        sub_14471c6d0(a1); return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 != NULL) {
        local_68 = *(uint128_t *)(((char *)(v8)) + v6 * v5->f0x8_32 + 112);
        sub_144dc3790(&local_68, &local_58);
        v9 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_78 = v9;
        sub_144dc3790(&local_78, &local_98);
        v10 = v_fsub32x4(local_98, local_58);
        local_88 = v9;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        sub_144dc3790(&local_88, &local_98);
        if (!(625.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
            v13 = v_fsub32x4(local_98, *(uint128_u *)(((char *)((void *)a1)) + 480));
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (!(625.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) {
                sub_14471c6d0(a1); return;
            }
        }
        v3 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    sub_14471c6d0(a1); return;
}

void sub_14471b6a0(struct class_14666c3e0 *a1)
{
    uint8_t v1;
    struct s_14471b6a0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint128_t local_28;

    a1->f0x218_32 = *(uint32_u *)&g_14abbef40;
    v1 = a1->f0x210_8;
    if ((v1 & 9) != 0) {
        a1->f0x210_8 = v1 & 0xf6;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            local_28 = *(uint128_t *)(((char *)((void *)a1)) + 496);
            ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v11))->ctor_3(&local_28, 0.0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            sub_14471c3a0(a1, 1); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_14471b780(struct class_14666c3e0 *a1)
{
    uint32_t v1, v4, v5;
    uint8_t v2;
    struct s_14471b780_32 *v3;
    void *v6, *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_14471c3a0(a1, 0);
    v1 = a1->f0x1c0_32;
    if ((uint8_t)sub_14471c510(v1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v2 = a1->f0x210_8;
    if (__builtin_expect(!!(((v1 == 0x1ffff) | ((v2 & 8) >> 3)) != 0), 1)) {
        sub_14471c6d0(a1); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        sub_14471c6d0(a1); return;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_14471c6d0(a1); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = (void *)a1->f0x10_64;
        local_58 = *(uint128_t *)(((char *)(v6)) + v4 * v3->f0x8_32 + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v9 = local_48;
        v8 = local_38;
        v10 = v_fsub32x4(v9, v8);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
            v13 = v_fsub32x4(v8, v9);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = *(uint128_t *)(((char *)(v7)) + 80);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 0.0f) {
                a1->f0x210_8 = v2 | 8;
                sub_14471c5b0(a1);
            }
        }
    }
    sub_14471c6d0(a1); return;
}

void sub_14471b940(struct class_14666c3e0 *a1)
{
    uint32_t v1, v3, v4, v12, v13, v14, v15;
    struct s_14471b940_32 *v2;
    void *v5, *v11;
    uint64_t v6, v7, v9, v10;
    struct s_14471b940_33 *v8;
    uint8_t local_38[8];
    uint8_t local_30[32];

    a1->f0x218_32 = 0;
    a1->f0x21c_8 = 0;
    v1 = a1->f0x1c0_32;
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
    v6 = a1->f0x10_64;
    v7 = sub_144eb3750(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v7 == 0) {
        a1->f0x1c0_32 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v8->f0x0_64;
        if (v6 == 0) {
            v10 = v8->f0x8_32;
            v11 = (void *)v8->f0x28_64;
            v12 = 0x1ffff;
        } else {
            v10 = v8->f0x8_32;
            v11 = (void *)v8->f0x28_64;
            v13 = (uint32_t)((v6 - v9) / v10) & 0x1ffff;
            v12 = (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        v14 = (uint32_t)((v7 - v9) / v10) & 0x1ffff;
        v15 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2)) & 0xfffe0000;
        *(ptr_u *)&local_30[8] = (void *)sub_14471c170;
        *(ptr_u *)local_30 = local_38;
        *(uint32_u *)&local_38[4] = v15 | v14;
        *(uint32_u *)local_38 = v12;
        *(ptr_u *)&local_30[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    return;
}

void sub_14471ba90(struct class_14666c3e0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v8;
    struct s_14471ba90_32 *v3;
    struct s_14471ba90_34 *v7;

    v1 = a1->f0x1c0_32;
    if (v1 == 0x1ffff) {
        v2 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        v2 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (1.0f > a1->f0xd4_f32) {
        return;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        v7 = (struct s_14471ba90_34 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            if (__builtin_expect(!!(a1->f0x21c_8 > 3), 0)) {
                v2 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
            sub_14471be80(a1); return;
        }
        if ((v7->f0x10_8 & 0x20) == 0) {
            v8 = 0;
        } else {
            v8 = v7->f0x898_64;
        }
        if (v8 == v6 + v4 * v3->f0x8_32) {
            v2 = (uint32_t)((a1->f0x210_8 & 0x20) == 0) + 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    } else if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        return;
    }
    if (a1->f0x21c_8 > 3) {
        v2 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    sub_14471be80(a1); return;
}

void sub_14471bba0(struct class_14666c3e0 *a1)
{
    struct s_14471bba0_32 *v1;
    uint32_t v2, v3, v6, v7, v8, v13, v14;
    void *v4;
    struct s_14471bba0_33 *v5;
    struct s_14471bba0_34 *v9;
    struct s_14471bba0_35 *v10;
    uint64_t v11, v12;
    uint8_t local_50[16];

    sub_144f92f10(((struct s_140d885d0_0 *)(local_50)), ((void *)(a1->f0x10_64)));
    v1 = (struct s_14471bba0_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_50)));
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 != 0) {
            v3 = a1->f0x1c0_32;
            v4 = (void *)v1->f0x10_64;
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = v3 & 0x1ffff;
            v7 = v3 & 0xfffe0000;
            v8 = 0;
            do {
                v9 = (struct s_14471bba0_34 *)sub_144f92f40(v2, v4, v8);
                if (v9 == NULL) goto continue_14471bc7c;
                v10 = (struct s_14471bba0_35 *)sub_144dd7540(v9->f0x9c_32);
                if (v10 == NULL) goto continue_14471bc7c;
                if (__builtin_expect(!!((v10->f0x10_8 & 0x20) == 0), 0)) {
                    v11 = 0;
                } else {
                    v11 = v10->f0x898_64;
                }
                if (v3 == 0x1ffff) {
                    v12 = 0;
                } else {
                    v13 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                    if ((~v13 & v5->f0x30_32) != 0) {
                        v12 = 0;
                    } else if ((v13 & 0x7fe0000) != v7) {
                        v12 = 0;
                    } else {
                        v12 = v5->f0x8_32 * v6 + v5->f0x0_64;
                    }
                }
                if (v11 != v12) {
                    sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
                    return;
                }
            continue_14471bc7c:
                v14 = v8 + 1;
                v8 = v14;
            } while (v2 != v8);
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
    sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
    return;
}

void sub_14471bcc0(struct class_14666c3e0 *a1)
{
    struct s_14471bcc0_32 *v1;
    uint32_t v2, v4, v5, v10;
    struct s_14471bcc0_33 *v3;
    uint64_t v6, v8;
    struct s_14471bcc0_34 *v7;
    struct s_14471bcc0_35 *v9;
    uint32_t local_44;
    uint8_t local_40[32];

    v1 = (struct s_14471bcc0_32 *)a1->f0x10_64;
    sub_14471b250(v1->f0x9c_32);
    sub_14541a710(v1->f0x9c_32, ((char *)((void *)a1)) + 424, 0);
    if ((a1->f0x210_8 & 0x20) == 0) {
        return;
    }
    v2 = a1->f0x1c0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_14471bcc0_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v7 != NULL) {
        v8 = v7->f0x898_64;
        if (((v8 == 0) | ((v7->f0x10_8 & 0x20) == 0)) == 0) {
            if (v8 == v6 + v4 * v3->f0x8_32) {
                v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                local_44 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                *(ptr_u *)local_40 = &local_44;
                *(ptr_u *)&local_40[8] = (void *)sub_14471be00;
                *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            }
        }
    }
    return;
}

void sub_14471be00(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_14471be00_32 *v2;
    void *v5, *v7;
    struct s_1403e6780_0 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = (struct s_1403e6780_0 *)sub_1403e6730(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
        if (v6 != NULL) {
            v7 = (void *)sub_1403e6780(v6, 0);
            if (v7 != NULL) {
                sub_144152020(v7); return;
            }
        }
    }
    return;
}

void sub_14471be80(struct class_14666c3e0 *a1)
{
    uint32_t v1, v3, v4, v10, v14, v15, v18, v21;
    struct s_14471be80_33 *v2;
    void *v5, *v9;
    uint64_t v6, v11, v13;
    struct s_14471be80_34 *v7;
    struct s_14471be80_36 *v8;
    struct s_14471be80_38 *v12;
    uint8_t v16;
    struct s_14471be80_37 *v17;
    uint128_t v19, v20;
    struct s_1418ef870_0 *v22;
    uint32_t local_274;
    uint8_t local_270[16];
    uint8_t local_260[40];
    uint8_t local_238[312];

    v1 = a1->f0x1c0_32;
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
    v6 = v3 * v2->f0x8_32;
    v7 = (struct s_14471be80_34 *)a1->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)local_270 = *(uint128_t *)&g_14a954e40;
    v8 = (struct s_14471be80_36 *)sub_144dd79f0(v7->f0x9c_32);
    if (v8 != NULL) {
        if ((uint8_t)sub_1409ec6f0((uint8_t)v8->f0x12a0_32, v8->f0x12b8_32) != 0) {
            *(uint64_u *)local_270 = v8->f0x1320_64;
            *(uint64_u *)&local_270[8] = v8->f0x1328_64;
            sub_14354bc50(((struct s_14354b3b0_0 *)(((char *)((void *)v8)) + 4672)));
        }
    }
    v9 = ((char *)(v5)) + v6;
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v10 = *(uint32_u *)&local_238[64];
    v11 = (uint64_t)v10 & 0x1ffff;
    if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v14 = v12->f0x30_32;
            v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            v13 = (((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0;
        }
    } else {
        v13 = 0;
    }
    if (__builtin_expect(!!(v13 != (uint64_t)v9), 0)) {
        v16 = *(uint8_t *)(((char *)(v9)) + 48);
        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
        v18 = (uint32_t)(((uint64_t)v9 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_238[64] = (((uint32_t)v16 & 0x1f) << 17) | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000) | v18;
    }
    *(uint32_u *)&local_260[16] = 0x4000;
    *(uint32_u *)&local_260[36] = 0;
    v19 = *(uint64_u *)&local_238[200];
    *(uint128_u *)&local_260[20] = 0;
    if ((((uint128_t)*(uint64_u *)&local_260[32] ^ v19) | (*(uint128_u *)&local_260[16] ^ *(uint128_u *)&local_238[184])) != 0) {
        v20 = *(uint128_u *)&local_260[16];
        *(uint64_u *)&local_238[200] = *(uint64_u *)&local_260[32];
        *(uint128_u *)&local_238[184] = v20;
    }
    *(uint32_u *)&local_238[308] = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_270)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_260, 0, 0);
    if (*(uint32_u *)&local_238[112] != 5) {
        *(uint32_u *)&local_238[112] = 5;
    }
    v21 = *(uint32_u *)(((char *)(v9)) + 156);
    if ((uint8_t)sub_1412c5350(((struct s_14006bfa0_0 *)(*(uint64_u *)(((char *)(v9)) + 32))), v21) != 0) {
        v22 = (struct s_1418ef870_0 *)sub_144eb3780(v21);
        if (v22 != NULL) {
            if ((uint8_t)sub_1418ef870(v22, local_260, &local_274) != 0 && (int32_t)local_274 >= 1) {
                if (*(uint32_u *)&local_238[112] != 2) {
                    *(uint32_u *)&local_238[112] = 2;
                }
            }
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_238))))), 0);
    a1->f0x21c_8 = a1->f0x21c_8 + 1;
    return;
}

void sub_14471c170(struct s_14471c170_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v15, v16, v20, v23, v25;
    uint64_t v2, v11, v14, v17, v26, v27;
    struct s_14471c170_32 *v3;
    struct s_14471c170_33 *v7;
    void *v10, *v12, *v18;
    struct s_14471c170_34 *v13;
    struct s_14471c170_35 *v19;
    struct s_14471c170_36 *v21;
    struct s_14471c170_37 *v22;
    struct s_144153090_1 *v24;
    uint8_t local_188[32];
    uint8_t local_168[16];
    uint8_t local_158[24];
    uint64_t local_140;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (((v10 == NULL) | (v2 == 0)) != 0) {
        return;
    }
    v11 = v8 * v7->f0x8_32;
    *(uint64_u *)&local_158[16] = 32;
    v12 = ((char *)(v10)) + v11;
    sub_144f92f10(((struct s_140d885d0_0 *)(local_168)), ((void *)(v2)));
    v13 = (struct s_14471c170_34 *)sub_145042180(((struct s_140d885d0_0 *)(local_168)));
    if (v13 == NULL) {
        *(uint32_u *)&local_158[20] = 1;
        local_140 = v2;
        v14 = 1;
    } else {
        v15 = v13->f0xc_32;
        if (v15 == 0) {
            v14 = 0;
        } else {
            v16 = 0;
            v17 = 0;
            do {
                v18 = (void *)v13->f0x10_64;
                v19 = (struct s_14471c170_35 *)sub_144f92f40(v15, v18, v16);
                if (v19 == NULL) {
                    v14 = (uint32_t)v17;
                } else {
                    v20 = v17 + 1;
                    *(uint32_u *)&local_158[20] = v20;
                    *(ptr_u *)(local_188 + ((uint64_t)(uint32_t)v17 << 3) + 72) = v19;
                    if (((uint64_t)(sub_144f92f40(v15, v18, v13->f0x1c_32))) == (uint64_t)v19) {
                        v14 = v20;
                        goto continue_b18;
                    }
                    v21 = (struct s_14471c170_36 *)sub_144da10f0(v19->f0x9c_32);
                    if (v21 == NULL) {
                        v14 = v20;
                        goto continue_b18;
                    }
                    v22 = (struct s_14471c170_37 *)sub_144eb7510(((struct class_146628a10 *)(v21->f0x650_64)), 220);
                    if (v22 == NULL) {
                        v14 = v20;
                    } else {
                        v22->f0x360_8 = 1;
                        v14 = v20;
                    }
                }
            continue_b18:
                v23 = v16 + 1;
                v16 = v23;
                v17 = (uint32_t)v14;
            } while (v15 != v16);
        }
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_168)));
    sub_144f92f10(((struct s_140d885d0_0 *)(local_168)), v12);
    v24 = (struct s_144153090_1 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_168)));
    if (v24 == NULL) {
        v25 = v14 + 1;
        *(uint32_u *)&local_158[20] = v25;
        *(ptr_u *)(local_188 + ((uint64_t)(uint32_t)v14 << 3) + 72) = v12;
        *(ptr_u *)local_158 = &local_140;
        *(uint32_u *)&local_158[8] = v25;
        sub_1438a7510(((struct s_140004ce0_1 *)(local_158)), v12);
    } else if ((uint32_t)v14 != 0) {
        v26 = (uint64_t)(uint32_t)v14 << 3;
        v27 = 0;
        do {
            sub_140f94b30(v24, ((struct s_1400016d0_33 *)(*(uint64_u *)(local_188 + v27 + 72))));
            v27 = v27 + 8;
        } while (v26 != v27);
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_168)));
    return;
}

void sub_14471c3a0(struct class_14666c3e0 *a1, uint8_t a2)
{
    struct s_14471c3a0_32 *v1;
    struct s_14471c3a0_33 *v2;
    uint64_t v3, v4, v5, v8, v9;
    float v6;
    uint32_t v7;
    uint8_t v10;

    if ((a1->f0x210_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_14471c3a0_32 *)a1->f0x10_64;
    v2 = (struct s_14471c3a0_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 != NULL && (v2->f0xe4b_8 & 0x10) != 0) {
        return;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        if (((uint32_t)v4 & 0x7fff) < 0x3fff) {
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            v6 = (float)(int32_t)((uint32_t)v5 & 0x7fff) * 3.051851e-5f;
            if (v6 > 0.33f) {
                if (0.66f > v6) {
                    v7 = 15;
                    goto L_b13;
                }
            }
            if (!(v6 > 0.66f)) {
                v7 = 0;
            } else {
                v7 = 6;
            }
        L_b13:
            v8 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            *(uint64_u *)&g_146df5b88 = v9;
            if (sub_145765350(v1, -1.0f, insert128(0x39100120, as_u32(f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), 0.00013733329f, 0.5f)), 0, 32), ((uint32_t)v8 & 0x7fff) < 0x3fff, v7, 0) != 0) goto L_b6;
        }
    }
    if ((uint8_t)sub_1414c85d0(v1) == 0) {
        return;
    }
L_b6:
    v10 = a1->f0x210_8;
    if ((v10 & 1) == 0) {
        a1->f0x210_8 = v10 | 1;
    }
    return;
}

int8_t sub_14471c510(uint32_t a1)
{
    struct s_14471c510_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_14471c510_33 *v5;
    struct s_14471c510_34 *v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14471c510_33 *)sub_144fe39f0(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
    if (v5 != NULL) {
        v6 = (struct s_14471c510_34 *)sub_144eb7510(((struct class_146628a10 *)(v5->f0x78_64)), 477);
        if (v6 != NULL) {
            if ((v6->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
                return 1;
            }
            return v6->f0x260_32 == 7;
        }
    }
    return 0;
}

void sub_14471c5b0(struct class_14666c3e0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14471c5b0_32 *v2;
    void *v5, *v7, *v8;
    struct s_14471c5b0_33 *v6;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    v1 = a1->f0x1c0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = (struct s_14471c5b0_33 *)a1->f0x10_64;
                v7 = ((char *)((void *)a1)) + 424;
                v8 = ((char *)(v5)) + v3 * v2->f0x8_32;
                sub_14541a710(v6->f0x9c_32, v7, 0);
                sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
                *(uint32_u *)&local_428[144] = 0xe4df46d5;
                sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), ((struct s_1400016d0_33 *)(v8)), 0);
                sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 62, 0xffffffff, ((uint64_t)(local_428)), 1, 1);
                sub_1452a2530(v6, v7, ((struct s_1401013c0_1 *)(local_288)), 1);
                sub_1452a2430(local_100);
                sub_1452a2430(local_2a0);
            }
        }
    }
    return;
}

void sub_14471c6d0(struct class_14666c3e0 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v11, v12, v13;
    struct s_14471c6d0_32 *v2;
    void *v5, *v6, *v14, *v20, *v24, *v26;
    struct s_14471c6d0_33 *v8;
    struct s_14471c6d0_34 *v10;
    uint64_t v15;
    uint128_t v16, v17, v18, v19, v22;
    float v21;
    struct s_14522b9d0_1 *v23;
    uint8_t v25;
    uint8_t local_e8[28];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    if (__builtin_expect(!!((a1->f0x210_8 & 4) != 0), 1)) {
        return;
    }
    v1 = a1->f0x1c0_32;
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
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = *(uint32_u *)(((char *)(v6)) + 156);
    v8 = (struct s_14471c6d0_33 *)sub_144eb34d0(v7);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x118_32;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((v9 ^ v12) > 0x1ffff) {
        return;
    }
    v13 = v10->f0x30_32;
    if ((v12 & v13) != v13) {
        return;
    }
    v14 = (void *)v10->f0x0_64;
    if (v14 == NULL) {
        return;
    }
    v15 = v11 * v10->f0x8_32;
    local_b8 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_b8, local_98);
    v16 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(((char *)((void *)a1)) + 480));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 100.0f) {
        return;
    }
    if (sub_144eb3780(v7) == 0) {
        return;
    }
    sub_141a58550(((struct s_141a58550_0 *)(((char *)(v14)) + v15 + 80)), local_98);
    v19 = *(uint128_t *)local_98;
    v20 = *(ptr_u *)&g_14ab7f678;
    v21 = *(float_u *)(((char *)(v6)) + 92) + 1.75f;
    *(uint128_t *)local_e8 = 0;
    *(uint64_u *)&local_e8[16] = 0;
    *(uint32_u *)&local_e8[24] = 0xffffffff;
    *(uint32_u *)&local_e8[12] = 0x1240380;
    v22 = v_fmuladd32x4(0, *(uint128_u *)&local_98[32], v_fmuladd32x4(0, *(uint128_u *)&local_98[16], v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0), v19, *(uint128_u *)&local_98[48])));
    local_a8 = v22;
    v23 = (struct s_14522b9d0_1 *)sub_14150d210(v20, &local_a8, 25.0f, local_e8, 0xbf800000, 0);
    if (v23 == NULL) {
        return;
    }
    v24 = *(ptr_u *)&g_14ab7f678;
    *(uint128_t *)local_e8 = 0;
    local_c8 = v22;
    sub_14522b9d0(v24, v23, &local_c8, local_e8, 0x3e800000, 0x3dcccccd);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_e8)) & 7) != 0) {
        v25 = a1->f0x210_8;
        v26 = ((char *)((void *)a1)) + 464;
        if ((v25 & 4) == 0) {
            a1->f0x210_8 = v25 | 4;
        }
        sub_1451b9ca0(v26, local_e8);
        sub_14471c950(a1);
    }
    return;
}

void sub_14471c950(struct class_14666c3e0 *a1)
{
    struct s_14471c950_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3, *v6, *v9;
    uint64_t v4, v7, v8;
    uint16_t v5;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    uint128_t local_938;
    uint128_t local_928;
    uint64_t local_918;
    uint8_t local_728[20];
    uint8_t local_708[340];
    uint64_t local_568;
    uint8_t local_560[281];
    uint8_t local_430[144];
    uint8_t local_3a0[864];

    v1 = (struct s_14471c950_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 280;
    if ((uint8_t)sub_1451565c0(a1->f0x158_32, a1->f0x170_32) != 0) {
        sub_1419f18e0(v2, ((struct class_1461bf888 *)(v3)));
        if (a1->f0x158_32 != -1) {
            a1->f0x158_32 = 0xffffffff;
        }
    }
    local_928 = *(uint128_t *)(((char *)((void *)a1)) + 480);
    sub_141322380(((struct s_140341340_1 *)(local_3a0)), v1);
    ((struct class_1466e0190 *)((struct class_1466e0190 *)&local_918))->ctor(((struct s_140007b80_0 *)(local_3a0)), &local_928);
    *(uint32_u *)&local_708[228] = 0x3fc00000;
    *(uint8_t *)&local_708[237] = 1;
    *(uint32_u *)&local_728[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_708)));
    *(uint8_t *)&local_708[112] = 0;
    v4 = *(uint64_u *)&g_14a955128;
    *(uint64_u *)&local_708[136] = v4;
    *(uint64_u *)&local_708[120] = 0;
    *(uint32_u *)&local_708[160] = 0xbf800000;
    *(uint32_u *)&local_708[152] = 0;
    *(uint8_t *)&local_708[176] = 0;
    *(uint8_t *)&local_708[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_728)), 1);
    local_938 = *(uint128_t *)(((char *)((void *)a1)) + 496);
    sub_14125bef0(((struct class_1466e16d8 *)(local_728)), &local_938);
    *(uint32_u *)&local_708[336] = 0x3fc00000;
    *(uint8_t *)&local_560[280] = 1;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a0))->ctor_3();
    sub_1418bdee0(((struct class_14641c458 *)(local_3a0)), 7, ((struct s_1418bdee0_2 *)(&local_918)));
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_430)), ((struct class_14641c458 *)(local_3a0)));
    sub_140f20b70(((struct class_1461bf888 *)(v3)), ((struct class_1461bf888 *)(local_430)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a0))->dtor();
    local_918 = (uint64_t)&g_1466e1680;
    v5 = *(uint16_u *)&local_560[18];
    if (v5 != 0) {
        v6 = *(ptr_u *)&local_560[8];
        v7 = (uint32_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                sub_1450cb0e0(v10, v9);
            }
            v8 = v8 + 8;
            *(uint64_u *)v9 = 0;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_560));
    if (v11 != NULL) {
        sub_1450cb0e0(v11, local_560);
    }
    *(uint64_u *)local_560 = 0;
    v12 = (struct s_1450cb0e0_0 *)local_568;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, &local_568);
    }
    return;
}

struct s_14471cba0_0 *sub_14471cba0(struct s_14471cba0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v7;
    uint32_t v3, v5, v6, v8, v10;
    struct s_14471cba0_33 *v4;
    struct s_14471cba0_32 *v9;

    ((struct class_14666c3e0 *)((struct class_14666c3e0 *)a1))->ctor();
    a1->f0xd0_32 = (a1->f0xd0_32 & 0xfffff800) | 0x1de;
    if ((*(uint8_t *)&g_14a95504b & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x40000000);
    }
    if ((*(uint8_t *)&g_14a9550cb & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x40000000);
    }
    v3 = a1->f0x1c0_32;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v7 = 0;
        } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v7 = 0;
        } else {
            v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    } else {
        v7 = 0;
    }
    if (v7 == a2) {
        sub_1451b9ca0(((char *)((void *)a1)) + 464, a3);
        return a1;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v8 = 0x1ffff;
    } else {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v10 = (uint32_t)((a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    a1->f0x1c0_32 = v8;
    sub_1451b9ca0(((char *)((void *)a1)) + 464, a3);
    return a1;
}

struct s_14471ccb0_0 *sub_14471ccb0(struct s_14471ccb0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v7;
    uint32_t v3, v5, v6, v8, v10;
    struct s_14471ccb0_33 *v4;
    struct s_14471ccb0_32 *v9;

    ((struct class_14666c3e0 *)((struct class_14666c3e0 *)a1))->ctor();
    a1->f0xd0_32 = (a1->f0xd0_32 & 0xfffff800) | 0x1de;
    if ((*(uint8_t *)&g_14a95504b & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x40000000);
    }
    if ((*(uint8_t *)&g_14a9550cb & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x40000000);
    }
    v3 = a1->f0x1c0_32;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v7 = 0;
        } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v7 = 0;
        } else {
            v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    } else {
        v7 = 0;
    }
    if (v7 == a2) {
        return a1;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v8 = 0x1ffff;
    } else {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v10 = (uint32_t)((a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    a1->f0x1c0_32 = v8;
    return a1;
}
