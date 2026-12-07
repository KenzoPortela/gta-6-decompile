#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ea0ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b540.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/network/network_141a5f530.h"
#include "americas/src/sub_story/game/peds/peds_141a824f0.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/audio/audio_142ea1940.h"
#include "americas/src/sub_story/game/peds/peds_142ea1980.h"
#include "americas/src/sub_story/game/task/ai_143546380.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/animation/animation_145b27b80.h"

int32_t class_1463902b0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea1020(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9de70(((struct s_1400016d0_33 *)(this->f0x10_64)));
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea1290(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_142ea1050(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea15a0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea14b0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea1700(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea15d0(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ea1890(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_142ea1750(this);
            return 0;
        case 5:
            if (a3 == 1) {
                sub_142ea1910(this);
                return 0;
            }
            break;
        case 6:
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

int8_t class_1463902b0::vf28()
{
    bool v1;

    v1 = sub_144f200a0(this->f0x148_32) == 0;
    return v1;
}

void sub_142ea1020(struct class_1463902b0 *a1)
{
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)(uint8_t)sub_142ea1940(a1->f0x148_32) << 1) + 1); return;
}

void sub_142ea1050(struct class_1463902b0 *a1)
{
    uint32_t v1, v4, v7;
    struct s_142ea1050_33 *v2;
    struct s_142ea1050_34 *v3;
    struct s_142ea1050_35 *v5;
    struct s_14529f360_0 *v6;
    struct s_142ea1050_36 *v8;
    void *v9;
    uint16_t v10;
    uint64_t v11, v12, v13, v14;
    uint128_t local_468;
    uint8_t local_458[16];
    uint128_t local_448;
    uint8_t local_438[16];
    uint8_t local_428[144];
    uint8_t local_398[756];

    v1 = *(uint32_u *)(((char *)(sub_144f200a0(a1->f0x148_32))) + 156);
    v2 = (struct s_142ea1050_33 *)sub_142e96e40(v1);
    if (v2 == NULL) {
        a1->f0x160_32 = 0x1ffff;
        return;
    }
    if (__builtin_expect(!!((uint8_t)(v2->f0xfa_8 - 9) > 2), 0)) {
        a1->f0x160_32 = 0x1ffff;
        return;
    }
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = (uint32_t)(((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    a1->f0x160_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v5 = (struct s_142ea1050_35 *)a1->f0x10_64;
    v6 = (struct s_14529f360_0 *)sub_144dd79f0(v5->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)&g_147ed1060;
    *(uint32_u *)local_438 = v7;
    *(uint64_u *)&local_438[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_438)), v7);
    *(uint32_u *)&local_438[4] = 0x3f000000;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_3();
    local_448 = *(uint128_u *)local_438;
    local_468 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_468, local_458);
    sub_145b27b80(v5, ((struct class_14641c458 *)(local_398)), local_458, ((struct s_140007b80_0 *)(&local_448)), 0, 0, 0, 0, 0xf853cacd);
    if (*(uint32_u *)&local_398[752] == 5) {
        v8 = (struct s_142ea1050_36 *)sub_14047f650(((struct class_14641c458 *)(local_398)), 0xffffffff);
        v9 = (void *)v8->f0x3c0_64;
        v10 = v8->f0x3c8_16;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = (uint64_t)v10 << 3;
            v12 = 0;
            for (;;) {
                if (*(uint64_u *)(((char *)(v9)) + v12) == (uint64_t)v2) goto L_142ea1203;
                v12 = v12 + 8;
                if (v11 == v12) break;
            }
        }
        if (v10 != v8->f0x3ca_16) {
            v13 = v10;
            v14 = v10;
        } else {
            sub_141822980(((struct s_140145b90_0 *)(((char *)((void *)v8)) + 960)), (uint64_t)v10 + 16, v10);
            v13 = v8->f0x3c8_16;
            v9 = (void *)v8->f0x3c0_64;
            v14 = v13;
        }
        v8->f0x3c8_16 = (uint32_t)v13 + 1;
        sub_145302dc0(((char *)(v9)) + (v14 << 3), v2);
    }
L_142ea1203:
    sub_140f20540(v6, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 360)), ((struct class_1461bf888 *)(local_428)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    return;
}

void sub_142ea1290(struct class_1463902b0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142ea1290_32 *v3;
    void *v6, *v8, *v10, *v13;
    struct s_142ea1290_33 *v7;
    struct s_1405bd470_0 *v9;
    struct s_142ea1290_34 *v11;
    struct s_142ea1290_35 *v12;
    struct s_142ea1290_36 *v14;
    uint128_t v15;
    uint8_t local_c48[16];
    uint128_t local_c38;
    uint128_t local_c28;
    uint8_t local_c18[16];
    uint8_t local_c08[32];
    uint8_t local_be8[1680];
    uint8_t local_558[32];

    v1 = a1->f0x160_32;
    if (v1 == 0x1ffff) {
        v2 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v2 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v7 = (struct s_142ea1290_33 *)a1->f0x10_64;
    v8 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v9 = (struct s_1405bd470_0 *)sub_144dd79f0(v7->f0x9c_32);
    if (v9 != NULL) {
        v10 = ((char *)((void *)a1)) + 360;
        if ((uint8_t)sub_1407fb410(v9, ((struct class_1461bf888 *)(v10))) != 0) {
            v2 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        local_c38 = *(uint128_t *)(((char *)(v8)) + 112);
        sub_144dc3790(&local_c38, local_c18);
        sub_1405bd470(v9, local_c18, 0, ((struct class_1461bf888 *)(v10)));
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_558)), v7);
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_be8)), ((struct class_1461bf888 *)(local_558)), 0);
    *(ptr_u *)local_c48 = local_be8;
    *(uint64_u *)&local_c48[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c48)));
    v11 = ((struct s_140080650_33 *)(*(ptr_u *)local_c48));
    if (v11 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_be8)));
        return;
    }
    for (;;) {
        v12 = (struct s_142ea1290_35 *)sub_1451f53e0(v11->f0x664_32);
        if (v12 != NULL && v12->f0x30_8 == 2 && v12 == v8) break;
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c48)));
        v11 = ((struct s_140080650_33 *)(*(ptr_u *)local_c48));
        if (v11 == NULL) {
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_be8)));
            return;
        }
    }
    v13 = ((char *)((void *)v11)) + 1360;
    v14 = (struct s_142ea1290_36 *)sub_144f200a0(a1->f0x148_32);
    sub_140f6b540(((struct s_140acc9a0_0 *)(v13)), &local_c28);
    v15 = local_c28;
    *(ptr_u *)&local_558[8] = (void *)sub_142ea1980;
    *(ptr_u *)local_558 = local_c08;
    *(ptr_u *)local_c08 = v7;
    *(ptr_u *)&local_c08[8] = v8;
    *(uint128_t *)&local_c08[16] = v15;
    *(ptr_u *)&local_558[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_558[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_558)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)((uint8_t)sub_142e96e10(v14->f0x9c_32) ^ 1) << 2) + 2);
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_be8)));
    return;
}

void sub_142ea14b0(struct class_1463902b0 *a1)
{
    struct s_142ea14b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[72];

    local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_78, local_68);
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), local_68);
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
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v10))->ctor(((struct s_1401013c0_1 *)(local_58)), *(uint32_u *)&g_147ed1074, 0xffffffff);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142ea15a0(struct class_1463902b0 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 207) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_142ea15d0(struct class_1463902b0 *a1)
{
    struct s_142ea15d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7, v11, v15, v16;
    void *v9, *v10;
    struct s_145224ba0_1 *v13;
    struct s_142ea15d0_33 *v14;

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
            v11 = a1->f0x148_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) {
                v13 = NULL;
            } else {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v14 == NULL) {
                    v13 = NULL;
                } else {
                    v15 = v14->f0x30_32;
                    v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                    v13 = (struct s_145224ba0_1 *)((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0);
                }
            }
            ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v10))->ctor_2(v13, 0.0, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142ea1700(struct class_1463902b0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_142ea1940(a1->f0x148_32) == 0), 0)) {
        v1 = 0;
    } else {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 216) == 0) {
            return;
        }
        v1 = 4;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_142ea1750(struct class_1463902b0 *a1)
{
    struct s_142ea1750_32 *v1;
    uint8_t local_488[16];
    uint32_t local_45c;
    uint8_t local_458[16];
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint8_t local_418[144];
    uint8_t local_388[864];

    v1 = (struct s_142ea1750_32 *)a1->f0x10_64;
    if (sub_144dd79f0(v1->f0x9c_32) != 0) {
        local_448 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_448, local_458);
        local_45c = 0;
        sub_145362750(local_388);
        local_428 = *(uint128_t *)local_458;
        *(uint128_u *)local_488 = 0;
        if ((uint32_t)sub_144f413e0(&local_428, &local_45c, 1, 0, *(uint64_u *)local_488, __unset(stack_30), 1, ((uint64_t)(local_388)), 0) != 0) {
            *(float_u *)&local_458[8] = as_f32(local_45c) - *(float_u *)&g_147ed1164;
            local_438 = *(uint128_t *)local_458;
            ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_13(4, ((struct s_140007b80_0 *)(&g_14aaf3f98)), &local_438, 0x3dcccccd);
            sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(v1->f0x9c_32))), ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 360)), ((struct class_1461bf888 *)(local_418)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
        }
    }
    return;
}

void sub_142ea1890(struct class_1463902b0 *a1)
{
    uint64_t v1;
    struct s_14529f360_0 *v2;
    float v3;

    if ((uint8_t)sub_142ea1940(a1->f0x148_32) == 0) {
        v1 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_14529f360_0 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(*(uint32_u *)(a1->f0x10_64 + 156), 0);
    if (v2 == NULL) {
        v3 = as_f32(a1->f0xd4_32);
        v1 = 5;
    } else {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 360))) != 0) {
            v1 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        v3 = as_f32(a1->f0xd4_32);
        v1 = 5;
    }
    if (!(v3 > 5.0f)) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_142ea1910(struct class_1463902b0 *a1)
{
    if ((uint8_t)sub_142ea1940(a1->f0x148_32) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    return;
}
