#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449c9c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_1404b7280.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/peds/peds_14082b720.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/renderer/renderer_141602400.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/system/system_141945420.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/stats/stats_141ca7820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425703e0.h"
#include "americas/src/sub_story/game/camera/camera_14264b0e0.h"
#include "americas/src/sub_story/game/task/ai_142d39980.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/task/ai_1449b2f90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_14515da50.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f00.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145748ca0.h"

struct class_1466b64b0 *class_1466b64b0::ctor(struct s_140fdecc0_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v2, v4;
    uint8_t v3;
    uint64_t v5, v6;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = a5;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466b64b0_vtbl *)((void *)&g_1466b64b0));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = 20;
    *(uint128_u *)(((char *)((void *)this)) + 616) = 0;
    this->f0x278_32 = 0;
    this->f0x27c_32 = v4;
    this->f0x280_32 = 0;
    this->f0x284_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    this->f0x298_32 = v1;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    this->f0x2b0_32 = v2;
    *(uint128_u *)(((char *)((void *)this)) + 696) = 0;
    this->f0x2c8_8 = v3;
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    this->f0x2e0_8 = a4;
    if (a3 != 20) {
        this->f0x260_32 = a3;
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1d6;
    if ((*(uint8_t *)&g_14a95504a & 0x40) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955048, 0x400000);
    }
    if ((*(uint8_t *)&g_14a9550ca & 0x40) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a9550c8, 0x400000);
    }
    return this;
}

struct class_1466b64b0 *class_1466b64b0::vf4()
{
    struct s_1449c9da0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b64b0 *v10;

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
            v10 = ((struct class_1466b64b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b64b0 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466b64b0::vf27(uint32_t a2, uint32_t a3)
{
    uint128_t xmm2;
    struct s_1449c9e40_32 *v1;
    uint32_t v2;

    v1 = (struct s_1449c9e40_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 5) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1449c9f80(this, v1);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_14104a750(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_1449ca2f0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449ca040(this, v1);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449cab30(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1449ca940(this, v1, xmm2);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449cae40(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449cabb0(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449cab30(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449caf30(this, v1, xmm2);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_141ca7820(((struct class_1466c1a00 *)(this)));
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_14499c130(((struct class_1466c1a00 *)(this)));
            return 0;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_1449c9f80(struct class_1466b64b0 *a1, struct s_1449c9f80_1 *a2)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2;
    struct s_1449c9f80_32 *v4;
    int8_t v7;

    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
        v3 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v7 = a2->f0xfa_8 - 1;
    if (v7 <= 10) {
        if (((uint32_t)1841 >> ((uint32_t)v7 & 0x1f)) & 1) {
            v3 = *(uint32_u *)(g_1466c82ac + ((uint64_t)v7 << 2));
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    v3 = ((uint64_t)(uint8_t)sub_144dd09f0(a2->f0x9c_32) << 1) + 1;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_1449ca040(struct class_1466b64b0 *a1, struct s_1449ca040_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_238[305];
    uint8_t local_f0[212];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_238))->ctor();
    *(ptr_u *)local_238 = (void *)&g_146714218;
    *(uint32_u *)&local_238[64] = a1->f0x140_32;
    *(uint128_t *)&local_238[48] = 0;
    *(uint128_u *)&local_238[72] = 0;
    *(uint32_u *)&local_238[88] = 0;
    *(uint8_t *)&local_238[100] = 0;
    *(uint128_t *)&local_238[112] = 0;
    *(uint128_t *)&local_238[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_238[144] = 0;
    *(uint8_t *)&local_238[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_238[168] = 0;
    *(uint8_t *)&local_238[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_238[208] = 0;
    *(uint128_t *)&local_238[192] = 0;
    *(uint32_u *)&local_238[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_238[216] = 0;
    *(uint8_t *)&local_238[220] = 0;
    *(uint128_t *)&local_238[224] = 0;
    *(uint32_u *)&local_238[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_238[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_238[256] = 0;
    *(uint128_t *)&local_238[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_238[288] = 0;
    *(uint8_t *)&local_238[304] = a1->f0x230_8;
    *(uint64_u *)&local_238[92] = 0;
    if (a1->f0x2c8_8 != 1) {
        *(v256_u *)&local_f0[8] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_f0[40] = 0;
        *(uint128_u *)&local_f0[48] = 0;
        *(ptr_u *)local_f0 = (void *)&g_146714220;
        *(uint128_u *)&local_f0[72] = 0;
        *(uint32_u *)&local_f0[64] = 3;
        *(uint32_u *)&local_f0[88] = 0;
        *(uint8_t *)&local_f0[100] = 0;
        *(uint128_u *)&local_f0[104] = 0;
        *(uint32_u *)&local_f0[120] = 0;
        *(uint8_t *)&local_f0[132] = 0;
        *(uint128_u *)&local_f0[136] = 0;
        *(uint32_u *)&local_f0[152] = 0;
        *(uint8_t *)&local_f0[164] = 0;
        *(uint128_u *)&local_f0[168] = 0;
        *(uint128_u *)&local_f0[192] = 0;
        *(uint32_u *)&local_f0[208] = 3;
        *(uint64_u *)&local_f0[124] = 0xbf800000;
        *(uint64_u *)&local_f0[156] = 0x40800000;
        *(uint8_t *)&local_f0[184] = 1;
        *(uint64_u *)&local_f0[92] = 0;
        v1 = a2->f0xfa_8;
        v2 = (uint64_t)local_f0;
    } else {
        *(v256_u *)&local_f0[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_f0 = (void *)&g_146714220;
        *(uint32_u *)&local_f0[40] = 0;
        *(uint128_u *)&local_f0[48] = 0;
        *(uint32_u *)&local_f0[64] = 3;
        *(uint128_u *)&local_f0[72] = 0;
        *(uint32_u *)&local_f0[88] = 0;
        *(uint8_t *)&local_f0[100] = 0;
        *(uint128_u *)&local_f0[104] = 0;
        *(uint32_u *)&local_f0[120] = 0;
        *(uint8_t *)&local_f0[132] = 0;
        *(uint128_u *)&local_f0[136] = 0;
        *(uint32_u *)&local_f0[152] = 0;
        *(uint8_t *)&local_f0[164] = 0;
        *(uint128_u *)&local_f0[168] = 0;
        *(uint128_u *)&local_f0[192] = 0;
        *(uint32_u *)&local_f0[208] = 3;
        *(uint64_u *)&local_f0[124] = 0xbf800000;
        *(uint64_u *)&local_f0[156] = 0x40800000;
        *(uint8_t *)&local_f0[184] = 1;
        *(uint64_u *)&local_f0[92] = 0x41f00000;
        sub_141b7e470(((struct class_146714220 *)(local_f0)), 2);
        v1 = ((uint64_t)local_f0 & 0xffffffffffffff00) | a2->f0xfa_8;
        v2 = (uint64_t)local_f0;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141854320(v1, ((struct s_140fdecc0_1 *)(local_238)), ((struct class_146714220 *)(v2))))), 0);
    return;
}

void sub_1449ca2f0(struct class_1466b64b0 *a1, struct s_1449ca2f0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v10, v13, v14, v16, v17, v27, v28;
    uint64_t v2, v11, v15;
    struct s_1449ca2f0_32 *v3;
    struct s_144e40a00_0 *v7;
    struct s_1449ca2f0_33 *v8;
    struct s_1449ca2f0_34 *v9;
    struct s_1449ca2f0_35 *v12;
    uint8_t v18;
    uint128_t v19, v20, v21, v22, v25, v29, v30, v33, v36;
    float v23, v24, v31, v32, v34, v35;
    struct s_1449ca2f0_36 *v26;
    void *v37, *v39;
    struct s_1410497a0_0 *v38;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[16];
    uint8_t local_2b8[29];
    uint8_t local_298[305];
    uint8_t local_150[212];

    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v6 = a2->f0x9c_32;
    v7 = (struct s_144e40a00_0 *)sub_1450bb780(v6);
    if (v7 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v8 = (struct s_1449ca2f0_33 *)sub_144e24670(v6);
    if (v8 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v9 = (struct s_1449ca2f0_34 *)v8->f0x700_64;
    sub_144e40a00(v7, local_2c8);
    v10 = a1->f0x1f0_32;
    v11 = ((uint64_t)((v10 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)v11));
    v13 = v10 & 0x1ffff;
    v14 = v10 >> 22;
    v15 = (uint64_t)v13 << 2;
    v16 = *(uint32_u *)(v12->f0x28_64 + v15);
    v17 = v12->f0x30_32;
    local_308 = *(uint128_t *)((((v14 ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v17) ^ v17)) == 0 ? v12->f0x8_32 * v13 + v12->f0x0_64 : 0) + 112);
    sub_144dc3790(&local_308, &local_328);
    local_318 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_318, local_298);
    v18 = a2->f0xfa_8;
    v19 = v_fsub32x4(*(uint128_t *)local_298, local_328);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = as_f32(rsqrtss((uint32_t)v22));
    v24 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v22)), 0, 32) & insert128(v22, as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * as_f32((uint32_t)v22), 0.5f), v23, v23) * as_f32((uint32_t)v22)), 0, 32)));
    if (__builtin_expect(!!(v18 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v18 & 0x1f)) & 1) || (int32_t)v9->f0x15f0_32 >= 1), 1)) {
        if (!((float)(int64_t)(uint64_t)a1->f0x260_32 + 10.0f > v24)) {
            v25 = a1->f0x1d4_32;
        } else {
            v26 = ((struct s_140001440_34 *)(*(ptr_u *)v11));
            v27 = v26->f0x30_32;
            v28 = *(uint32_u *)(v26->f0x28_64 + v15);
            sub_144fe3470(local_298, ((struct s_1400016d0_33 *)(((v14 ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) != 0 ? 0 : v13 * v26->f0x8_32 + v26->f0x0_64)), 0);
            v29 = *(uint128_t *)local_298;
            v30 = v_fmul32x4(v29, v29);
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            v32 = as_f32(rsqrtss(as_u32(v31)));
            v33 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32);
            v34 = v24 - (float)(int64_t)(uint64_t)a1->f0x260_32;
            if (!(0.0f > v34)) {
                v25 = insert128(v33, as_u32(f32_fma(v34, 2.0f, as_f32((uint32_t)v33))), 0, 32);
            } else if (a1->f0x2c8_8 != 1) {
                v25 = insert128(v33, as_u32(f32_max_x86(f32_fma(v34, 5.0f, as_f32((uint32_t)v33)), 0.0f)), 0, 32);
            } else {
                v25 = a1->f0x1d4_32;
            }
        }
    } else {
        v25 = 0;
    }
    v35 = f32_fma(v24, 0.05f, -1.0f);
    v36 = v_select32x4(insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v35 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v35), 4.0f, 1.0f)), 0, 32));
    v37 = (void *)(((char *)(sub_144ec2d10(a2->f0x9c_32))) + 120);
    *(uint128_u *)&local_2b8[13] = 0;
    *(uint128_t *)local_2b8 = 0;
    sub_14515da50(((struct s_140647fe0_0 *)(v37)), ((struct s_14515da80_0 *)(local_2b8)));
    *(uint32_u *)local_2b8 = v36;
    sub_1410488a0(((struct s_140647fe0_0 *)(v37)), local_2b8);
    v38 = (struct s_1410497a0_0 *)a1->f0x20_64;
    if (__builtin_expect(!!(((v38 == NULL) | (a1->f0x68_32 == 0)) == 0), 0)) {
        if ((uint8_t)sub_1410497a0(v38) != 0) {
            local_2d8 = local_328;
            sub_1452fe170(a1, &local_2d8);
            local_2e8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            sub_1452fe170(v38, &local_2e8);
            sub_1453e5ef0(v38, v25);
        }
    } else if (v24 > (float)(int64_t)(uint64_t)a1->f0x260_32) {
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_298))->ctor();
        *(ptr_u *)local_298 = (void *)&g_146714218;
        *(uint32_u *)&local_298[64] = a1->f0x140_32;
        *(uint128_t *)&local_298[48] = 0;
        *(uint32_u *)&local_298[88] = 0;
        *(uint128_u *)&local_298[72] = 0;
        *(uint8_t *)&local_298[100] = 0;
        *(uint128_t *)&local_298[112] = 0;
        *(uint128_t *)&local_298[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_298[144] = 0;
        *(uint8_t *)&local_298[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_298[168] = 0;
        *(uint8_t *)&local_298[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_298[208] = 0;
        *(uint128_t *)&local_298[192] = 0;
        *(uint32_u *)&local_298[212] = a1->f0x1d4_32;
        *(uint32_u *)&local_298[216] = 0;
        *(uint8_t *)&local_298[220] = 0;
        *(uint128_t *)&local_298[224] = 0;
        *(uint32_u *)&local_298[240] = a1->f0x1f0_32;
        *(uint32_u *)&local_298[244] = a1->f0x1f4_32;
        *(uint128_t *)&local_298[256] = 0;
        v39 = ((char *)((void *)a1)) + 528;
        *(uint128_t *)&local_298[272] = *(uint128_t *)v39;
        *(uint128_t *)&local_298[288] = 0;
        *(uint8_t *)&local_298[304] = a1->f0x230_8;
        *(uint64_u *)&local_298[92] = 0;
        local_2f8 = *(uint128_t *)v39;
        sub_1452fe1a0(local_298, &local_2f8);
        sub_1453e5f00(((struct s_14184df20_33 *)(local_298)), v25);
        *(uint32_u *)&local_150[40] = 0;
        *(v256_u *)&local_150[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_150 = (void *)&g_146714220;
        *(uint128_u *)&local_150[48] = 0;
        *(uint32_u *)&local_150[64] = 3;
        *(uint128_u *)&local_150[72] = 0;
        *(uint32_u *)&local_150[88] = 0;
        *(uint8_t *)&local_150[100] = 0;
        *(uint128_u *)&local_150[104] = 0;
        *(uint32_u *)&local_150[120] = 0;
        *(uint8_t *)&local_150[132] = 0;
        *(uint128_u *)&local_150[136] = 0;
        *(uint32_u *)&local_150[152] = 0;
        *(uint8_t *)&local_150[164] = 0;
        *(uint128_u *)&local_150[168] = 0;
        *(uint128_u *)&local_150[192] = 0;
        *(uint32_u *)&local_150[208] = 3;
        *(uint64_u *)&local_150[124] = 0xbf800000;
        *(uint64_u *)&local_150[156] = 0x40800000;
        *(uint8_t *)&local_150[184] = 1;
        *(uint64_u *)&local_150[92] = 0x41f00000;
        sub_141b7e470(((struct class_146714220 *)(local_150)), 2);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141854320(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_298)), ((struct class_146714220 *)(local_150))))), 0);
    }
    return;
}

void sub_1449ca940(struct class_1466b64b0 *a1, void *a2, uint128_t a3)
{
    struct s_1449ca940_32 *v1;
    uint32_t v2, v8;
    uint64_t v3, v4, v5, v6, v9, v12;
    bool v7;
    void *v10, *v11;
    uint128_t v13;
    uint128_t local_168;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_t *)&local_158[48] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    *(uint64_u *)&local_158[92] = 0;
    v2 = a1->f0x260_32;
    v3 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v3;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
                a3 = __clobbered_xmm2;
            }
            v12 = a1->f0x298_32;
            v13 = insert128(a3, as_u32((float)(int64_t)(uint64_t)v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            local_168 = v_shuffle32x4(v13, v13, -1, 4, -1, -1);
            ((struct class_1466ac480 *)((struct class_1466ac480 *)v11))->ctor(((struct s_140fdecc0_1 *)(local_158)), &local_168, v12, 0, 0, 2, 1, 1);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1449cab30(struct class_1466b64b0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1449cab30_32 *v3;

    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5 && v3->f0x0_64 != 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
}

void sub_1449cabb0(struct class_1466b64b0 *a1)
{
    uint32_t v1, v3, v4, v5, v13;
    struct s_1449cabb0_32 *v2;
    uint128_t v6;
    struct s_1449cabb0_33 *v7;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;
    void *v15, *v16;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[305];

    v1 = a1->f0x1f0_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    local_1a8 = *(uint128_t *)(((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) != 0 ? 0 : v3 * v2->f0x8_32 + v2->f0x0_64) + 112);
    sub_144dc3790(&local_1a8, local_198);
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_188))->ctor();
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    *(uint32_u *)&local_188[64] = a1->f0x140_32;
    *(uint32_u *)&local_188[88] = 0;
    *(uint128_u *)&local_188[72] = 0;
    *(uint32_u *)&local_188[92] = a1->f0x15c_32;
    *(uint32_u *)&local_188[96] = 0;
    *(uint8_t *)&local_188[100] = 0;
    *(uint128_t *)&local_188[112] = 0;
    *(uint128_t *)&local_188[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_188[144] = 0;
    *(uint8_t *)&local_188[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_188[208] = 0;
    *(uint128_t *)&local_188[192] = 0;
    *(uint32_u *)&local_188[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_188[216] = 0;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    *(uint32_u *)&local_188[240] = v1;
    *(uint32_u *)&local_188[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_188[256] = 0;
    *(uint128_t *)&local_188[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_188[288] = 0;
    *(uint8_t *)&local_188[304] = a1->f0x230_8;
    sub_1452fe1a0(local_188, local_198);
    *(uint32_u *)&local_188[240] = 0x1ffff;
    v6 = *(uint32_u *)&local_188[244];
    local_1c8 = 0;
    local_1b8 = v6;
    if ((uint8_t)sub_144fdb1a0(&local_1b8, &local_1c8) == 0) {
        *(uint32_u *)&local_188[244] = 0;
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
            ((struct class_1466b0ca0 *)((struct class_1466b0ca0 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_188)), 0, 5, 0xbf800000);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_1449cae40(struct class_1466b64b0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1449cae40_32 *v3;
    void *v6, *v7;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    if (a1->f0x68_32 != 0) {
        if (a1->f0x20_64 != 0) {
            local_48 = *(uint128_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 112);
            sub_144dc3790(&local_48, local_28);
            sub_1452fe170(a1, local_28);
            v7 = (void *)a1->f0x20_64;
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            sub_1452fe170(v7, &local_38);
        }
    }
    return;
}

void sub_1449caf30(struct class_1466b64b0 *a1, void *a2, uint128_t a3)
{
    struct s_1449caf30_32 *v1;
    uint32_t v2, v8;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    void *v10, *v11;
    uint128_t v12;
    uint128_t local_168;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint128_t *)&local_158[48] = 0;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    v2 = a1->f0x260_32;
    v3 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v3;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
                a3 = __clobbered_xmm2;
            }
            v12 = insert128(a3, as_u32((float)(int64_t)(uint64_t)v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            local_168 = v_shuffle32x4(v12, v12, -1, 4, -1, -1);
            ((struct class_1466aff10 *)((struct class_1466aff10 *)v11))->ctor(((struct class_146714218 *)(local_158)), &local_168);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_1466aff10 *class_1466aff10::ctor(struct class_146714218 *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2, v3;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(((struct s_140fdecc0_1 *)(a2)));
    this->vt = ((struct class_1466aff10_vtbl *)((void *)&g_1466aff10));
    v1 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = v1;
    this->f0x288_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_8 = 0;
    this->f0x28c_64 = 500;
    this->f0x2c0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1d7;
    if (*(int8_t *)&g_14a95504a >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a955048, 0x800000);
    }
    if (*(int8_t *)&g_14a9550ca >= 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c8, 0x800000);
    }
    return this;
}

struct class_1466aff10 *class_1466aff10::vf4()
{
    struct s_1449cb1b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466aff10 *v10;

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
            v10 = ((struct class_1466aff10 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466aff10 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466aff10::vf27(uint32_t a2, uint32_t a3)
{
    uint64_t r9;
    struct s_1449cb250_32 *v1;
    uint8_t v2;
    uint32_t v3, v6, v7, v8;
    uint64_t v4;
    struct s_1449cb250_33 *v5;

    v1 = (struct s_1449cb250_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0xfa_8;
    if ((uint8_t)(((r9 & 0xffffffffffffff00) | v2) - 9) > 2) {
        return 1;
    }
    v3 = this->f0x1f0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 1;
    }
    v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return 1;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7) || v5->f0x0_64 == 0) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_1449cb3e0(this);
            }
            break;
        case 1:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449cb4a0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449cb470(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449cb640(this, ((struct s_1400016d0_33 *)(v1)));
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1449cb4f0(this, v2);
            return 0;
        case 3:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1449cb910(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449cb740(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1449cbb20(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449cb9d0(this, ((struct s_140001440_32 *)(v1)));
            return 0;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 1)) {
        v8 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v8 = 0;
    }
    return v8;
}

int32_t sub_1449cb3e0(struct class_1466aff10 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_1449cb3e0_32 *v3;

    v1 = a1->f0x1f0_32;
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
        v5 = 1;
    } else {
        v6 = v3->f0x30_32;
        if ((v4 & v6) != v6 || v3->f0x0_64 == 0) {
            v5 = 1;
        } else {
            a1->f0x288_8 = a1->f0x288_8 | 8;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
            v5 = 0;
        }
    }
    return v5;
}

void sub_1449cb470(struct class_1466aff10 *a1)
{
    uint8_t v1, v2;

    v1 = a1->f0x288_8;
    if ((v1 & 8) == 0) {
        v2 = v1;
    } else {
        sub_1449cbc00(a1);
        v2 = a1->f0x288_8;
    }
    a1->f0x288_8 = v2 | 8;
    return;
}

void sub_1449cb4a0(struct class_1466aff10 *a1, void *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    ((void (*)(FD_ANYARGS))sub_1449cbfa0)(a1, a2,   &v1);
    if ((uint8_t)v1 == 0) {
        v2 = a1->f0x288_8;
        if ((v2 & 2) == 0) {
            sub_1449cbc00(a1); return;
        }
        if ((v2 & 4) != 0) {
            v3 = 2;
        } else {
            v3 = 3;
        }
    } else {
        v3 = 4;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_1449cb4f0(struct class_1466aff10 *a1, uint8_t a2)
{
    uint128_t local_168;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_t *)&local_158[48] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    local_168 = *(uint128_t *)(((char *)((void *)a1)) + 672);
    sub_1452fe1a0(local_158, &local_168);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1402fa380(a2, ((struct s_140fdecc0_1 *)(local_158)), 0))), 0);
    return;
}

void sub_1449cb640(struct class_1466aff10 *a1, struct s_1449cb640_1 *a2)
{
    struct s_1449cb640_32 *v1;
    uint8_t v2;
    void *v3;
    struct s_1449cb640_33 *v4;
    uint128_t v5;
    struct s_14082b720_0 *v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1449cb640_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0 || v1->f0x230_8 == 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    sub_1449cbc00(a1);
    v2 = a1->f0x288_8;
    if ((v2 & 2) == 0) {
        return;
    }
    if ((v2 & 4) != 0) {
        sub_1449cbd60(a1);
        v3 = ((char *)((void *)a1)) + 672;
        local_28 = *(uint128_t *)v3;
        sub_1452fe170(v1, &local_28);
        v4 = (struct s_1449cb640_33 *)sub_144e24670(a2->f0x9c_32);
        if (v4 != NULL) {
            v5 = a1->f0x1d4_32;
            v6 = (struct s_14082b720_0 *)v4->f0x700_64;
            local_38 = *(uint128_t *)v3;
            sub_14082b720(v6, a2, &local_38, v5);
        }
    } else {
        if ((uint8_t)sub_1449cbd90(a1->f0x2c0_8) == 0) {
            sub_1449cbda0(a1); return;
        }
        sub_1449cbd60(a1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        a1->f0x288_8 = a1->f0x288_8 & 0xf7;
    }
    return;
}

void sub_1449cb740(struct class_1466aff10 *a1)
{
    struct s_1449cb740_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;
    uint128_t local_168;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_t *)&local_158[48] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    local_168 = *(uint128_t *)(((char *)((void *)a1)) + 672);
    sub_1452fe1a0(local_158, &local_168);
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
            ((struct class_1466bf460 *)((struct class_1466bf460 *)v10))->ctor(((struct s_140fdecc0_1 *)(local_158)), 0, 0);
            v11 = ((char *)(v10)) + 724;
            *(uint8_t *)v11 = *(uint8_t *)v11 | 3;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449cb910(struct class_1466aff10 *a1)
{
    struct s_1449cb910_32 *v1;
    uint8_t v2;
    uint128_t local_28;

    v1 = (struct s_1449cb910_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0 || v1->f0x230_8 == 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    sub_1449cbc00(a1);
    v2 = a1->f0x288_8;
    if ((v2 & 2) == 0) {
        return;
    }
    if ((v2 & 4) != 0) {
        if ((uint8_t)sub_1449cbd90(a1->f0x2c0_8) == 0) {
            sub_1449cbda0(a1); return;
        }
        sub_1449cbd60(a1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        a1->f0x288_8 = a1->f0x288_8 & 0xf7;
    } else {
        sub_1449cbd60(a1);
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 672);
        sub_1452fe170(v1, &local_28);
    }
    return;
}

void sub_1449cb9d0(struct class_1466aff10 *a1, struct s_1449cb9d0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v12;
    struct s_1449cb9d0_32 *v2;
    struct s_1449cb9d0_33 *v6;
    uint64_t v7, v8, v9, v10, v13;
    bool v11;
    void *v14, *v15;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x1f0_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    local_38 = *(uint128_t *)(((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0) + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 688) = local_28;
    if ((a1->f0x280_8 & 1) != 0) {
        sub_14193a2e0(((struct s_14053e8f0_0 *)(((char *)(sub_144f80af0(a2->f0x9c_32))) + 1952)), 1, 0);
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_1466c1590 *)((struct class_1466c1590 *)v15))->ctor(0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0); return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_1449cbb20(struct class_1466aff10 *a1)
{
    struct s_1449cbb20_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_1449cbb20_33 *v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1449cbb20_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0 || v1->f0x230_8 == 1) {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        v2 = a1->f0x1f0_32;
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        v4 = v2 & 0x1ffff;
        v5 = v3->f0x30_32;
        v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        local_38 = *(uint128_t *)(((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4 * v3->f0x8_32 + v3->f0x0_64 : 0) + 112);
        sub_144dc3790(&local_38, &local_28);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 688), local_28)) & 7) != 0) {
            sub_1425703e0(((struct class_1466c1a00 *)(a1)));
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        }
    }
    return;
}

int32_t sub_1449cbc00(struct class_1466aff10 *a1)
{
    uint32_t v1, v13;
    uint64_t v2, v12;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11;
    float v8;
    uint8_t v14;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[41];

    a1->f0x288_8 = a1->f0x288_8 & 0xfd;
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 < a1->f0x290_32) {
        v2 = v1;
    } else {
        sub_1449cbdf0(a1);
        local_88 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_88, &local_98);
        v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 672), local_98);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6)));
        if (!(v8 > 0.0f)) {
            v9 = 0;
        } else {
            v10 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
            v11 = rcpps(v10);
            v9 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v3);
        }
        a1->f0x288_8 = a1->f0x288_8 | 4;
        sub_1435ebd80(((struct s_1435ebd80_0 *)(local_78)));
        *(uint128_t *)local_78 = local_98;
        *(uint128_t *)&local_78[16] = v9;
        *(float_u *)&local_78[32] = f32_min_x86(v8, 100.0f);
        *(uint32_u *)&local_78[36] = 0x41f00000;
        *(uint8_t *)&local_78[40] = *(uint8_t *)&local_78[40] | 8;
        v12 = sub_1435eae60(((struct s_1435eae90_0 *)(local_78)));
        v13 = a1->f0x288_32;
        v14 = (uint8_t)((uint8_t)v12 == 0 ? v13 : (uint32_t)((uint8_t)v13 & 0xf9)) | 2;
        a1->f0x288_8 = v14;
        v2 = ((int32_t (*)(FD_ANYARGS))sub_1449cbdd0)(a1, v14);
    }
    return v2;
}

void sub_1449cbd60(struct class_1466aff10 *a1)
{
    uint8_t v1;

    a1->f0x2c0_8 = 0;
    v1 = a1->f0x288_8;
    if ((v1 & 0x10) != 0) {
        a1->f0x288_8 = v1 & 0xef;
        a1->f0x28c_32 = 500;
        sub_1449cbdd0(a1); return;
    }
    return;
}

int8_t sub_1449cbd90(uint8_t a1)
{
    return a1 > 9;
}

void sub_1449cbda0(struct class_1466aff10 *a1)
{
    uint8_t v1;

    a1->f0x2c0_8 = a1->f0x2c0_8 + 1;
    v1 = a1->f0x288_8;
    if ((v1 & 0x10) != 0) {
        return;
    }
    a1->f0x288_8 = v1 | 0x10;
    a1->f0x28c_32 = 100;
    sub_1449cbdd0(a1); return;
}

int32_t sub_1449cbdd0(struct class_1466aff10 *a1)
{
    uint32_t v1;

    v1 = a1->f0x28c_32 + *(uint32_u *)&g_14abbef40;
    a1->f0x290_32 = v1;
    return v1;
}

void sub_1449cbdf0(struct class_1466aff10 *a1)
{
    void *v1;
    uint8_t v2;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = (void *)sub_1404e2c40(a1->f0x1f0_32);
    if (v1 == NULL) {
        *(uint128_t *)(((char *)((void *)a1)) + 672) = *(uint128_t *)(((char *)((void *)a1)) + 528);
    } else {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 608);
        sub_1449cbeb0(((struct s_140005a50_0 *)(local_58)), &local_28, v1);
        *(uint128_t *)(((char *)((void *)a1)) + 672) = *(uint128_t *)local_58;
    }
    *(uint8_t *)local_58 = 0;
    local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_48, local_38);
    sub_1449cbf10(((struct s_140014c20_0 *)(((char *)((void *)a1)) + 672)), local_58, local_38);
    v2 = a1->f0x288_8;
    a1->f0x288_8 = v2 & 0xfe;
    if (*(uint8_t *)local_58 == 1) {
        a1->f0x288_8 = v2 | 1;
    }
    return;
}

void sub_1449cbeb0(struct s_1449cbeb0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)(((char *)(a3)) + 64);
    v2 = *(uint128_t *)(((char *)(a3)) + 112);
    v3 = *(uint128_t *)(((char *)(a3)) + 80);
    v4 = *(uint128_t *)(((char *)(a3)) + 96);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a1 = *(uint128_t *)a2;
    v6 = a1->f0x0_32;
    v7 = a1->f0x4_32;
    v8 = a1->f0x8_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v2))));
    return;
}

void sub_1449cbf10(struct s_1449cbf10_0 *a1, void *a2, void *a3)
{
    bool v1;
    uint128_t local_78;
    uint32_t local_44;
    uint8_t local_40[8];
    uint128_t local_38;

    local_44 = a1->f0x8_32;
    sub_145362750(local_40);
    local_38 = *(uint128_t *)a1;
    local_78 = 0;
    v1 = (uint32_t)sub_144f413e0(&local_38, &local_44, 0, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_40)), 0) != 0;
    *(uint8_t *)a2 = v1;
    a1->f0x8_32 = *(uint32_u *)(v1 ? (uint64_t)&local_44 : (uint64_t)a3 + 8);
    return;
}

void sub_1449cbfa0(struct class_1466aff10 *a1, void *a2)
{
    float v1;
    uint128_t v2, v3;
    uint128_t local_18;

    VCALL(a2, 138)(a2, &local_18, (a1->f0x140_32 >> 10) & 1);
    v1 = a1->f0x15c_f32;
    if (v1 > 0.0f) {
        v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 672), local_18);
        v3 = v_fmul32x4(v2, v2);
        if (v1 * v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
            return;
        }
    }
    return;
}

struct class_1466aff10 *class_1466aff10::ctor_2(struct class_1466aff10 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a2)) + 256)));
    this->vt = ((struct class_1466aff10_vtbl *)((void *)&g_1466aff10));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = *(uint128_t *)(((char *)((void *)a2)) + 608);
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_8 = a2->f0x280_8;
    this->f0x288_8 = 0;
    this->f0x28c_64 = 500;
    this->f0x2c0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1d7;
    if (*(int8_t *)&g_14a95504a >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x800000);
    }
    if (*(int8_t *)&g_14a9550ca >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x800000);
    }
    return this;
}

struct class_1466ac480 *class_1466ac480::ctor(struct s_140fdecc0_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4, v5;
    uint128_t v6;
    uint64_t v7, v8;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    v4 = a9;
    v5 = a6;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466ac480_vtbl *)((void *)&g_1466ac480));
    this->f0x264_32 = v5;
    this->f0x260_32 = v1;
    this->f0x268_32 = v2;
    this->f0x26c_32 = v3;
    this->f0x270_32 = v4;
    this->f0x274_32 = 0xbf800000;
    this->f0x278_8 = this->f0x278_8 | 1;
    this->f0x279_16 = 0;
    sub_1407cc710(((char *)((void *)this)) + 636);
    sub_1407cc710(((char *)((void *)this)) + 644);
    sub_1407cc710(((char *)((void *)this)) + 652);
    *(uint128_u *)(((char *)((void *)this)) + 664) = 0;
    this->f0x2a8_32 = a4;
    v6 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 704) = v6;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x215;
    if ((*(uint8_t *)&g_14a955052 & 0x20) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a955050, 0x200000);
    }
    if ((*(uint8_t *)&g_14a9550d2 & 0x20) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a9550d0, 0x200000);
    }
    return this;
}

struct class_1466ac480 *class_1466ac480::vf4()
{
    struct s_1449cc210_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v16;
    bool v6;
    uint32_t v7, v11, v12, v13, v14, v15;
    void *v9;
    struct class_1466ac480 *v10;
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
            v10 = ((struct class_1466ac480 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x264_32;
            v12 = this->f0x26c_32;
            v13 = this->f0x270_32;
            v14 = this->f0x268_32;
            v15 = this->f0x260_32;
            v16 = this->f0x2a8_32;
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 704);
            ((struct class_1466ac480 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), &local_28, v16, v15, v11, v14, v12, v13);
            *(uint8_t *)(((char *)((void *)v10)) + 633) = this->f0x279_8;
            *(uint8_t *)(((char *)((void *)v10)) + 634) = this->f0x27a_8;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466ac480::vf27(int32_t a2, uint32_t a3)
{
    struct s_1449cc320_32 *v1;
    uint32_t v2;

    v1 = (struct s_1449cc320_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)(v1->f0xfa_8 - 5) > 1) {
        return 1;
    }
    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 == 2), 0)) {
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_141ca7820(((struct class_1466c1a00 *)(this)));
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14499c130(((struct class_1466c1a00 *)(this)));
            return 0;
        }
        if (a2 == 1) {
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1449cc6e0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1449cc480(this);
            return 0;
        }
        if (__builtin_expect(!!(a2 != 0), 0)) {
            return 1;
        }
        if (a3 == 1) {
            sub_1449cc3c0(this);
            return 0;
        }
    }
    if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_1449cc3c0(struct class_1466ac480 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3;
    struct s_1449cc3c0_32 *v4;
    void *v7;
    struct s_14126a770_1 *v8;

    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        v3 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v3 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if (*(uint8_t *)(((char *)(v7)) + v4->f0x8_32 * (uint32_t)v2 + 48) != 3) {
        v3 = 1;
    } else {
        v8 = (struct s_14126a770_1 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(*(uint32_u *)(((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32 + 156), 1);
        if (v8 != NULL) {
            sub_14126a630(a1, v8);
        }
        v3 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_1449cc480(struct class_1466ac480 *a1)
{
    uint8_t v1;
    uint32_t v2, v9, v14;
    struct s_1449cc480_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    void *v11, *v12;
    struct s_1449cc480_34 *v13;
    uint8_t local_188[16];
    uint128_t local_178;
    uint8_t local_168[305];

    sub_1449cda70(a1, &local_178);
    *(uint128_t *)(((char *)((void *)a1)) + 592) = local_178;
    v1 = a1->f0x27a_8;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146714218;
    v2 = a1->f0x140_32;
    *(uint128_t *)&local_168[48] = 0;
    *(uint32_u *)&local_168[88] = 0;
    *(uint32_u *)&local_168[64] = v2;
    *(uint128_u *)&local_168[72] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    *(uint32_u *)&local_168[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_168[256] = 0;
    *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_168[288] = 0;
    *(uint8_t *)&local_168[304] = a1->f0x230_8;
    *(uint64_u *)&local_168[92] = 0;
    if (!((v2 >> 18) & 1)) {
        *(uint32_u *)&local_168[64] = v2 | 0x40000;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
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
                sub_14004c030(v3, v12);
            }
            ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v12))->ctor(((struct s_140fdecc0_1 *)(local_168)), 4608, -1.0f, 0xbf800000);
            sub_1449ccda0(a1, local_188);
            sub_1452fe170(v12, local_188);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            v13 = (struct s_1449cc480_34 *)sub_145299740(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v13 == NULL) {
                return;
            }
            if ((v1 & 1) != 0) {
                v14 = v13->f0x10_32;
                if (((uint8_t)v14 & 0x10) != 0) {
                    v13->f0x10_32 = v14 & 0xffffffef;
                    if ((v13->f0x28_64 | v13->f0x18_64) != 0) {
                        ((fn_t)v13->f0x30_64)(((char *)((void *)v13)) + 24, 4);
                    }
                }
            }
            v13->f0x22c_32 = a1->f0x2a8_32;
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_1449cc6e0(struct class_1466ac480 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1449cc6e0_32 *v3;

    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
            sub_1449cc770(a1);
            sub_1449cc8c0(a1); return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

void sub_1449cc770(struct class_1466ac480 *a1)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3;

    if (a1->f0x270_32 == 1) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 636;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4768;
    sub_1449cdc20(((struct s_140008a30_3 *)(v1)), *(uint32_u *)&g_14a01b0b0, *(uint32_u *)&g_14a01b0b4, *(uint32_u *)&g_14a01b0b8, *(uint32_u *)&g_14a01b0bc, *(uint32_u *)v3);
    v4 = ((char *)((void *)a1)) + 644;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1449cdc20(((struct s_140008a30_3 *)(v4)), *(uint32_u *)&g_14a01b0c0, *(uint32_u *)&g_14a01b0c4, *(uint32_u *)&g_14a01b0c8, *(uint32_u *)&g_14a01b0cc, *(uint32_u *)v3);
    v5 = ((char *)((void *)a1)) + 652;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1449cdc20(((struct s_140008a30_3 *)(v5)), *(uint32_u *)&g_14a01b0d0, *(uint32_u *)&g_14a01b0d4, *(uint32_u *)&g_14a01b0d8, *(uint32_u *)&g_14a01b0dc, *(uint32_u *)v3);
    return;
}

void sub_1449cc8c0(struct class_1466ac480 *a1)
{
    struct s_1449cc8c0_33 *v1;
    void *v2, *v5, *v19, *v22;
    uint128_t v3, v4, v10, v11, v16, v18, v21, v23, v24, v25, v26, v29, v30, v32, v33, v37, v38, v39,
        v44;
    uint64_t v6, v8, v13;
    float v7, v9, v14, v15, v17, v27, v28, v45, v46, v47;
    struct s_1449cc8c0_37 *v12;
    uint32_t v20, v34, v35, v40, v41, v42, v43;
    struct s_1449cc8c0_36 *v31;
    struct s_1449cc8c0_38 *v36;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1449cc8c0_33 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 511) {
        return;
    }
    sub_1449ccda0(a1, &local_b8);
    v2 = ((char *)((void *)v1)) + 528;
    v3 = *(uint128_t *)v2;
    v4 = local_b8;
    if ((a1->f0x279_8 & 1) != 0) {
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint32_u *)&g_146e08b2c;
        v7 = *(float_u *)&g_14a01b0f0;
    } else {
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint32_u *)&g_146e08b2c;
        v7 = 5.0f;
    }
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + (v6 << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768;
    v9 = v7 * *(float_u *)v8;
    v10 = (uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9));
    v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fsub32x4(v4, v3), v3), u128(0xc7000000c4d48000, 0xc7000000c7000000)), u128(0x470000004528c000, 0x4700000047000000));
    local_c8 = v11;
    sub_1452fe170(v1, &local_c8);
    v12 = (struct s_1449cc8c0_37 *)sub_144e24670(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v12 == NULL || (v12->f0x16_8 & 0x20) == 0) {
        *(uint32_u *)local_118 = 0;
        v13 = sub_1449cd360(a1, local_118);
        v14 = *(float_u *)local_118;
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v16 = fmodf(v15 + v14, 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
        v1->f0x5d4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18)), v18, insert128(v18, as_u32(as_f32((uint32_t)v18) + 6.2831855f), 0, 32));
        v1->f0x590_32 = 0x1ffff;
        v19 = ((char *)((void *)v1)) + 1456;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v19)) & 7) != 0) {
            *(uint128_t *)v19 = 0;
        }
        v1->f0x614_32 = 0;
        v20 = v1->f0x368_32;
        if ((uint8_t)v13 != ((uint8_t)v20 & 1)) {
            v1->f0x368_32 = (uint8_t)v13 | (v20 & 0xfffffffe);
        }
    }
    sub_1449cd530(a1, local_118);
    v21 = *(uint128_t *)local_118;
    v22 = ((char *)((void *)a1)) + 592;
    v23 = *(uint128_t *)v22;
    v24 = *(uint32_u *)&g_14abbef4c;
    v25 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    *(uint128_t *)v22 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fsub32x4(v21, v23), v23);
    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    v28 = as_f32(rsqrtss(as_u32(v27)));
    v29 = v_fsub32x4(v11, v3);
    v30 = v_fmul32x4(v29, v29);
    v1->f0x384_f32 = f32_fma(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27)) * 0.06666667f, 1.0f), 70.0f, 30.0f);
    v31 = (struct s_1449cc8c0_36 *)a1->f0x10_64;
    if (!(0.5f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) || !(a1->f0x1d4_f32 >= 40.0f)) {
        local_108 = *(uint128_t *)(((char *)((void *)v31)) + 112);
        sub_144dc3790(&local_108, &local_d8);
        v32 = v_fsub32x4(v3, local_d8);
        v33 = v_fmul32x4(v32, v32);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 122500.0f) {
            v34 = 0;
            v1->f0x384_32 = v34;
        }
    } else {
        v35 = 0x43480000;
        v1->f0x384_32 = v35;
    }
    v36 = (struct s_1449cc8c0_38 *)sub_145299740(v31->f0x9c_32);
    if (v36 != NULL) {
        if (!(v36->f0x23c_f32 > 370.0f)) {
            v37 = *(uint128_t *)v22;
            VCALL(v31, 142)(v31, &local_e8, 0, 0.5f);
            v38 = v_shuffle32x4(v_fmul32x4(v37, local_e8), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3f7333333f733333, 0x3f7333333f733333), v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v40 = v1->f0x368_32;
                if ((v40 >> 21) & 1) {
                    v41 = v40 & 0xffdfffff;
                    v1->f0x368_32 = v41;
                }
            }
        } else {
            v42 = v1->f0x368_32;
            if (!((v42 >> 21) & 1)) {
                v43 = v42 | 0x200000;
                v1->f0x368_32 = v43;
            }
        }
    }
    local_f8 = *(uint128_t *)v2;
    ((__regs_t (*)(FD_ANYARGS))sub_1449cd660)(a1, &local_f8,   &v44);
    if ((a1->f0x279_8 & 1) == 0) {
        sub_1453e5ef0(v1, v44);
        return;
    }
    v45 = v1->f0x1d4_f32;
    if (as_f32((uint32_t)v44) > v45) {
        v46 = *(float_u *)&g_14a01b0f8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v47 = v46 * *(float_u *)v8;
        v44 = insert128(v44, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v47 < 0.0f) & as_u32(f32_min_x86(1.0f, v47))), as_f32((uint32_t)v44) - v45, v45)), 0, 32);
    }
    sub_1453e5ef0(v1, v44);
    return;
}

void sub_1449ccda0(struct class_1466ac480 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t v1, v18, v22;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v13, v16, v34, v37, v39, v41, v46, v50, v54, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    float v8, v35, v36, v42, v47, v51, v55, v58;
    void *v9;
    uint32_t v11, v17, v20, v21, v23, v24, v27, v28, v59;
    struct s_1449ccda0_33 *v12;
    uint8_t v14, v29, v32, v33, v45;
    struct s_1449ccda0_34 *v15;
    struct s_1449ccda0_35 *v19;
    struct s_1449ccda0_37 *v25, *v30, *v40;
    struct s_1449ccda0_36 *v26;
    struct s_1449ccda0_38 *v31;
    bool v38, v44, v49, v53, v57;
    struct s_1449ccda0_42 *v43;
    struct s_1449ccda0_41 *v48;
    struct s_1449ccda0_40 *v52;
    struct s_1449ccda0_39 *v56;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = ((uint64_t)(sub_1404e2c40(a1->f0x1f0_32)));
    if (v1 == 0) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    } else {
        local_c8 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_c8, &local_108);
        if ((a1->f0x27a_8 & 1) != 0) {
            local_108 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        }
        sub_1449cd530(a1, &local_a8);
        v2 = local_a8;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6);
        v8 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & (uint32_t)v_fmul32x4(v7, v5));
        if (v8 >= 1.0f) {
            local_108 = v_fmuladd32x4(v_fcmp_olt32x4(0, v5) & v_fmul32x4(v7, v2), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), local_108);
        }
        v9 = ((char *)((void *)a1)) + 704;
        v10 = *(uint128_t *)v9;
        v11 = *(uint32_u *)(a1->f0x10_64 + 156);
        v12 = (struct s_1449ccda0_33 *)sub_144f855e0(v11);
        if (v12 == NULL) {
            v13 = v10;
        } else {
            v14 = v12->f0x1e0_8 != 27;
            rbp = (rbp & 0xffffffffffffff00) | v14;
            v15 = (struct s_1449ccda0_34 *)sub_145299740(v11);
            if (((v15 == NULL) | v14) != 0) {
                v13 = v10;
            } else if (!(v15->f0x23c_f32 > 370.0f)) {
                v13 = v10;
            } else {
                v13 = 0;
            }
        }
        if (a1->f0x270_32 == 0) {
            sub_1449cdbf0(a1, &local_b8);
            v13 = v_fadd32x4(v10, local_b8);
        }
        v16 = local_108;
        if (a1->f0x260_32 != 1) {
            if ((a1->f0x278_8 & 1) != 0) {
                v17 = a1->f0x1f0_32;
                v18 = ((uint64_t)((v17 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
                v19 = ((struct s_140001440_34 *)(*(ptr_u *)v18));
                v20 = v17 & 0x1ffff;
                v21 = v19->f0x30_32;
                v22 = (uint64_t)v20 << 2;
                v23 = *(uint32_u *)(v19->f0x28_64 + v22);
                v24 = v17 >> 22;
                if (*(uint8_t *)((((v24 ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v21) ^ v21)) == 0 ? v19->f0x8_32 * v20 + v19->f0x0_64 : 0) + 48) == 2) {
                    if (v20 == 0x1ffff) {
                        v25 = NULL;
                    } else {
                        v26 = ((struct s_140001440_34 *)(*(ptr_u *)v18));
                        if (v26 == NULL) {
                            v25 = NULL;
                        } else {
                            v27 = v26->f0x30_32;
                            v28 = *(uint32_u *)(v26->f0x28_64 + v22);
                            v25 = (struct s_1449ccda0_37 *)(((v24 ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? v20 * v26->f0x8_32 + v26->f0x0_64 : 0);
                        }
                    }
                    v29 = v25->f0xfa_8 - 12;
                    v30 = v29 < 3 ? v25 : NULL;
                    if (__builtin_expect(!!(v29 <= 2), 0)) {
                        v31 = (struct s_1449ccda0_38 *)sub_140c45dd0(v25);
                        if (v31 == NULL) {
                            v32 = 0;
                        } else {
                            v33 = v31->f0x2b4_8;
                            if ((v33 & 2) != 0 || (v33 & 1) != 0) {
                                v32 = 1;
                            } else {
                                v32 = 0;
                            }
                        }
                        v34 = *(uint128_u *)v9;
                        v35 = as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 3, 3));
                        v36 = f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35);
                        if (!(v36 > 0.0f)) {
                            v37 = 0;
                        } else {
                            v38 = 0.0f > v35;
                            if (v38) {
                                if (v32 == 0) {
                                    v39 = 0;
                                    v40 = v25;
                                    do {
                                        ((__regs_t (*)(FD_ANYARGS))sub_141602400)(v30,   &v41);
                                        v42 = as_f32((uint32_t)v39) + as_f32((uint32_t)v41);
                                        v39 = insert128(v39, as_u32(v42), 0, 32);
                                        v43 = (struct s_1449ccda0_42 *)sub_144e2a320(v25->f0x9c_32);
                                        v25 = (struct s_1449ccda0_37 *)v43->f0x28_64;
                                        v44 = v36 > v42;
                                        v45 = v44;
                                        v40 = v25 != NULL ? v25 : v40;
                                    } while (v25 != NULL && v44);
                                } else {
                                    v39 = 0;
                                    v40 = v25;
                                    for (;;) {
                                        ((__regs_t (*)(FD_ANYARGS))sub_141602400)(v30,   &v46);
                                        v47 = as_f32((uint32_t)v39) + as_f32((uint32_t)v46);
                                        v39 = insert128(v39, as_u32(v47), 0, 32);
                                        v48 = (struct s_1449ccda0_41 *)sub_144e2a320(v25->f0x9c_32);
                                        v25 = (struct s_1449ccda0_37 *)v48->f0x20_64;
                                        v49 = v36 > v47;
                                        v45 = v49;
                                        v40 = v25 != NULL ? v25 : v40;
                                        if (v25 == NULL) break;
                                        if (!v49) break;
                                    }
                                }
                            } else if (v32 == 0) {
                                v39 = 0;
                                v40 = v25;
                                for (;;) {
                                    ((__regs_t (*)(FD_ANYARGS))sub_141602400)(v30,   &v50);
                                    v51 = as_f32((uint32_t)v39) + as_f32((uint32_t)v50);
                                    v39 = insert128(v39, as_u32(v51), 0, 32);
                                    v52 = (struct s_1449ccda0_40 *)sub_144e2a320(v25->f0x9c_32);
                                    v25 = (struct s_1449ccda0_37 *)v52->f0x20_64;
                                    v53 = v36 > v51;
                                    v45 = v53;
                                    v40 = v25 != NULL ? v25 : v40;
                                    if (v25 == NULL) break;
                                    if (!v53) break;
                                }
                            } else {
                                v39 = 0;
                                v40 = v25;
                                for (;;) {
                                    ((__regs_t (*)(FD_ANYARGS))sub_141602400)(v30,   &v54);
                                    v55 = as_f32((uint32_t)v39) + as_f32((uint32_t)v54);
                                    v39 = insert128(v39, as_u32(v55), 0, 32);
                                    v56 = (struct s_1449ccda0_39 *)sub_144e2a320(v25->f0x9c_32);
                                    v25 = (struct s_1449ccda0_37 *)v56->f0x28_64;
                                    v57 = v36 > v55;
                                    v45 = v57;
                                    v40 = v25 != NULL ? v25 : v40;
                                    if (v25 == NULL) break;
                                    if (!v57) break;
                                }
                            }
                            if (v45 == 0) {
                                v25 = v40;
                                v37 = 0;
                            } else {
                                v58 = a1->f0x2c4_f32;
                                if (v38) {
                                    v25 = v40;
                                    v37 = insert128(v39, as_u32(as_f32((uint32_t)v39) + v58), 0, 32);
                                } else {
                                    v25 = v40;
                                    v37 = (uint128_t)as_u32(v58 - as_f32((uint32_t)v39));
                                }
                            }
                        }
                        local_d8 = *(uint128_t *)(((char *)((void *)v25)) + 112);
                        sub_144dc3790(&local_d8, &local_f8);
                        v16 = local_f8;
                        v59 = v25->f0x9c_32;
                        local_e8 = *(uint128_t *)(((char *)((void *)v25)) + 80);
                        sub_140a06b20(&local_e8, v59, &local_f8);
                        v60 = local_f8;
                        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                        v64 = v_fcmp_olt32x4(0, v63) & v_fmul32x4(rsqrtps(v63), v60);
                        if (__builtin_expect(!!(v32 != 0), 0)) {
                            v64 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v13 = v_shuffle32x4(v13, v37, 0, 4, 2, 3);
                        v65 = v_shuffle32x4(v64, 0, 0, 1, 6, 3);
                        v66 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v65, v65, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 1, 2, 4, 7), 0x3f800000));
                        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                        v70 = (uint32_t)v13;
                        v71 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), u128(0x3f800000, 0x0), v_fmuladd32x4(v65, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v69), v_fmul32x4(v66, rsqrtps(v69)), 0x3f800000), v_shuffle32x4(v70, v70, 0, 0, 0, 0), v16)));
                        *(uint128_t *)a2 = v71;
                        return;
                    }
                }
            }
            v72 = *(uint128_t *)(((char *)((void *)a1)) + 592);
            sub_1449cda70(a1, &local_f8);
            v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v64 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v75), v_fmul32x4(rsqrtps(v75), v72), local_f8);
            v65 = v_shuffle32x4(v64, 0, 0, 1, 6, 3);
            v66 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v65, v65, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 1, 2, 4, 7), 0x3f800000));
            v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = (uint32_t)v13;
            v71 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), u128(0x3f800000, 0x0), v_fmuladd32x4(v65, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v69), v_fmul32x4(v66, rsqrtps(v69)), 0x3f800000), v_shuffle32x4(v70, v70, 0, 0, 0, 0), v16)));
            *(uint128_t *)a2 = v71;
            return;
        }
        v71 = v_fadd32x4(v16, v13);
        *(uint128_t *)a2 = v71;
    }
    return;
}

int8_t sub_1449cd360(struct class_1466ac480 *a1, void *a2)
{
    uint128_t v1, v4, v5, v6, v7, v9, v10, v12, v13, v14, v15, v16, v17;
    uint32_t v2, v8;
    float v3, v11, v18, v19;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x26c_32 == 0) {
        return 0;
    }
    local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_48, &local_38);
    v1 = local_38;
    sub_1449ccda0(a1, &local_68);
    v2 = a1->f0x26c_32;
    if (v2 != 3) {
        if (!(v2 == 2)) {
            v3 = *(float_u *)&g_14a01b0e8;
        } else {
            v3 = *(float_u *)&g_14a01b0ec;
        }
        v4 = v_fsub32x4(v1, local_68);
        v5 = (uint128_t)as_u32(v3 * v3);
        v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 0;
        }
    }
    v8 = a1->f0x268_32;
    if (__builtin_expect(!!(v8 == 3), 0)) {
        v9 = a1->f0x254_32;
        v10 = a1->f0x250_32;
    } else if (v8 == 2) {
        sub_1449cda70(a1, local_78);
        v9 = *(uint32_u *)&local_78[4];
        v10 = *(uint32_u *)local_78;
    } else {
        if (__builtin_expect(!!(v8 != 1), 0)) {
            *(uint32_u *)a2 = 0;
            v11 = 0.0f;
            *(float_u *)a2 = v11 + a1->f0x264_f32;
            return 1;
        }
        local_58 = *(uint128_t *)(((char *)(sub_1404e2c40(a1->f0x1f0_32))) + 112);
        sub_144dc3790(&local_58, local_78);
        v12 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)local_78, 4, 5, 2, 7), v_shuffle32x4(v1, 0, 0, 1, 6, 3));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
        v9 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
    }
    v17 = atan2f(v9, v10);
    v18 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9)) & 0x40c90fdb));
    v19 = v18 + as_f32((uint32_t)v17);
    *(float_u *)a2 = v19;
    v11 = v19;
    *(float_u *)a2 = v11 + a1->f0x264_f32;
    return 1;
}

void sub_1449cd530(struct class_1466ac480 *a1, void *a2)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v11;
    struct s_1449cd530_32 *v3;
    void *v7, *v9;
    struct s_1449cd530_33 *v8;
    uint8_t v10;
    struct s_1449cd530_34 *v12;
    struct s_144e40a00_0 *v13;
    struct s_140fa39a0_0 *v14;

    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v8 = (struct s_1449cd530_33 *)a1->f0x10_64;
    v9 = ((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(uint8_t *)(((char *)(v9)) + 48);
    if (v10 == 2) {
        v11 = *(uint32_u *)(((char *)(v9)) + 156);
    } else {
        if (v10 != 3) goto L_b13;
        v12 = (struct s_1449cd530_34 *)sub_1451ae730(((struct s_1400016d0_33 *)(v9)), a2, ((void *)((uint8_t)v5)), v6);
        if (v12 == NULL) goto L_b13;
        v11 = v12->f0x9c_32;
    }
    v13 = (struct s_144e40a00_0 *)sub_1450bb780(v11);
    if (v13 != NULL) {
        sub_144e40a00(v13, a2); return;
    }
L_b13:
    if ((a1->f0x27a_8 & 1) != 0) {
        if ((uint8_t)sub_14264b0e0(v8) == 0) goto L_b17;
    }
    v13 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v9)) + 156));
    if (v13 != NULL) {
        sub_144e40a00(v13, a2); return;
    }
L_b17:
    v14 = (struct s_140fa39a0_0 *)sub_144eb3750(v8->f0x9c_32);
    if (v14 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    sub_140fa3960(a2, v14); return;
}

__regs_t sub_1449cd660(struct class_1466ac480 *a1, void *a2)
{
    float v1, v2, v6, v17, v23, v31, v32, v33, v38, v39, v40, v41, v42, v43, v44;
    uint32_t v3, v9, v10;
    struct s_1449cd660_33 *v4;
    uint128_t v5, v7, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24, v25, v27, v28, v29, v30, v34,
        v35, v36, v37;
    struct s_1449cd660_32 *v8;
    void *v11, *v12;
    struct s_1449cd660_34 *v26;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x1d4_f32;
    v2 = a1->f0x274_f32;
    v3 = a1->f0x1f0_32;
    v4 = (struct s_1449cd660_33 *)((uint64_t)v3 & 0x1ffff);
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), (uint128_t)as_u32(v2 * v1), (uint128_t)as_u32(v1));
    v6 = f32_min_x86(as_f32((uint32_t)v5), 256.0f);
    v7 = insert128(v5, as_u32(v6), 0, 32);
    if (__builtin_expect(!!((uint64_t)v4 == 0x1ffff), 1)) {
        return __regs(  (uint64_t)v4,   v7);
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return __regs(  (uint64_t)v4,   v7);
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v4 << 2));
    if (((v9 >> 17) & 0x3ff) != v3 >> 22) {
        return __regs(  (uint64_t)v4,   v7);
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10) {
        return __regs(  (uint64_t)v4,   v7);
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return __regs(  (uint64_t)v4,   v7);
    }
    v12 = ((char *)(v11)) + (uint32_t)(uint64_t)v4 * v8->f0x8_32;
    ((void (*)(FD_ANYARGS))sub_1449cd530)(a1, &local_e8,   &v4);
    v13 = local_e8;
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32(rsqrtss((uint32_t)v16));
    v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)), 0, 32) & insert128(v16, as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * as_f32((uint32_t)v16), 0.5f), v17, v17) * as_f32((uint32_t)v16)), 0, 32);
    if (*(uint8_t *)(((char *)(v12)) + 48) == 3) {
        v4 = (struct s_1449cd660_33 *)sub_1451ae730(((struct s_1400016d0_33 *)(v12)), ((void *)(__noarg)), ((void *)(__noarg)), __noarg);
        if (v4 != NULL) {
            v4 = (struct s_1449cd660_33 *)sub_1450bb780(v4->f0x9c_32);
            if (v4 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(v4, &local_e8,   &v4);
                v19 = local_e8;
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32(rsqrtss((uint32_t)v22));
                v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v22)), 0, 32) & insert128(v22, as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * as_f32((uint32_t)v22), 0.5f), v23, v23) * as_f32((uint32_t)v22)), 0, 32);
            }
        }
    }
    if (5.0f >= as_f32((uint32_t)v18)) {
        local_b8 = *(uint128_t *)(((char *)(v12)) + 112);
        sub_144dc3790(&local_b8, &local_e8);
        v4 = (struct s_1449cd660_33 *)a1->f0x10_64;
        local_c8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_c8, &local_98);
        v24 = v_fsub32x4(local_e8, local_98);
        v25 = v_fmul32x4(v24, v24);
        if (900.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
            return __regs(  (uint64_t)v4,   0x41200000);
        }
    }
    if (!(v6 > as_f32((uint32_t)v18))) {
        return __regs(  (uint64_t)v4,   v7);
    }
    v26 = (struct s_1449cd660_34 *)a1->f0x10_64;
    local_d8 = *(uint128_t *)(((char *)((void *)v26)) + 112);
    sub_144dc3790(&local_d8, &local_e8);
    v27 = v_fsub32x4(local_e8, *(uint128_u *)a2);
    v4 = (struct s_1449cd660_33 *)sub_1450bb780(v26->f0x9c_32);
    if (v4 == NULL) {
        return __regs(  (uint64_t)v4,   v7);
    }
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = as_f32(rsqrtss((uint32_t)v30));
    v32 = f32_fma(f32_fma(-0.5f, v31 * v31 * as_f32((uint32_t)v30), 0.5f), v31, v31);
    v33 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v30)), 0, 32) & insert128(v30, as_u32(v32 * as_f32((uint32_t)v30)), 0, 32)));
    ((void (*)(FD_ANYARGS))sub_144e40a00)(v4, &local_a8, insert128(v30, as_u32(v32), 0, 32),   &v4);
    v34 = local_a8;
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = as_f32(rsqrtss((uint32_t)v37));
    v39 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v37)), 0, 32) & insert128(v37, as_u32(f32_fma(f32_fma(-0.5f, v38 * v38 * as_f32((uint32_t)v37), 0.5f), v38, v38) * as_f32((uint32_t)v37)), 0, 32)));
    v40 = 70.0f - as_f32((uint32_t)v18);
    if (v40 >= 1e-6f) {
        v41 = (v39 - as_f32((uint32_t)v18)) / v40;
        if (!(0.0f > v41)) {
            v42 = f32_min_x86(1.0f, v41) * 340.0f;
            v43 = v42 + 60.0f;
            if (!(v43 >= 1e-6f)) {
                return __regs(  (uint64_t)v4,   v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v42 + 65.0f <= v33), 0, 32), v7, v18));
            }
        } else {
            v43 = 60.0f;
        }
    } else {
        v43 = as_f32((uint32_t)v_select32x4(insert128(0x428c0000, (uint32_t)-(int32_t)(70.0f <= v39), 0, 32), u128(0x43c8000043c80000, 0x43c8000043c80000), u128(0x4270000042700000, 0x4270000042700000)));
    }
    v44 = (v33 + -5.0f) / v43;
    return __regs(  (uint64_t)v4,   insert128(v5, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v44 < 0.0f) & as_u32(f32_min_x86(1.0f, v44))), v6 - as_f32((uint32_t)v18), as_f32((uint32_t)v18))), 0, 32));
}

void sub_1449cda70(struct class_1466ac480 *a1, void *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    uint128_t v3, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21;
    struct s_1449cda70_32 *v4;
    void *v7;
    struct s_1449cda70_33 *v8, *v14;
    struct s_140fa39a0_0 *v15;

    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
        *(uint128_t *)a2 = v3;
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 0;
        *(uint128_t *)a2 = v3;
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = 0;
        *(uint128_t *)a2 = v3;
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        v3 = 0;
        *(uint128_t *)a2 = v3;
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v3 = 0;
        *(uint128_t *)a2 = v3;
        return;
    }
    v8 = ((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32));
    if ((a1->f0x27a_8 & 1) == 0) {
        v9 = *(uint128_t *)(((char *)((void *)v8)) + 80);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
        *(uint128_t *)a2 = v3;
        return;
    }
    v14 = (struct s_1449cda70_33 *)a1->f0x10_64;
    if ((uint8_t)sub_14264b0e0(v14) == 0) {
        v15 = (struct s_140fa39a0_0 *)sub_144eb3750(v14->f0x9c_32);
        if (v15 == NULL) {
            v8 = v14;
        } else {
            sub_140fa3960(a2, v15);
            v16 = *(uint128_t *)a2;
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19);
            *(uint128_t *)a2 = v_select32x4(v21, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), 0x3f80000000000000);
            if ((~(uint8_t)movemask32x4(v21) & 7) == 0) {
                return;
            }
            v8 = v14;
        }
    }
    v9 = *(uint128_t *)(((char *)((void *)v8)) + 80);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    *(uint128_t *)a2 = v3;
    return;
}

void sub_1449cdbf0(struct class_1466ac480 *a1, void *a2)
{
    uint128_t v1;

    v1 = a1->f0x27c_32;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)a1->f0x284_32, 0, 4, 2, 3), (uint128_t)a1->f0x28c_32, 0, 1, 4, 3), v1, 0, 1, 2, 4);
    return;
}

void sub_1449cdc20(struct s_1449cdc20_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v6, v9;
    uint64_t v4, v7, v10;
    bool v5, v8;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = a1->f0x4_f32;
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = f32_lessgreater(v3, 0.0f);
    if (v5 || f32_unordered(v3, 0.0f)) {
        v6 = f32_fma(v3, v2, a1->f0x0_f32);
        v4 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        a1->f0x0_f32 = v6;
        *(uint64_u *)&g_146df5b88 = v4;
        if (!(f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) > f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (a3 - a2) * 3.051851e-5f, a2))) {
            return;
        }
    }
    v7 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v8 = f32_unordered(v3, 0.0f);
    v9 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), (v1 - a4) * 3.051851e-5f, a4);
    a1->f0x4_f32 = v9;
    if (__builtin_expect(!!(v5 || v8), 0)) {
        if (!(a1->f0x0_f32 > 0.0f)) {
            return;
        }
    } else {
        v10 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        if (((uint32_t)v10 & 0x7fff) > 0x3ffe) {
            return;
        }
    }
    a1->f0x4_32 = (uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

struct class_1466b64b0 *class_1466b64b0::ctor_2(struct class_1466b64b0 *a2)
{
    uint32_t v1, v2, v3, v4;
    uint8_t v5, v6;
    uint64_t v7, v8;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a2)) + 256)));
    this->vt = ((struct class_1466b64b0_vtbl *)((void *)&g_1466b64b0));
    v1 = a2->f0x260_32;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    v2 = a2->f0x27c_32;
    this->f0x260_32 = v1;
    *(uint128_u *)(((char *)((void *)this)) + 616) = 0;
    this->f0x278_32 = 0;
    this->f0x27c_32 = v2;
    this->f0x280_32 = 0;
    this->f0x284_8 = 0;
    v3 = a2->f0x298_32;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    this->f0x298_32 = v3;
    v4 = a2->f0x2b0_32;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    this->f0x2b0_32 = v4;
    v5 = a2->f0x2c8_8;
    *(uint128_u *)(((char *)((void *)this)) + 696) = 0;
    this->f0x2c8_8 = v5;
    v6 = a2->f0x2e0_8;
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    this->f0x2e0_8 = v6;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1d6;
    if ((*(uint8_t *)&g_14a95504a & 0x40) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a955048, 0x400000);
    }
    if ((*(uint8_t *)&g_14a9550ca & 0x40) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a9550c8, 0x400000);
    }
    return this;
}
