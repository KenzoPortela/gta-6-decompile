#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fda0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3ba0.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/renderer/renderer_1426ee5d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fff20.h"

int32_t class_1463af690::vf27(uint32_t a2, uint32_t a3)
{
    struct s_142fda0e0_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (a2 > 5) {
            return 1;
        }
        v1 = (struct s_142fda0e0_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_142fda1d0(this, v1->f0x9c_32);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_142fda300(this, v1->f0x9c_32);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_142fda210(this, v1);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_142fda350(this, v1);
                return 0;
            }
            break;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_142fda630(this, v1->f0x9c_32);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_142fda590(v1);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_142fda7f0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_142fda690(this, v1);
            return 0;
        case 5:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

void sub_142fda1d0(struct class_1463af690 *a1, uint32_t a2)
{
    struct s_142fda1d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_142fda1d0_32 *)sub_144fdf400(a2);
    if (v1 != NULL) {
        if (v1->f0x5f44_16 == 2) {
            v2 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    }
    v2 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_142fda210(struct class_1463af690 *a1, struct s_142fda210_1 *a2)
{
    uint32_t v1, v3, v10;
    struct s_142fda210_32 *v2;
    struct s_142fda210_33 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    void *v12, *v13;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142fda210_32 *)sub_144fdf400(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x5f40_32 = 0;
        v2->f0x5f44_16 = 0;
        v3 = a2->f0x9c_32;
    }
    sub_1458fff20(v3, 1000, 0xffffffff, 0);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v13))->ctor(3, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0); return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_142fda300(struct class_1463af690 *a1, uint32_t a2)
{
    struct s_142fda300_32 *v1;

    v1 = (struct s_142fda300_32 *)sub_144fdf400(a2);
    if (v1 == NULL || a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || v1->f0x5f44_16 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    return;
}

void sub_142fda350(struct class_1463af690 *a1, struct s_142fda350_1 *a2)
{
    struct s_142fda350_32 *v1;
    struct s_142fda350_33 *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v9;
    float v8;
    void *v10;
    uint64_t v11;
    uint8_t local_68[25];

    v1 = (struct s_142fda350_32 *)sub_144fdf400(a2->f0x9c_32);
    if (v1 == NULL || v1->f0x5f44_16 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v2 = (struct s_142fda350_33 *)sub_1450718b0(a2, 1);
    if (v2 != NULL) {
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_68, v2->f0x2b54_16, v2->f0x2b56_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_68))))), v3);
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_68, v2->f0x2b58_16, v2->f0x2b5a_8);
        v5 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_68))))), v3);
        v6 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        if (f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v4)) > 0.0f || f32_max_x86(as_f32((uint32_t)v5 ^ 0x80000000), as_f32((uint32_t)v5)) > 0.0f) {
            v7 = atan2f(v6, v5);
            v8 = as_f32((uint32_t)v7) + *(float_u *)&g_14a951450;
            v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + 3.1415927f), insert128(v7, as_u32(v8), 0, 32), insert128(v7, as_u32(v8 + 6.2831855f), 0, 32)), insert128(v7, as_u32(v8 + -6.2831855f), 0, 32));
            v10 = (void *)sub_144d9f7c0(a2->f0x9c_32);
            *(uint128_t *)local_68 = 0;
            *(uint64_u *)&local_68[16] = 0x3f00000000000000;
            *(uint8_t *)&local_68[24] = 2;
            sub_144e2d0f0(local_68, v9);
            sub_144e2c700(v10, ((struct s_144e2c710_1 *)(local_68)));
        }
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_68, v2->f0x2b14_16, v2->f0x2b16_8);
        if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_68))))), 0, 0.5f, v3) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
            return;
        }
    }
    v11 = sub_144e63d10(a2->f0x9c_32) + 564;
    *(uint8_t *)v11 = *(uint8_t *)v11 | 0x20;
    return;
}

void sub_142fda590(struct s_142fda590_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_142fda590_33 *v3;
    struct s_1416a3ba0_0 *v5;
    uint8_t local_58[57];

    v1 = sub_144e63d10(a1->f0x9c_32) + 564;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x20;
    v2 = a1->f0x9c_32;
    v3 = (struct s_142fda590_33 *)sub_144fdf400(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x5f40_32 = 0;
        v3->f0x5f44_16 = 0;
        v4 = a1->f0x9c_32;
    }
    v5 = (struct s_1416a3ba0_0 *)sub_1405295a0(v4);
    if (v5 != NULL) {
        *(uint8_t *)&local_58[56] = 1;
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0xbf800000;
        *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_58[32] = 0xff7fffff;
        *(uint128_u *)&local_58[40] = 0;
        sub_1416a3ba0(v5, ((struct s_1416a3ba0_1 *)(local_58)));
    }
    return;
}

void sub_142fda630(struct class_1463af690 *a1, uint32_t a2)
{
    struct s_142fda630_32 *v1;
    struct s_142fda630_33 *v2;
    uint32_t v3;

    v1 = (struct s_142fda630_32 *)sub_144fdf400(a2);
    v2 = (struct s_142fda630_33 *)sub_144fa1860(a2);
    if (v1 != NULL) {
        if (((uint32_t)v2->f0xe40_64 & 8) != 0 && v1->f0x5f44_16 != 0) {
            return;
        }
    }
    v3 = (uint32_t)(uint8_t)sub_144e52850(a2) | 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_142fda690(struct class_1463af690 *a1, struct s_142fda690_1 *a2)
{
    uint64_t v1, v2, v4, v8, v9, v10, v11, v14;
    uint128_t v3, v5, v6;
    struct s_142fda690_33 *v7;
    bool v12;
    uint32_t v13;
    void *v15, *v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = sub_144e63d10(a2->f0x9c_32) + 564;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x20;
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_t *)(((char *)((void *)a2)) + 80), local_68);
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    if (((uint8_t)v4 & 1) == 0) {
        v6 = v_fmuladd32x4(v_fneg32x4(v5), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v6 = v_fmul32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000));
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
            local_78 = v_fadd32x4(v6, v3);
            sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_68)), &local_78);
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v16))->ctor(((struct s_1401013c0_1 *)(&local_68)), 5.0f, 0x2710);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_142fda7f0(struct class_1463fa7c0 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 207) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
}
