#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14345bfc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/scene/scene_140735d90.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/physics/physics_141426a70.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/network/network_141928f80.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/peds/peds_141a22760.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_144b096f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146406be0 *class_146406be0::ctor()
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_146406be0_vtbl *)((void *)&g_146406be0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    this->f0x173_32 = 0;
    this->f0x170_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1b8;
    if ((*(uint8_t *)&g_14a955047 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955040, 0x100000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x100000000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c0, 0x100000000000000);
    }
    return this;
}

struct class_146406be0 *class_146406be0::vf4()
{
    struct s_14345c070_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146406be0 *v10;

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
            v10 = ((struct class_146406be0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146406be0 *)(v10))->ctor_2(((struct s_14048a690_39 *)(((char *)((void *)this)) + 304)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146406be0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_14345c350(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_14345c4d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14345c380(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_14345c790(this);
                return 0;
            }
            if (a3 == 1) {
                sub_14345c6b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14345c5d0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14345c910(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14345c860(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 4:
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

int32_t class_146406be0::vf28()
{
    uint32_t v1;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    if ((uint8_t)sub_14345c310(v1) == 0) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 304))) == 0) {
            return 1;
        }
    }
    sub_14345c320(v1);
    return 0;
}

struct s_140281010_32 *class_146406be0::vf31()
{
    struct s_14345c220_16 *v1;

    v1 = (struct s_14345c220_16 *)sub_144fa1860(*(uint32_u *)(this->f0x10_64 + 156));
    v1->f0xe48_8 = v1->f0xe48_8 & 0xef;
    return v1;
}

int32_t class_146406be0::vf32(uint32_t a2, struct s_141928fc0_1 *a3)
{
    uint64_t rsi;
    uint32_t v1, v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 1) {
        return v1;
    }
    if (a3 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 34))(a3, 0, 0)   != 0) {
        return v1;
    }
    v2 = a3->f0x10_32;
    if (v2 == 59 || v2 == 33) {
        return v1;
    }
    if (v2 != 32) {
        return 0;
    }
    if ((a3->f0xe8_8 & 4) != 0 && (a3->f0xb3_8 & 1) != 0) {
        return v1;
    }
    if ((uint8_t)sub_14345c310(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        this->f0x176_8 = 1;
    }
    return 0;
}

int32_t class_146406be0::vf118(uint32_t a2, uint64_t a3)
{
    if (a2 == 0 || (uint32_t)a3 != 1 || (this->f0xd0_32 & 0x1fc0000) == 0) {
        return this->vf27(a2, a3);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
    if (((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
        this->f0xc0_8 = this->f0xc0_8 | 0x10;
    }
    return 0;
}

int8_t sub_14345c310(uint32_t a1)
{
    return sub_144e52850(a1);
}

void sub_14345c320(uint32_t a1)
{
    struct s_1406b0800_0 *v1;

    v1 = (struct s_1406b0800_0 *)sub_1450bcca0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1406b0800(v1, 0x89d0343a, 54); return;
}

void sub_14345c350(struct class_146406be0 *a1)
{
    uint64_t v1;

    v1 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3656;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x10;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_14345c380(struct class_146406be0 *a1)
{
    struct s_14345c380_32 *v1;
    uint32_t v2, v6, v13;
    void *v3, *v15, *v16;
    float v4;
    uint64_t v5, v8, v9, v10, v11, v14;
    struct s_14345c380_34 *v7;
    bool v12;
    uint8_t local_78[64];

    v1 = (struct s_14345c380_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_14345c310(v2) == 0) {
        v3 = (void *)(*(uint64_u *)(sub_144da10f0(v2) + 1408) + 140);
    } else {
        v3 = (void *)&g_148efe89c;
    }
    v4 = 1000.0f * *(float_u *)v3;
    v5 = sub_14345c310(v2);
    v6 = (uint8_t)v5 != 0 ? (uint32_t)f32_to_i64_trunc(1000.0f * *(float_u *)&g_148efe8a0) : 3000;
    sub_141934ad0(v2, f32_to_i64_trunc(v4), v6, -1.0f);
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
            ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v16))->ctor(3, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
            sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v1);
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_14345c4d0(struct class_146406be0 *a1)
{
    float v1, v2;
    uint64_t v3, v4;
    struct s_14345c4d0_36 *v5;

    if ((uint8_t)sub_14345c980(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        if ((uint8_t)sub_14345ceb0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            a1->f0x170_32 = 0;
            v1 = 0.0f;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v2 = a1->f0x170_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            a1->f0x170_f32 = v2;
            v1 = v2;
        }
        if (v1 > *(float_u *)&g_148efe8a4) {
            v3 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    v4 = a1->f0x10_64 + 156;
    v5 = (struct s_14345c4d0_36 *)sub_14531ddb0(*(uint32_u *)v4);
    if (v5 != NULL) {
        v5->f0x5a8_8 = v5->f0x5a8_8 | 3;
    }
    if ((uint8_t)sub_14345cae0(a1) == 0) {
        sub_14461d9b0(*(uint32_u *)v4, 1000); return;
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    v3 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_14345c5d0(struct class_146406be0 *a1)
{
    struct s_14345c5d0_32 *v1;
    void *v2;
    struct s_140d24360_0 *v3;
    uint64_t v4;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = (struct s_14345c5d0_32 *)a1->f0x10_64;
    v2 = (void *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_140735d90(v2);
    }
    *(ptr_u *)local_58 = &local_60;
    *(ptr_u *)&local_58[8] = (void *)sub_14345cdc0;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    local_60 = (uint64_t)v1;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    if ((uint8_t)sub_14345c980(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        if ((uint8_t)sub_14345c310(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            return;
        }
        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v1);
        sub_140c87100(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x68e70481, ((struct s_1404e9720_34 *)(local_58)));
        v3 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v4 = 0xf819f594;
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v1);
        v3 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v4 = 0x9d1578a5;
    }
    sub_140c87100(v3, v4, ((struct s_1404e9720_34 *)(local_58)));
    return;
}

void sub_14345c6b0(struct class_146406be0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_140e23c50_0 *v3;
    struct s_14345c6b0_33 *v5;
    struct s_14345c6b0_34 *v6;
    struct s_14345c6b0_35 *v7;
    uint8_t local_28[16];

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_140e23c50_0 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        *(uint64_u *)&local_28[8] = 2;
        *(uint64_u *)local_28 = 0x3f000000bf800000;
        sub_140e232d0(v3, 0xec17e58, 3, 0.0, 0, 0, ((uint64_t)(local_28)));
        v4 = *(uint32_u *)v1;
    }
    v5 = (struct s_14345c6b0_33 *)sub_14531ddb0(v4);
    if (v5 != NULL) {
        v5->f0x5a8_8 = v5->f0x5a8_8 | 3;
    }
    if ((uint8_t)sub_14345c310(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        sub_14345c9c0(a1);
        v6 = (struct s_14345c6b0_34 *)sub_144da6540(*(uint32_u *)v1);
        if (v6 != NULL) {
            v7 = (struct s_14345c6b0_35 *)v6->f0x2f8_64;
            if (v7 != NULL) {
                v7->f0x95_8 = 1;
            }
        }
    }
    if ((uint8_t)sub_14345cae0(a1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    }
    return;
}

void sub_14345c790(struct class_146406be0 *a1)
{
    struct s_14345c790_32 *v1;
    struct s_141426a70_0 *v2;
    uint64_t v3;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = (struct s_14345c790_32 *)a1->f0x10_64;
    *(ptr_u *)local_58 = &local_60;
    *(ptr_u *)&local_58[8] = (void *)sub_14345c940;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    local_60 = (uint64_t)v1;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    if ((uint8_t)sub_14345c980(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        if ((uint8_t)sub_14345c310(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            return;
        }
        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v1);
        sub_141426a70(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x68e70481, ((struct s_1404e9720_34 *)(local_58)));
        v2 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
        v3 = 0xf819f594;
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v1);
        v2 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
        v3 = 0x9d1578a5;
    }
    sub_141426a70(v2, v3, ((struct s_1404e9720_34 *)(local_58)));
    return;
}

void sub_14345c860(struct class_1463fa7c0 *a1)
{
    struct s_14345c860_32 *v1;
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
            ((struct class_1466dac00 *)((struct class_1466dac00 *)v10))->ctor_2(0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14345c910(struct class_146406be0 *a1)
{
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_14345c940(void *a1)
{
    struct s_14345c940_32 *v1;
    struct s_140dd1dd0_3 *v2;

    v1 = ((struct class_1462f7170 *)(*(ptr_u *)a1));
    v2 = (struct s_140dd1dd0_3 *)((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf31();
    ((struct class_146535450 *)((struct class_146535450 *)sub_144e63d10(v1->f0x9c_32)))->vf59(0, 3, v2); return;
}

int8_t sub_14345c980(struct s_14345c980_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_14345c310(a1->f0x9c_32) == 0) {
        v1 = 0;
    } else {
        v2 = sub_1450718b0(a1, 1);
        v1 = v2 != 0;
    }
    return v1;
}

void sub_14345c9c0(struct class_146406be0 *a1)
{
    struct s_14345c9c0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5;
    uint64_t local_40;

    if (a1->f0x175_8 == 0) {
        v1 = (struct s_14345c9c0_32 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
        if (v1 != NULL) {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_40, v1->f0x2b54_16, v1->f0x2b56_8);
            v2 = *(uint32_u *)&g_14a9b3f50;
            v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), v2);
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_40, v1->f0x2b58_16, v1->f0x2b5a_8);
            v4 = (uint64_t)v_shuffle32x4(v3, sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), v2), 0, 4, 2, 3);
            v5 = v_shuffle64x2(v4, v4, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if ((~v_shuffle32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3dcccccd3dcccccd), v5), v_fcmp_olt32x4(v5, u128(0x3f8000003f800000, 0x3dcccccd3dcccccd)), 4, 5, 2, 3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                a1->f0x175_8 = 1;
            }
        }
    }
    return;
}

int32_t sub_14345cae0(struct class_146406be0 *a1)
{
    uint64_t rsi;
    struct s_14345cae0_32 *v1;
    uint64_t v2, v3, v5, v18;
    uint8_t v4;
    struct s_14345cae0_35 *v6;
    uint32_t v7, v20;
    void *v8;
    struct s_14345cae0_36 *v9;
    struct s_14345cae0_37 *v10;
    uint16_t v11;
    uint128_t v12, v13, v14, v15, v16, v21;
    struct s_14345cae0_33 *v17;
    struct s_14345cae0_34 *v19;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_14345c980(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        v1 = (struct s_14345cae0_32 *)a1->f0x10_64;
        v2 = sub_14345c310(v1->f0x9c_32);
        v3 = (uint32_t)v2;
        v4 = a1->f0x174_8;
        if ((((uint8_t)v2 | v4) & 1) != 0) {
            v5 = (v3 & 0xffffffffffffff00) | (((uint8_t)v2 ^ 1) | v4);
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v5 = (v3 & 0xffffffffffffff00) | 1;
        if (a1->f0x176_8 != 0) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v6 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
        v7 = v6->f0xe94_32;
        v8 = (void *)v6->f0xe98_64;
        if ((uint8_t)sub_14014c9a0(v7, v8, 0x68e70481) != 0) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        if ((uint8_t)sub_14014c9a0(v7, v8, 0xf819f594) != 0) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v9 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v9 == NULL) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v10 = (struct s_14345cae0_37 *)sub_144dd7540(v9->f0x9c_32);
        if (v10 != NULL) {
            v11 = v10->f0x10_32;
            if (((v11 >> 11) & 1 && v10->f0x8e8_64 != 0) || (((uint8_t)v11 & 0x20) != 0 && v10->f0x898_64 != 0)) {
                local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_48, local_98, 148);
                local_58 = *(uint128_t *)(((char *)((void *)v9)) + 112);
                ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_58, &local_88, 148);
                v12 = v_fsub32x4(*(uint128_t *)local_98, local_88);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = u128(0x41a2000041a20000, 0x41a2000041a20000);
                v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
        }
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_68, local_98, 148);
        local_78 = *(uint128_t *)(((char *)((void *)v9)) + 112);
        ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_78, &local_88, 148);
        v16 = v_fsub32x4(*(uint128_t *)local_98, local_88);
        v13 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v14 = u128(0x3fc800003fc80000, 0x3fc800003fc80000);
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    } else {
        v17 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
        v18 = sub_14014c9a0(v17->f0xe94_32, ((void *)(v17->f0xe98_64)), 0x9d1578a5);
        v5 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v18 != 0) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        if (a1->f0x175_8 == 1) {
            v19 = (struct s_14345cae0_34 *)((uint64_t (*)(FD_ANYARGS))sub_1450718b0)(a1->f0x10_64, 1, 0x9d1578a5);
            if (v19 != NULL) {
                sub_14501bda0(v19->f0x308_64, v19->f0x2a45_8, local_98, v19->f0x2b54_16, v19->f0x2b56_8);
                v20 = *(uint32_u *)&g_14a9b3f50;
                v21 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_98))))), v20);
                sub_14501bda0(v19->f0x308_64, v19->f0x2a45_8, local_98, v19->f0x2b58_16, v19->f0x2b5a_8);
                if ((v_fcmp_olt32x4(u128(0x3e4ccccd3f800000, 0x3e4ccccd3f800000), v_shuffle32x4(v21, sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_98))))), v20), 0, 0, 4, 4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
            }
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

void sub_14345cdc0(void *a1)
{
    struct s_14345cdc0_32 *v1;
    v256_t v2;
    uint128_t v3, v4;
    struct s_14345cdc0_33 *v5;
    uint8_t local_58[64];

    v1 = ((struct class_1462f7170 *)(*(ptr_u *)a1));
    v2 = *(v256_u *)(((char *)((void *)v1)) + 64);
    *(v256_u *)&local_58[16] = *(v256_u *)(((char *)((void *)v1)) + 80);
    *(v256_u *)local_58 = v2;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    sub_142d8ffd0(((struct s_1400643a0_34 *)(sub_1450f21c0(v1->f0x9c_32))), 1, 1, ((struct s_142d8ffd0_3 *)(local_58)), 1, 0, 0x9072a713, 1, 0x3f400000, 0);
    v5 = (struct s_14345cdc0_33 *)((struct class_1462f7170 *)((struct class_1462f7170 *)*(uint64_u *)a1))->vf31();
    if (v5 != NULL && v5->f0x10_32 != 0 && v5->f0x156_8 == 1) {
        sub_1414b2d80(v5, &g_149fedda8, 0);
        ((struct class_146535450 *)((struct class_146535450 *)sub_144e63d10(*(uint32_u *)(*(uint64_u *)a1 + 156))))->vf59(1, 3, ((struct class_14651c380 *)(v5)));
    }
    return;
}

int8_t sub_14345ceb0(uint32_t a1)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_b8;
    uint32_t local_84;
    uint8_t local_80[8];
    uint128_t local_78;
    uint8_t local_68[64];

    if ((uint8_t)sub_1403e2be0(((struct s_1403e2be0_0 *)(((char *)(sub_144fa1050(a1))) + 16)), 0x34c53e77, local_68) != 0) {
        v1 = *(uint128_t *)&local_68[48];
        local_84 = 0;
        ((void (*)(FD_ANYARGS))sub_145362750)(local_80, 119);
        local_78 = v1;
        local_b8 = 0;
        v2 = sub_144f413e0(&local_78, &local_84, 0, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_80)), 0);
        if ((uint32_t)v2 != 0) {
            if (as_f32(local_84) + 0.05f >= as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2))) {
                return 1;
            }
        }
    }
    return 0;
}

struct class_146406be0 *class_146406be0::ctor_2(struct s_14048a690_39 *a2)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_146406be0_vtbl *)((void *)&g_146406be0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    *(uint128_t *)v1 = *(uint128_t *)a2;
    this->f0x13d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 328)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    this->f0x160_64 = a2->f0x30_64;
    this->f0x173_32 = 0;
    this->f0x170_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1b8;
    if ((*(uint8_t *)&g_14a955047 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955040, 0x100000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x100000000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c0, 0x100000000000000);
    }
    return this;
}
