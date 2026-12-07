#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1446e9200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/network/network_141a2e150.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/task/ai_1426ed7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8650.h"
#include "americas/src/sub_story/game/audio/audio_1433ea1e0.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_143a56770.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_1458092b0.h"
#include "americas/src/sub_story/game/task/ai_14589acf0.h"
#include "americas/src/sub_story/game/task/ai_14589af30.h"

struct class_146664610 *class_146664610::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146664610_vtbl *)((void *)&g_146664610));
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_16 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 312)))->ctor_5();
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_64 = 0x300000000;
    this->f0x118_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x9a;
    if ((*(uint8_t *)&g_14a955023 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955020, 0x4000000);
    }
    if ((*(uint8_t *)&g_14a9550a3 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a0, 0x4000000);
    }
    return this;
}

struct class_146664610 *class_146664610::deleting_dtor(uint32_t a2)
{
    struct s_1446e92b0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1446eb5b0(this);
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

struct class_146664610 *class_146664610__vf4(void)
{
    struct s_1446e9380_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146664610 *v10;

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
            v10 = ((struct class_146664610 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146664610 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146664610::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1446e9410_32 *v2;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 7), 1)) {
            v1 = 1;
        L_b39:
            return v1;
        }
        v2 = (struct s_1446e9410_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1446e9580(this, v2);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
            L_b19:
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446e9800(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446e9600(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1446e9b10(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446e9880(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446e9e60(this, v2);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1446e9cf0(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446ea250(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446e9fe0(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446ea560(this, v2);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1446ea490(__noarg, v2);
            return 0;
        case 6:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446ea610(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446ea5c0(v2->f0x9c_32);
            return 0;
        case 7:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v1 = 0;
        goto L_b39;
    }
    v1 = 0;
    goto L_b19;
}

void sub_1446e9580(struct class_146664610 *a1, struct s_1446ea760_0 *a2)
{
    uint32_t v1;
    struct s_1446e9580_32 *v2;

    sub_14546b690(((char *)((void *)a1)) + 288, ((struct s_1400016d0_33 *)(sub_1446ea760(a2))));
    if (a1->f0x120_64 == 0) {
        v1 = 7;
    } else if ((uint8_t)sub_1446eafe0(a1) != 0) {
        v1 = 7;
    } else {
        v2 = (struct s_1446e9580_32 *)sub_14385a7b0(((struct s_1400016d0_33 *)(a1->f0x120_64)));
        if (v2 == NULL) {
            v1 = 7;
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 256) = *(uint128_t *)(((char *)((void *)v2)) + 16);
            a1->f0x110_32 = v2->f0x20_32;
            v1 = 2;
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_1446e9600(struct class_146664610 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2, *v15, *v18;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint16_t v14;
    uint64_t v16, v17;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    uint128_t local_8b8;
    uint8_t local_8a8[144];
    uint8_t local_818[904];
    uint64_t local_468;
    uint8_t local_460[20];
    uint8_t local_388[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x120_64;
    v3 = a1->f0x100_32;
    v4 = a1->f0x104_32;
    v5 = a1->f0x108_32;
    v6 = *(uint128_t *)(((char *)(v2)) + 112);
    v7 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 64), v6)));
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_shuffle32x4(v7, v6, 0, 1, 2, 7);
    v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v9));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_8b8 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_818))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_8b8);
    *(uint32_u *)&local_818[756] = 0x3f800000;
    *(uint32_u *)&local_818[900] = 0x4e20;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(local_818)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_8a8)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_1461bf888 *)(local_8a8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    *(ptr_u *)local_818 = (void *)&g_1466e1680;
    v14 = *(uint16_u *)&local_460[18];
    if (v14 != 0) {
        v15 = *(ptr_u *)&local_460[8];
        v16 = (uint32_t)v14 << 3;
        v17 = 0;
        do {
            v18 = ((char *)(v15)) + v17;
            v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)v18));
            if (v19 != NULL) {
                sub_1450cb0e0(v19, v18);
            }
            v17 = v17 + 8;
            *(uint64_u *)v18 = 0;
        } while (v16 != v17);
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
    }
    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
    if (v20 != NULL) {
        sub_1450cb0e0(v20, local_460);
    }
    *(uint64_u *)local_460 = 0;
    v21 = (struct s_1450cb0e0_0 *)local_468;
    if (v21 != NULL) {
        sub_1450cb0e0(v21, &local_468);
    }
    return;
}

void sub_1446e9800(struct class_146664610 *a1, struct s_1446e9800_1 *a2)
{
    struct s_1403e5eb0_0 *v1;
    void *v2;

    if (__builtin_expect(!!((uint8_t)sub_1446ea6f0(a1, a2) != 0), 0)) {
        return;
    }
    v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 312;
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v2))) == 0) {
            if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(v2))) == 0) {
                return;
            }
        }
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint64_t)a1->f0x118_8 * 3 + 3); return;
    }
    return;
}

void sub_1446e9880(struct class_146664610 *a1)
{
    struct s_14529f360_0 *v1;
    uint128_t v2;
    struct class_1466dfb70 *v3;
    struct s_1446e9880_33 *v4;
    uint64_t v5, v6, v7, v8, v11, v17, v18;
    bool v9;
    uint32_t v10;
    void *v12, *v13, *v16, *v19;
    struct s_1450cb0e0_0 *v14;
    uint16_t v15;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    uint8_t local_8f8[760];
    uint64_t local_548;
    uint8_t local_540[252];
    uint64_t local_430;
    uint8_t local_428[756];
    uint8_t local_c8[144];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    ((struct class_1466dfb70 *)((struct class_1466dfb70 *)local_8f8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), ((struct s_1400016d0_33 *)(a1->f0x120_64)));
    *(uint32_u *)&local_8f8[756] = 0x3e99999a;
    *(uint128_t *)&local_540[232] = v2;
    *(uint32_u *)&local_540[248] = 0x42c80000;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_428))->ctor_3();
    v3 = ((struct class_1466dfb70 *)(*(ptr_u *)&local_428[72]));
    if (v3 != NULL) {
        v3->vt->vf0(v3, 1);
        *(uint64_u *)&local_428[72] = 0;
    }
    if (*(uint32_u *)&local_428[752] != 12) {
        *(uint32_u *)&local_428[752] = 12;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0xfffffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (__builtin_expect(!!(v5 == v8), 0)) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (__builtin_expect(!!(v4->f0x18_64 != 0), 0)) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1466dfb70 *)((struct class_1466dfb70 *)v13))->ctor_2(((struct s_14589af30_1 *)(local_8f8)));
            if (*(uint64_u *)&local_428[72] != (uint64_t)v13) {
                *(ptr_u *)&local_428[72] = v13;
                *(uint8_t *)&local_428[80] = 0;
            }
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_c8)), ((struct class_14641c458 *)(local_428)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_1461bf888 *)(local_c8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_428))->dtor();
            *(ptr_u *)local_8f8 = (void *)&g_1466dfb70;
            v14 = (struct s_1450cb0e0_0 *)local_430;
            if (v14 != NULL) {
                sub_1450cb0e0(v14, &local_430);
            }
            local_430 = 0;
            *(ptr_u *)local_8f8 = (void *)&g_1466e1680;
            v15 = *(uint16_u *)&local_540[18];
            if (v15 != 0) {
                v16 = *(ptr_u *)&local_540[8];
                v17 = (uint32_t)v15 << 3;
                v18 = 0;
                do {
                    v19 = ((char *)(v16)) + v18;
                    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
                    if (__builtin_expect(!!(v20 != NULL), 0)) {
                        sub_1450cb0e0(v20, v19);
                    }
                    v18 = v18 + 8;
                    *(uint64_u *)v19 = 0;
                } while (v17 != v18);
                if (v16 != NULL) {
                    sub_144d9c130(((uint64_t)(v16)));
                }
            }
            v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_540));
            if (v21 != NULL) {
                sub_1450cb0e0(v21, local_540);
            }
            *(uint64_u *)local_540 = 0;
            v22 = (struct s_1450cb0e0_0 *)local_548;
            if (v22 == NULL) {
                return;
            }
            sub_1450cb0e0(v22, &local_548);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_1446e9b10(struct class_146664610 *a1, struct s_1446e9b10_1 *a2)
{
    uint32_t v1;
    struct s_14529f360_0 *v2;
    struct s_1446e9b10_34 *v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_58[16];
    uint128_t local_48;

    if ((uint8_t)sub_1446ea6f0(a1, a2) != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    v3 = ((struct s_1433ea1e0_33 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(v1) + 1632) + 32)));
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 47))(v3)   != 0) {
            local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_48, local_58);
            *(uint32_u *)&local_58[8] = 0;
            if (v3->f0xd8_f32 > 10.0f) {
                a1->f0x119_8 = 1;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), a1->f0x119_8 == 0 ? (uint32_t)((uint64_t)((uint32_t)a1->f0x118_8 & 1) * 3 + 3) : 1); return;
            }
            v4 = (void *)a1->f0x120_64;
            v5 = a1->f0x100_32;
            v6 = a1->f0x104_32;
            v7 = *(uint128_t *)(((char *)(v4)) + 112);
            v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v9 = a1->f0x108_32;
            v10 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v4)) + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(v4)) + 80), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v4)) + 64), v7)));
            v11 = v_shuffle32x4(v10, v7, 0, 1, 2, 7);
            v12 = v_fround_rtz32x4(v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8)));
            v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
            v14 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v7), 0, 1, 2, 7);
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = v_fsub32x4(*(uint128_t *)local_58, v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14), 0, 0, 1, 6, 3));
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (0.122499995f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), a1->f0x119_8 == 0 ? (uint32_t)((uint64_t)((uint32_t)a1->f0x118_8 & 1) * 3 + 3) : 1); return;
            }
        }
    }
    if (v2 != NULL) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312))) != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), a1->f0x119_8 == 0 ? (uint32_t)((uint64_t)((uint32_t)a1->f0x118_8 & 1) * 3 + 3) : 1); return;
        }
    }
    return;
}

void sub_1446e9cf0(struct class_146664610 *a1)
{
    struct s_14529f360_0 *v1;
    struct s_1446e9cf0_33 *v2;
    float v3, v5;
    uint128_t v4, v6;
    uint64_t v7;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint8_t local_398[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_1446e9cf0_33 *)a1->f0x120_64;
        v3 = a1->f0x110_f32;
        v4 = atan2f(v2->f0x44_32, v2->f0x54_32);
        v5 = as_f32((uint32_t)v4) + v3;
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 + 3.1415927f), insert128(v4, as_u32(v5), 0, 32), insert128(v4, as_u32(v5 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v5 + -6.2831855f), 0, 32));
        sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
        v7 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4d8[112] = 0;
        *(uint64_u *)&local_4d8[136] = v7;
        *(uint64_u *)&local_4d8[120] = 0;
        *(uint32_u *)&local_4d8[160] = 0xbf800000;
        *(uint32_u *)&local_4d8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_4f8)), v6);
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_1461bf888 *)(local_428)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    }
    return;
}

void sub_1446e9e60(struct class_146664610 *a1, struct s_1446e9e60_1 *a2)
{
    struct s_1405c5f30_0 *v1;
    struct s_1446e9e60_32 *v2;
    uint128_t v3, v5;
    float v4;
    uint64_t v6;
    uint8_t local_188[20];
    uint8_t local_168[164];
    uint8_t local_b8[144];

    if (__builtin_expect(!!((uint8_t)sub_1446ea6f0(a1, a2) != 0), 0)) {
        return;
    }
    v1 = (struct s_1405c5f30_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312))) != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 5); return;
        }
        v2 = (struct s_1446e9e60_32 *)a1->f0x120_64;
        v3 = atan2f(v2->f0x44_32, v2->f0x54_32);
        v4 = as_f32((uint32_t)v3) + a1->f0x110_f32;
        v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + 3.1415927f), insert128(v3, as_u32(v4), 0, 32), insert128(v3, as_u32(v4 + 6.2831855f), 0, 32)), insert128(v3, as_u32(v4 + -6.2831855f), 0, 32));
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
        *(ptr_u *)local_188 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_168)));
        *(ptr_u *)local_188 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_188[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_168)));
        v6 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_168[112] = 0;
        *(uint64_u *)&local_168[136] = v6;
        *(uint64_u *)&local_168[120] = 0;
        *(uint32_u *)&local_168[160] = 0xbf800000;
        *(uint32_u *)&local_168[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_188)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_188)), v5);
        sub_14087ac80(((struct class_1466e16d8 *)(local_188)), 0);
        sub_1405c5f30(v1, ((struct s_140003340_34 *)(local_188)), ((struct class_1461bf888 *)(local_b8)));
    }
    return;
}

void sub_1446e9fe0(struct class_146664610 *a1)
{
    struct s_14529f360_0 *v1;
    struct s_1446e9fe0_33 *v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21;
    float v5, v17;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    uint128_t local_7a8;
    uint8_t local_798[144];
    uint8_t local_708[766];
    uint64_t local_3f8;
    uint8_t local_3f0[12];
    uint8_t local_3c8[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1446e9fe0_33 *)a1->f0x120_64;
    v3 = a1->f0x100_32;
    v4 = a1->f0x104_32;
    v5 = a1->f0x110_f32;
    v6 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = a1->f0x108_32;
    v9 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 64), v6)));
    v10 = v_shuffle32x4(v9, v6, 0, 1, 2, 7);
    v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v10));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    v13 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    v16 = atan2f(v2->f0x44_32, v2->f0x54_32);
    v17 = as_f32((uint32_t)v16) + v5;
    v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 + 3.1415927f), insert128(v16, as_u32(v17), 0, 32), insert128(v16, as_u32(v17 + 6.2831855f), 0, 32)), insert128(v16, as_u32(v17 + -6.2831855f), 0, 32));
    v19 = sinf(v18);
    v20 = v_shuffle32x4(v15, insert128(v19, as_u32(f32_fma(-2.0f, as_f32((uint32_t)v19), as_f32((uint32_t)v15))), 0, 32), 4, 5, 2, 3);
    v21 = cosf(v18);
    local_7a8 = v_shuffle32x4(v20, insert128(v21, as_u32(f32_fma(2.0f, as_f32((uint32_t)v21), as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)))), 0, 32), 0, 4, 2, 3);
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_708))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_7a8);
    *(uint8_t *)&local_708[765] = 0;
    *(uint32_u *)&local_3f0[8] = 0x447a0000;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->ctor_9(((struct s_1411f3b50_1 *)(local_708)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_798)), ((struct class_14641c458 *)(local_3c8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_1461bf888 *)(local_798)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->dtor();
    *(ptr_u *)local_708 = (void *)&g_1466e5460;
    v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_3f0));
    if (v22 != NULL) {
        sub_1450cb0e0(v22, local_3f0);
    }
    *(uint64_u *)local_3f0 = 0;
    v23 = (struct s_1450cb0e0_0 *)local_3f8;
    if (v23 != NULL) {
        sub_1450cb0e0(v23, &local_3f8);
    }
    return;
}

void sub_1446ea250(struct class_146664610 *a1, struct s_1446ea250_1 *a2)
{
    struct s_1405bd470_0 *v1;
    void *v2;
    struct s_1446ea250_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23;
    float v17;
    uint128_t local_f8;
    uint8_t local_e8[144];

    if (__builtin_expect(!!((uint8_t)sub_1446ea6f0(a1, a2) != 0), 0)) {
        return;
    }
    v1 = (struct s_1405bd470_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 312;
    if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v2))) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 7); return;
    }
    if ((uint8_t)sub_140d49890(v1, ((struct class_1461bf888 *)(v2))) != 0) {
        v3 = (struct s_1446ea250_32 *)a1->f0x120_64;
        v4 = a1->f0x100_32;
        v5 = a1->f0x104_32;
        v6 = a1->f0x108_32;
        v7 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v9 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 80), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 64), v7)));
        v10 = v_shuffle32x4(v9, v7, 0, 1, 2, 7);
        v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v10));
        v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        v13 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v7), 0, 1, 2, 7);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
        v16 = atan2f(v3->f0x44_32, v3->f0x54_32);
        v17 = as_f32((uint32_t)v16) + a1->f0x110_f32;
        v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 + 3.1415927f), insert128(v16, as_u32(v17), 0, 32), insert128(v16, as_u32(v17 + 6.2831855f), 0, 32)), insert128(v16, as_u32(v17 + -6.2831855f), 0, 32));
        v19 = sinf(v18);
        v20 = v_shuffle32x4(v15, insert128(v19, as_u32(f32_fma(-2.0f, as_f32((uint32_t)v19), as_f32((uint32_t)v15))), 0, 32), 4, 5, 2, 3);
        v21 = cosf(v18);
        v22 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
        v23 = v_shuffle32x4(v20, insert128(v22, as_u32(f32_fma(2.0f, as_f32((uint32_t)v21), as_f32((uint32_t)v22))), 0, 32), 0, 4, 2, 3);
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
        local_f8 = v23;
        sub_1405bd470(v1, &local_f8, 0, ((struct class_1461bf888 *)(local_e8)));
    }
    return;
}

void sub_1446ea490(uint64_t a1, struct s_1446ea490_1 *a2)
{
    struct s_1458092b0_0 *v1;
    uint128_t v2;
    uint64_t v3;
    uint32_t local_3e4;
    uint8_t local_3e0[24];
    uint8_t local_3c8[33];
    uint8_t local_3a0[898];

    *(uint64_u *)local_3e0 = 0x7f7fffff3f800000;
    *(uint64_u *)&local_3e0[8] = 0xbf800000;
    *(uint32_u *)&local_3e0[16] = 0xffffffff;
    ((struct class_1465ce930 *)((struct class_1465ce930 *)local_3a0))->ctor();
    *(uint16_u *)&local_3a0[896] = 0;
    *(uint32_u *)&local_3e0[20] = 16;
    if ((uint8_t)sub_143a56770(a2, ((struct s_143a56770_1 *)(local_3e0)), ((struct s_1403ddab0_33 *)(local_3a0))) == 0) {
        local_3e4 = 0;
        sub_142fe87e0(a2, &local_3e4);
    } else {
        *(uint32_u *)&local_3e0[20] = 20;
        v1 = (struct s_1458092b0_0 *)sub_1405295a0(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = *(uint128_u *)local_3e0;
            v3 = *(uint64_u *)&local_3e0[16];
            *(uint64_u *)&local_3c8[24] = 0;
            *(uint8_t *)&local_3c8[32] = 1;
            *(uint64_u *)&local_3c8[16] = v3;
            *(uint128_t *)local_3c8 = v2;
            sub_1458092b0(v1, ((struct s_1458092b0_1 *)(local_3c8)));
        }
    }
    return;
}

void sub_1446ea560(struct class_146664610 *a1, struct s_1446ea560_1 *a2)
{
    int32_t v1;

    if ((uint8_t)sub_1446ea6f0(a1, a2) == 0) {
        if ((*(uint8_t *)(sub_144fa1860(a2->f0x9c_32) + 3648) & 4) == 0) {
            v1 = a1->f0x114_32;
            a1->f0x114_32 = v1 - 1;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)(v1 > 1) | 4); return;
        }
    }
    return;
}

void sub_1446ea5c0(uint32_t a1)
{
    struct s_1458092b0_0 *v1;
    uint8_t local_28[33];

    v1 = (struct s_1458092b0_0 *)sub_1405295a0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint64_u *)&local_28[24] = 0;
        *(uint8_t *)&local_28[32] = 1;
        *(uint64_u *)local_28 = 0x7f7fffff3f800000;
        *(uint64_u *)&local_28[8] = 0xbf800000;
        *(uint64_u *)&local_28[16] = 0x4ffffffff;
        sub_1458092b0(v1, ((struct s_1458092b0_1 *)(local_28)));
    }
    return;
}

void sub_1446ea610(struct class_146664610 *a1, struct s_1446ea610_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_1446ea610_33 *v3;
    float v4;

    if ((uint8_t)sub_1446ea6f0(a1, a2) != 0) {
        return;
    }
    if ((*(uint8_t *)(sub_144fa1860(a2->f0x9c_32) + 3648) & 4) != 0) {
        return;
    }
    if (a1->f0x118_8 != 1) {
        v1 = a1->f0x114_32;
        a1->f0x114_32 = v1 - 1;
        v2 = (uint32_t)(v1 > 1) | 4;
    } else {
        a1->f0x118_8 = 0;
        v3 = (struct s_1446ea610_33 *)sub_14385a7b0(((struct s_1400016d0_33 *)(a1->f0x120_64)));
        if (v3 == NULL) {
            return;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 256) = *(uint128_t *)(((char *)((void *)v3)) + 16);
        v4 = v3->f0x20_f32;
        a1->f0x110_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + 3.1415927f), (uint128_t)as_u32(v4), (uint128_t)as_u32(v4 + 6.2831855f)), (uint128_t)as_u32(v4 + -6.2831855f));
        v2 = 2;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

int8_t sub_1446ea6f0(struct class_146664610 *a1, struct s_1446ea760_0 *a2)
{
    uint32_t v1;

    if (sub_1446ea760(a2) == 0) {
        v1 = 7;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
        return 1;
    }
    if ((uint8_t)sub_1446eafe0(a1) == 0) {
        if ((uint8_t)sub_1446eb250(a1, a2) == 0) {
            return 0;
        }
        v1 = 5;
    } else {
        sub_1446eb030(a2);
        v1 = 7;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
    return 1;
}

void *sub_1446ea760(struct s_1446ea760_0 *a1)
{
    uint32_t v1, v4, v14;
    struct s_1446ea760_32 *v2;
    struct s_1446ea760_37 *v3;
    uint64_t v5, v16, v17, v18, v19, v21, v26;
    v256_t v6, v7, v8, v9, v10, v11;
    uint128_t v12;
    void *v13, *v15, *v23, *v25;
    uint16_t v20;
    struct s_1446ea760_41 *v22, *v24;
    uint128_t local_1618;
    uint128_t local_1608;
    uint128_t local_15f8;
    uint128_t local_15e8;
    uint8_t local_15d8[40];
    uint8_t local_15b0[1224];
    uint8_t local_10e8[40];
    uint8_t local_10c0[1133];
    uint8_t local_c48[400];
    uint8_t local_ab8[572];
    uint8_t local_878[37];
    uint8_t local_848[2032];

    __chkstk();
    v1 = a1->f0x9c_32;
    v2 = (struct s_1446ea760_32 *)sub_144e63d10(v1);
    if ((v2->f0xb79_8 & 8) != 0) {
        if (sub_1450021b0(v2->f0x688_64) != 0) {
            if (*(uint8_t *)(((char *)(sub_1450021b0(*(uint64_u *)(sub_144e63d10(v1) + 1672)))) + 48) == 2) {
                if ((uint8_t)(*(uint8_t *)(((char *)(sub_1450021b0(*(uint64_u *)(sub_144e63d10(v1) + 1672)))) + 250) - 9) <= 2) {
                    v3 = (struct s_1446ea760_37 *)sub_144e63d10(v1);
                    if ((v3->f0xb79_8 & 8) != 0) {
                        return sub_1450021b0(v3->f0x688_64);
                    }
                    return NULL;
                }
            }
        }
    }
    local_15e8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_15e8, &local_1618);
    *(ptr_u *)local_878 = local_848;
    *(uint128_u *)&local_878[8] = 0;
    *(uint64_u *)&local_878[24] = 0x20ffffffff;
    *(uint32_u *)&local_878[32] = 0;
    *(uint8_t *)&local_878[36] = 0;
    *(v256_u *)&local_848[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_848 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[32] = 0xffffffff00000000;
    *(uint16_u *)&local_848[40] = 0xffff;
    *(v256_u *)&local_848[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[96] = 0xffffffff00000000;
    *(uint16_u *)&local_848[104] = 0xffff;
    *(v256_u *)&local_848[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[160] = 0xffffffff00000000;
    *(uint16_u *)&local_848[168] = 0xffff;
    *(v256_u *)&local_848[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[224] = 0xffffffff00000000;
    *(uint16_u *)&local_848[232] = 0xffff;
    *(v256_u *)&local_848[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[288] = 0xffffffff00000000;
    *(uint16_u *)&local_848[296] = 0xffff;
    *(v256_u *)&local_848[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[352] = 0xffffffff00000000;
    *(uint16_u *)&local_848[360] = 0xffff;
    *(v256_u *)&local_848[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[416] = 0xffffffff00000000;
    *(uint16_u *)&local_848[424] = 0xffff;
    *(v256_u *)&local_848[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[480] = 0xffffffff00000000;
    *(uint16_u *)&local_848[488] = 0xffff;
    *(v256_u *)&local_848[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[544] = 0xffffffff00000000;
    *(uint16_u *)&local_848[552] = 0xffff;
    *(v256_u *)&local_848[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[608] = 0xffffffff00000000;
    *(uint16_u *)&local_848[616] = 0xffff;
    *(v256_u *)&local_848[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[672] = 0xffffffff00000000;
    *(uint16_u *)&local_848[680] = 0xffff;
    *(v256_u *)&local_848[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[736] = 0xffffffff00000000;
    *(uint16_u *)&local_848[744] = 0xffff;
    *(v256_u *)&local_848[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[800] = 0xffffffff00000000;
    *(uint16_u *)&local_848[808] = 0xffff;
    *(v256_u *)&local_848[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[864] = 0xffffffff00000000;
    *(uint16_u *)&local_848[872] = 0xffff;
    *(v256_u *)&local_848[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[928] = 0xffffffff00000000;
    *(uint16_u *)&local_848[936] = 0xffff;
    *(v256_u *)&local_848[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[992] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1000] = 0xffff;
    *(v256_u *)&local_848[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1064] = 0xffff;
    *(v256_u *)&local_848[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1128] = 0xffff;
    *(v256_u *)&local_848[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1192] = 0xffff;
    *(v256_u *)&local_848[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1256] = 0xffff;
    *(v256_u *)&local_848[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1320] = 0xffff;
    *(v256_u *)&local_848[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1384] = 0xffff;
    *(v256_u *)&local_848[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1448] = 0xffff;
    *(v256_u *)&local_848[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1512] = 0xffff;
    *(v256_u *)&local_848[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1576] = 0xffff;
    *(v256_u *)&local_848[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1640] = 0xffff;
    *(v256_u *)&local_848[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1704] = 0xffff;
    *(v256_u *)&local_848[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1768] = 0xffff;
    *(v256_u *)&local_848[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1832] = 0xffff;
    *(v256_u *)&local_848[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1896] = 0xffff;
    *(v256_u *)&local_848[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1960] = 0xffff;
    *(v256_u *)&local_848[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_848[2024] = 0xffff;
    *(uint32_u *)&local_c48[368] = 0;
    *(uint128_u *)&local_c48[376] = 0;
    *(ptr_u *)&local_c48[392] = local_ab8;
    *(uint32_u *)&local_c48[384] = 6;
    *(uint64_u *)&local_ab8[48] = 128;
    *(uint32_u *)&local_ab8[568] = 0;
    ((struct s_1451ae520_0 * (*)(FD_ANYARGS))sub_1451ae520)(local_15d8, 255);
    if (*(uint8_t *)(*(uint64_u *)local_15d8 + 30) != 3) {
        memcpy(local_10e8, local_15d8, 1264);
    } else {
        v4 = *(uint32_u *)&local_15d8[36];
        *(v256_u *)local_10e8 = *(v256_u *)local_15d8;
        *(uint64_u *)&local_10e8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_10e8[32] = v4;
            }
            memcpy(local_10c0, local_15b0, v5);
            *(uint32_u *)&local_10e8[36] = v4;
        }
        v6 = *(v256_u *)&local_15b0[1024];
        v7 = *(v256_u *)&local_15b0[1101];
        v8 = *(v256_u *)&local_15b0[1088];
        *(v256_u *)&local_10c0[1056] = *(v256_u *)&local_15b0[1056];
        v9 = *(v256_u *)&local_15b0[1144];
        *(v256_u *)&local_10c0[1101] = v7;
        *(v256_u *)&local_10c0[1088] = v8;
        *(v256_u *)&local_10c0[1024] = v6;
        v10 = *(v256_u *)&local_15b0[1176];
        *(v256_u *)local_c48 = v9;
        v11 = *(v256_u *)&local_15b0[1192];
        *(v256_u *)&local_c48[32] = v10;
        *(v256_u *)&local_c48[48] = v11;
    }
    v12 = local_1618;
    *(ptr_u *)local_10e8 = local_c48;
    v13 = (void *)sub_144febb80(local_10e8);
    local_1608 = v_fadd32x4(v12, u128(0x80000000c0a00000, 0x8000000080000000));
    local_15f8 = v12;
    sub_1451ae4b0(v13, &local_15f8, &local_1608);
    *(ptr_u *)&local_c48[376] = local_878;
    v14 = *(uint32_u *)&local_878[32];
    if (__builtin_expect(!!(v14 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_878[24]);
        *(uint16_u *)&local_878[30] = 0;
        *(uint32_u *)&local_878[32] = 0;
        v15 = *(ptr_u *)local_878;
        if (v15 == NULL) goto L_b31;
        memset(v15, 0, (uint32_t)*(uint16_u *)&local_878[28] << 6);
        if (*(uint16_u *)&local_878[28] != 0) {
            v16 = 0;
            v17 = 42;
            do {
                v16 = v16 + 1;
                v18 = *(uint64_u *)local_878 + v17;
                *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
                *(uint8_t *)v18 = 0;
                *(uint16_u *)(v18 - 2) = 0xffff;
                v17 = v17 + 64;
            } while (v16 < *(uint16_u *)&local_878[28]);
        }
    }
    v19 = *(uint64_u *)local_878;
    if (__builtin_expect(!!(v19 == 0), 0)) {
    L_b31:
        sub_144ec6720();
        v20 = *(uint16_u *)&local_878[28];
        v21 = (uint32_t)v20 << 6;
        v22 = (struct s_1446ea760_41 *)sub_144f97130(v21);
        if (__builtin_expect(!!(v20 != 0 && v22 != NULL), 1)) {
            v23 = ((char *)((void *)v22)) + v21;
            v24 = v22;
            do {
                *(v256_u *)(((char *)((void *)v24)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v24 = v256(0, 0, 0, 0);
                v24->f0x20_64 = 0xffffffff00000000;
                v24->f0x28_16 = 0xffff;
                v24 = ((struct s_1400dd220_37 *)(((char *)((void *)v24)) + 64));
            } while (v24 != v23);
        }
        *(ptr_u *)local_878 = v22;
        sub_144ec6670();
        *(uint8_t *)&local_878[36] = 1;
        v19 = *(uint64_u *)local_878;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_10e8)), ((void *)(v19)), *(uint16_u *)&local_878[28], 0);
    *(ptr_u *)(*(uint64_u *)local_10e8 + 16) = local_878;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_10e8, 0, 0, 0);
    *(uint64_u *)&local_10c0[1096] = 0x20000c4;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_10e8)), 0) == 0) {
        v25 = NULL;
    } else {
        v25 = (void *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_878 + 32));
        if (v25 == NULL || *(uint8_t *)(((char *)(v25)) + 48) != 2 || (uint8_t)(*(uint8_t *)(((char *)(v25)) + 250) - 9) >= 3) {
            v25 = NULL;
        }
    }
    *(uint64_u *)&local_ab8[48] = 128;
    *(uint32_u *)&local_c48[388] = 0;
    v26 = *(uint64_u *)&local_c48[392];
    if (__builtin_expect(!!((uint64_t)local_ab8 != v26 && v26 != 0), 0)) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_c48[384] = 6;
    *(uint64_u *)&local_c48[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_10e8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_878)));
    return v25;
}

int8_t sub_1446eafe0(struct class_146664610 *a1)
{
    uint32_t v1, v3;
    int32_t v2;

    if (__builtin_expect(!!(a1->f0x130_8 != 1), 0)) {
        return 0;
    }
    if (a1->f0x131_8 == 0) {
        v1 = a1->f0x128_32;
        v2 = *(uint32_u *)&g_14abbef40;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        a1->f0x128_32 = v3;
        a1->f0x131_8 = 0;
        v1 = v3;
        v2 = v3;
    }
    if ((int32_t)(v1 + a1->f0x12c_32) <= v2) {
        return 1;
    }
    return 0;
}

void sub_1446eb030(struct s_1446eb030_0 *a1)
{
    int32_t v1, v5, v16;
    uint64_t v2;
    struct s_1446eb030_32 *v3;
    uint16_t v4;
    uint8_t v6, v7;
    void *v8;
    uint128_t v9, v10, v11, v12, v17;
    float v13, v14;
    struct s_1446eb030_33 *v15;
    uint8_t local_120[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[116];

    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_b8, &local_d8);
    *(uint128_t *)local_e8 = local_d8;
    *(uint128_u *)local_120 = 0;
    if ((uint32_t)sub_143a912a0(&local_d8, ((struct s_1400044d0_16 *)(local_e8)), 150.0f, 10, 0, *(uint64_u *)local_120, *(uint64_u *)&local_120[8]) == 0) {
        local_a8 = local_d8;
        sub_14513b9d0(((struct s_140bbed00_0 *)(local_98)), &local_a8, 100.0f);
        sub_14513b900(((struct s_14513b900_0 *)(local_98)));
        v1 = *(uint32_u *)&local_98[112];
        v2 = (uint64_t)v1 & 0xffff;
        if (v2 != 0xffff && (uint32_t)v2 <= 4799) {
            v3 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120)));
            if (v3 != NULL) {
                v4 = v3->f0x8_16;
                v5 = v1 >> 16;
                v6 = v4 != 0;
                v7 = v3->f0x48_16 != 0;
                if (v5 < v4) {
                    if ((v6 | v7) != 0) {
                        v8 = (void *)v3->f0x0_64;
                        if (v8 != NULL) {
                            v9 = *(uint128_u *)(((char *)(v8)) + (uint64_t)v5 * 52);
                            *(uint128_t *)local_e8 = v9;
                            v10 = v_fsub32x4(v9, local_d8);
                            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                            v14 = as_f32(rsqrtss(as_u32(v13)));
                            if (20.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13))) goto L_b9;
                        }
                    }
                }
            }
        }
        *(uint128_t *)local_e8 = local_d8;
        *(uint64_u *)local_e8 = v_fadd32x4((uint128_t)*(uint64_u *)local_e8, u128(0x4120000041200000, 0x4120000041200000));
    }
L_b9:
    *(float_u *)&local_e8[8] = *(float_u *)&local_e8[8] + 2.0f;
    v15 = (struct s_1446eb030_33 *)sub_144ecfea0(sub_144d9f7c0(a1->f0x9c_32));
    local_c8 = *(uint128_t *)v15;
    v16 = v15->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v16, 1,   &v17);
    ((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf76(local_e8, v17, 0, 1, 0, 1, 0, 0, 0, 1);
    return;
}

int8_t sub_1446eb250(struct class_146664610 *a1, struct s_1446eb250_1 *a2)
{
    uint32_t v1, v31, v35, v36, v37;
    struct s_1446eb250_32 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26;
    struct s_140bc1710_0 *v27;
    struct s_1446eb250_33 *v28;
    v256_t v29;
    struct s_1446eb250_34 *v30;
    uint64_t v32, v33;
    struct s_1446eb250_35 *v34;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_120[56];
    uint8_t local_e8[172];

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1446eb250_32 *)sub_144fdf400(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((int32_t)sub_1406d87b0(v2->f0x6080_16) < 11) {
        return 0;
    }
    v3 = (void *)a1->f0x120_64;
    v4 = a1->f0x100_32;
    v5 = a1->f0x104_32;
    v6 = a1->f0x108_32;
    v7 = *(uint128_t *)(((char *)(v3)) + 112);
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(v3)) + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v3)) + 80), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v3)) + 64), v7)));
    v10 = v_shuffle32x4(v9, v7, 0, 1, 2, 7);
    v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v10));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    v13 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v7), 0, 1, 2, 7);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_148 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_148, &local_138);
    v15 = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13), local_138), 0, 0, 1, 6, 3);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20), v_fcmp_olt32x4(0, v18) & v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19))), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.967f)) {
        return 0;
    }
    v27 = (struct s_140bc1710_0 *)sub_144d9f7c0(v1);
    if (v27 == NULL) {
        return 0;
    }
    v28 = (struct s_1446eb250_33 *)sub_140bc1710(v27);
    if (v28 == NULL) {
        return 0;
    }
    v29 = *(v256_t *)&g_1461618e0;
    *(uint64_u *)local_e8 = 0xffffffff;
    *(v256_u *)&local_e8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[68] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[100] = v29;
    *(uint64_u *)&local_e8[132] = 0xbf80000000000000;
    *(uint64_u *)&local_e8[140] = 0;
    *(uint64_u *)&local_e8[148] = 0xbf800000ff7fffff;
    *(uint32_u *)&local_e8[156] = 0xbf800000;
    *(uint64_u *)&local_e8[160] = 0;
    *(uint8_t *)&local_e8[168] = 0;
    *(uint16_u *)&local_e8[169] = 6272;
    *(uint8_t *)&local_e8[171] = 0;
    sub_141a2e150(a2, ((struct s_141a2d5d0_2 *)(local_e8)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 0);
    *(uint16_u *)local_120 = 1;
    *(uint64_u *)&local_120[48] = 0;
    *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_120[40] = 0;
    *(ptr_u *)&local_120[16] = local_e8;
    sub_1415c3660(v28, ((struct s_1415c3660_1 *)(local_120)));
    v30 = (struct s_1446eb250_34 *)sub_140df34e0(((struct s_141a2d710_0 *)(v28->f0x18_64)));
    if (v30 == NULL) {
        return 0;
    }
    v31 = v30->f0x328_32;
    v32 = (uint64_t)v31 & 0x1ffff;
    if (v32 == 0x1ffff) {
        v33 = 0;
    } else {
        v34 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
        if (v34 == NULL) {
            v33 = 0;
        } else {
            v35 = v34->f0x30_32;
            v36 = *(uint32_u *)(v34->f0x28_64 + (v32 << 2));
            v37 = ((v31 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v35) ^ v35);
            v33 = v37 == 0 ? v34->f0x8_32 * (uint32_t)v32 + v34->f0x0_64 : 0;
        }
    }
    if (v33 == a1->f0x120_64) {
        a1->f0x118_8 = 1;
        return 1;
    }
    return 0;
}

void sub_1446eb5b0(struct class_146664610 *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x120_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 288);
    }
    a1->f0x120_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
