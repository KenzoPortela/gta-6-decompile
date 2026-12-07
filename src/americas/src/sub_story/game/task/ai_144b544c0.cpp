#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b544c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/network/network_1403068f0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cad0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141768470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87e0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/weapons/weapons_1426e8d50.h"
#include "americas/src/sub_story/game/peds/peds_142ca95c0.h"
#include "americas/src/sub_story/game/task/ai_14345e5d0.h"
#include "americas/src/sub_story/game/task/ai_1438b8660.h"
#include "americas/src/sub_story/game/task/ai_144b543a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_1457231a0.h"
#include "americas/src/sub_story/game/system/system_145b32840.h"

struct class_1466d96a0 *class_1466d96a0::deleting_dtor(uint32_t a2)
{
    struct s_144b544c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144b564d0(this);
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

struct class_1466d96a0 *class_1466d96a0::vf4()
{
    struct s_144b54590_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466d96a0 *v10;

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
            v10 = ((struct class_1466d96a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466d96a0 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x110_64)), this->f0x193_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_1466d96a0::vf27(uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 5) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_144b54940(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144b549e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b549a0(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144b54b00(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b54af0(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            return sub_144b54b90(this);
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14345e5d0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_144b54dc0(this);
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
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1466d96a0::vf28()
{
    uint32_t v1;

    if (this->f0x110_64 == 0) {
        v1 = 1;
    } else {
        sub_144b54770(this);
        v1 = 0;
    }
    return v1;
}

int8_t class_1466d96a0__vf32(uint64_t a1, uint64_t a2, struct s_144b54750_2 *a3)
{
    if (a3 == NULL) {
        return 1;
    }
    return a3->f0x10_32 != 83;
}

void sub_144b54770(struct class_1466d96a0 *a1)
{
    struct s_144b54770_32 *v1;
    struct s_144b54770_33 *v2;
    uint32_t v3, v5, v6, v10;
    struct s_144b54770_34 *v4;
    void *v7;
    struct s_144b54770_35 *v8;
    uint8_t v9, v12;
    uint128_t v11;
    float v13;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_144b54770_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        a1->f0x24c_32 = 0xffffffff;
    L_b9:
        return;
    }
    v2 = (struct s_144b54770_33 *)sub_144f03110(v1->f0x9c_32);
    if (v2 == NULL) {
        a1->f0x24c_32 = 0xffffffff;
        return;
    }
    v3 = v2->f0x50_32;
    if (v3 == 0x1ffff) {
        a1->f0x24c_32 = 0xffffffff;
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        a1->f0x24c_32 = 0xffffffff;
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        a1->f0x24c_32 = 0xffffffff;
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        a1->f0x24c_32 = 0xffffffff;
        return;
    }
    v8 = (struct s_144b54770_35 *)sub_1450718b0(((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32)), 1);
    if (v8 != NULL) {
        v9 = v8->f0x288_8;
        sub_14501bda0(v8->f0x308_64, v8->f0x2a45_8, &local_40, *(uint16_u *)(v9 != 0 ? (uint64_t)v8 + 0x2e6c : (uint64_t)v8 + 0x2b58), *(uint8_t *)(v9 == 0 ? (uint64_t)v8 + 0x2b5a : (uint64_t)v8 + 0x2e6e));
        v10 = *(uint32_u *)&g_14a9b3f50;
        v11 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), v10);
        v12 = v8->f0x288_8;
        sub_14501bda0(v8->f0x308_64, v8->f0x2a45_8, &local_48, *(uint16_u *)(v12 != 0 ? (uint64_t)v8 + 0x2e70 : (uint64_t)v8 + 0x2b54), *(uint8_t *)(v12 == 0 ? (uint64_t)v8 + 0x2b56 : (uint64_t)v8 + 0x2e72));
        v13 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), v10));
        if (__builtin_expect(!!(f32_fma(v13, v13, as_f32((uint32_t)v11) * as_f32((uint32_t)v11)) > 1e-6f), 0)) {
            if ((int32_t)a1->f0x24c_32 > -1) goto L_b9;
            a1->f0x248_32 = *(uint32_u *)&g_14a9503e8;
            a1->f0x24c_32 = *(uint32_u *)&g_14abbef40;
            goto L_b9;
        }
    }
    a1->f0x24c_32 = 0xffffffff;
    return;
}

void sub_144b54940(struct class_1466d96a0 *a1)
{
    struct s_141769cd0_0 *v1;

    sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)(*(uint8_t *)(a1->f0x110_64 + 48) != 3) << 1) + 1);
    v1 = (struct s_141769cd0_0 *)sub_144f3aef0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_141769cd0(v1, ((struct class_1463ca1c0 *)(a1->f0x110_64))); return;
}

void sub_144b549a0(struct class_1466d96a0 *a1)
{
    float v1;

    v1 = *(float_u *)&g_14a95037c;
    a1->f0x108_f32 = v1;
    a1->f0x100_32 = f32_to_i64_trunc(v1 * 1000.0f);
    a1->f0x104_32 = *(uint32_u *)&g_14abbef40;
    sub_144b562d0(a1); return;
}

void sub_144b549e0(struct class_1466d96a0 *a1)
{
    struct s_14529f360_0 *v1;
    uint64_t v2, v5;
    int32_t v3, v4, v6;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 440))) != 0) {
            v2 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    }
    if ((uint8_t)sub_144b555e0(a1) != 0) {
        v2 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_1407caee0(a1->f0x100_32, a1->f0x104_32) != 0) {
        v2 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_144b556c0(a1) != 0) {
        if ((int32_t)a1->f0x104_32 <= -1) {
            a1->f0x100_32 = f32_to_i64_trunc(a1->f0x108_f32 * 1000.0f);
            a1->f0x104_32 = *(uint32_u *)&g_14abbef40;
        }
        sub_144b55940(a1); return;
    }
    v3 = a1->f0x100_32;
    v4 = a1->f0x104_32;
    if (v4 < 0) {
        v5 = 0xffffffff;
    } else {
        v5 = sub_144dc06d0((uint32_t)v4, *(uint32_u *)&g_14abbef40);
    }
    v6 = v3 - (uint32_t)v5;
    a1->f0x108_f32 = (float)(v6 > -1 ? (v6 < v3 ? v6 : v3) : 0) * 0.001f;
    a1->f0x104_32 = 0xffffffff;
    return;
}

void sub_144b54af0(struct class_1466d96a0 *a1)
{
    if (a1->f0x134_8 == 1) {
        sub_144b553e0(a1); return;
    }
    return;
}

void sub_144b54b00(struct class_1466d96a0 *a1)
{
    uint8_t v1, v2;
    struct s_14529f360_0 *v3;
    uint64_t v4;

    v1 = a1->f0x134_8;
    if (v1 != 1) {
        v2 = v1;
    } else {
        sub_144b55370(a1);
        v2 = a1->f0x134_8;
    }
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((v2 & 1) == 0) {
        v4 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    if (v3 != NULL) {
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 440))) != 0) {
            v4 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
    }
    if ((uint8_t)sub_142ca9820(a1->f0x248_32, a1->f0x24c_32) == 0) {
        return;
    }
    v4 = 5;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
}

uint64_t sub_144b54b90(struct class_1466d96a0 *a1)
{
    uint32_t v1, v2, v6, v7, v11;
    uint128_t v3, v4, v5;
    uint64_t v8, v9, v10, v12, v13;
    uint128_t local_498;
    uint8_t local_488[15];
    uint8_t local_479[33];
    uint8_t local_458[15];
    uint8_t local_449[33];
    uint8_t local_428[1028];

    if (a1->f0x192_8 == 1) {
        sub_144b54ed0(a1);
        a1->f0x192_8 = 0;
    }
    if (a1->f0x193_8 != 0) {
        v1 = a1->f0x160_32;
        if (v1 == 0) {
            v2 = *(uint32_u *)&g_14a95040c;
            v3 = *(uint32_u *)&g_14a950408;
            v4 = *(uint32_u *)&g_14a950404;
            v5 = *(uint32_u *)&g_14a950400;
            v6 = *(uint32_u *)&g_14a950410;
            *(uint128_u *)&local_428[48] = 0;
            *(uint64_u *)&local_428[64] = 0;
            *(uint64_u *)&local_479[25] = 0;
            *(uint64_u *)&local_449[25] = 0;
            *(uint128_u *)&local_479[9] = 0;
            *(uint128_u *)&local_449[9] = 0;
            v7 = *(uint32_u *)&g_14a950414;
            local_498 = *(uint128_t *)(((char *)((void *)a1)) + 288);
            a1->f0x160_32 = (uint32_t)sub_1457231a0(&local_498, v5, v4, v3, v2, 4, v6, v7, ((uint64_t)(local_428)), ((uint64_t)(local_488)), ((uint64_t)(local_458)));
            v8 = *(uint64_u *)&local_449[25];
            if (v8 != 0) {
                ((fn_t)v8)((uint64_t)local_449 & 0xfffffffffffffff0);
            }
            v9 = *(uint64_u *)&local_479[25];
            if (v9 != 0) {
                ((fn_t)v9)((uint64_t)local_479 & 0xfffffffffffffff0);
            }
            v10 = *(uint64_u *)&local_428[64];
            if (v10 != 0) {
                ((fn_t)v10)((uint64_t)&local_428[15] & 0xfffffffffffffff0);
            }
            v11 = a1->f0x160_32;
            if (v11 == 0) goto L_144b54be6;
            v12 = v11;
        } else {
            v12 = v1;
        }
        v13 = sub_140255b50(v12);
        if ((uint32_t)v13 == 0) {
            return v13;
        }
        if ((uint32_t)v13 != 2) {
            if ((uint32_t)v13 != 1) goto L_144b54be6;
            *(uint32_u *)&local_428[1024] = 0;
            sub_145b32af0(a1->f0x160_32, ((struct s_140438bd0_0 *)(local_428)));
            if (*(uint32_u *)&local_428[1024] != 0) {
                *(uint128_t *)(((char *)((void *)a1)) + 288) = *(uint128_t *)local_428;
                a1->f0x160_32 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                a1->f0x193_8 = 0;
                return 0;
            }
        }
        if (a1->f0x190_8 != 1) {
            a1->f0x190_8 = 1;
            a1->f0x192_8 = 1;
            a1->f0x160_32 = 0;
            return 0;
        }
        a1->f0x193_8 = 0;
        return 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    return 0;
L_144b54be6:
    *(uint128_t *)(((char *)((void *)a1)) + 288) = 0;
    a1->f0x160_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 368) = 0;
    return 1;
}

void sub_144b54dc0(struct class_1466d96a0 *a1)
{
    sub_144b54dd0(a1); return;
}

void sub_144b54dd0(struct class_1466d96a0 *a1)
{
    struct s_144b54dd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;
    uint8_t local_58[64];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), ((struct s_1400016d0_33 *)(a1->f0x110_64)));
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
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v10))->ctor(((struct s_1401013c0_1 *)(local_58)), *(uint32_u *)&g_14a950378, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v10)), 11);
            v11 = ((char *)(v10)) + 1976;
            v12 = *(uint64_u *)v11;
            if ((~v12 & 0x1e05040000) != 0) {
                *(uint64_u *)v11 = v12 | 0x1e05040000;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144b54ed0(struct class_1466d96a0 *a1)
{
    struct s_140440d80_0 *v1;
    uint128_t v2, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v33,
        v36, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50;
    uint32_t v3;
    struct s_144b54ed0_32 *v4, *v9;
    uint8_t v5, v34;
    float v6, v11, v27, v28, v29, v30, v31, v32, v35, v37, v38, v39, v49;
    uint16_t v7;
    uint64_t v8;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[58];
    uint128_t local_148;
    uint8_t local_138[20];
    uint64_t local_118;

    v1 = (struct s_140440d80_0 *)a1->f0x10_64;
    local_1a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_1a8, local_1c8);
    v2 = sub_140440d80(v1);
    sub_14014cfe0(((struct s_14014cfe0_0 *)(local_188)));
    v3 = *(uint32_u *)&g_14a9503c0;
    *(uint128_t *)local_188 = *(uint128_t *)local_1c8;
    *(uint32_u *)&local_188[16] = v3;
    sub_1403fc0d0(((struct s_140173510_0 *)(local_188)), 0);
    ((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_188, 0);
    sub_14038bda0(((struct s_14038bda0_0 *)(&local_118)));
    v4 = (struct s_144b54ed0_32 *)a1->f0x110_64;
    local_118 = (uint64_t)v4;
    if (v4->f0x30_8 != 2) {
        v5 = 0;
        a1->f0x134_8 = v5;
        return;
    }
    v6 = *(float_u *)&local_138[16];
    v7 = *(uint16_u *)&local_188[56];
    local_1b8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_1b8, local_198);
    v8 = sub_14038cad0(((struct s_14038cad0_0 *)(&local_118)), local_198);
    if (v7 == 0xffff) {
        v5 = 0;
        a1->f0x134_8 = v5;
        return;
    }
    if (!(0.0f >= v6)) {
        v5 = 0;
        a1->f0x134_8 = v5;
        return;
    }
    if ((uint8_t)v8 != 0) {
        v5 = 0;
        a1->f0x134_8 = v5;
        return;
    }
    v9 = (struct s_144b54ed0_32 *)a1->f0x110_64;
    v10 = *(uint128_t *)local_1c8;
    v11 = *(float_u *)&local_1c8[4];
    v12 = *(uint128_t *)(((char *)((void *)v9)) + 80);
    v13 = *(uint128_t *)(((char *)((void *)v9)) + 112);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fadd32x4(v10, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v14, v14, 1, 3)), 0x4200000042000000, v_fneg32x4(v13)));
    v16 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v12);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v15), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fmuladd32x4(v_fneg32x4(v20), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v15);
    v24 = v_shuffle32x4(v23, 0, 0, 1, 6, 3);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    v28 = as_f32(rsqrtss(as_u32(v27)));
    v29 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27));
    v30 = 1.0f / v29;
    v31 = as_f32((uint32_t)v2) - as_f32((uint32_t)as_u128(atan2f(as_f32((uint32_t)(v23 ^ u128(0x8000000080000000, 0x8000000080000000))) * v30, as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3)) * v30)));
    v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v33 = fmodf(v32 + v31, 6.2831855f);
    v34 = a1->f0x190_8;
    if (v34 != 0 || !(*(float_u *)&g_14a9503d8 > v29) || (v35 = as_f32((uint32_t)v33) - v32, !(as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v35), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_14a9503dc))) {
        if ((v34 & a1->f0x191_8) != 1) {
            v36 = local_148;
            a1->f0x191_8 = 1;
            goto L_b10;
        }
    }
    v37 = as_f32((uint32_t)as_u128(atan2f(as_f32((uint32_t)v10) - *(float_u *)local_138, *(float_u *)&local_138[4] - v11))) - as_f32((uint32_t)v2);
    v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v39 = as_f32((uint32_t)as_u128(fmodf(v38 + v37, 6.2831855f))) - v38;
    v36 = *(uint128_t *)(-3.1415927f >= v39 ? (uint64_t)&local_148 : (!(1.5707964f >= as_f32(as_u32(v39) & 0x7fffffff)) ? (uint64_t)&local_148 : (uint64_t)local_138));
    a1->f0x191_8 = 0;
L_b10:
    v40 = v_shuffle32x4(v_fsub32x4(v36, v10), 0, 0, 1, 6, 3);
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
    if (a1->f0x193_8 != 1) {
        v46 = *(uint32_u *)&g_14a9503c4;
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    } else {
        v48 = (uint128_t)as_u32(*(float_u *)&g_14a9503c4 + 2.0f);
        v47 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    }
    v49 = *(float_u *)&g_14a9503cc;
    *(uint128_t *)(((char *)((void *)a1)) + 288) = v_fmuladd32x4(v45, v47, v36);
    if (!(v49 * v49 > as_f32((uint32_t)v43))) {
        v50 = atan2f(v45 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v45, v45, 1, 1, 3, 3));
    } else {
        v50 = sub_140440d80(v1);
    }
    a1->f0x130_32 = v50;
    *(uint128_t *)(((char *)((void *)a1)) + 336) = v40;
    v5 = 1;
    a1->f0x134_8 = v5;
    return;
}

void sub_144b55370(struct class_1466d96a0 *a1)
{
    uint128_t v1, v3, v4, v5;
    void *v2;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_38, &local_28);
    v1 = local_28;
    v2 = ((char *)((void *)a1)) + 288;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 336);
    v4 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fsub32x4(*(uint128_t *)v2, v1), v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    *(uint128_t *)v2 = v_fmuladd32x4(v3, v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v1);
    return;
}

void sub_144b553e0(struct class_1466d96a0 *a1)
{
    struct s_14529f360_0 *v1;
    uint128_t v2;
    uint64_t v3, v6, v7;
    uint16_t v4;
    void *v5, *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    uint128_t local_8d8;
    uint64_t local_8c8;
    uint8_t local_6d8[20];
    uint8_t local_6b8[232];
    uint64_t local_518;
    uint8_t local_510[26];
    uint8_t local_438[144];
    uint8_t local_3a8[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    local_8d8 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8c8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_8d8);
    *(uint32_u *)&local_6b8[228] = *(uint32_u *)&g_14a9503e0;
    v2 = a1->f0x130_32;
    *(uint32_u *)&local_6d8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_6b8)));
    v3 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_6b8[112] = 0;
    *(uint64_u *)&local_6b8[136] = v3;
    *(uint64_u *)&local_6b8[120] = 0;
    *(uint32_u *)&local_6b8[160] = 0xbf800000;
    *(uint32_u *)&local_6b8[152] = 0;
    *(uint8_t *)&local_6b8[176] = 0;
    *(uint8_t *)&local_6b8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_6d8)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_6d8)), v2);
    *(uint8_t *)&local_510[25] = *(uint8_t *)&local_510[25] | 1;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(&local_8c8)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 440)), ((struct class_1461bf888 *)(local_438)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    local_8c8 = (uint64_t)&g_1466e1680;
    v4 = *(uint16_u *)&local_510[18];
    if (v4 != 0) {
        v5 = *(ptr_u *)&local_510[8];
        v6 = (uint32_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            if (v9 != NULL) {
                sub_1450cb0e0(v9, v8);
            }
            v7 = v7 + 8;
            *(uint64_u *)v8 = 0;
        } while (v6 != v7);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_510));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, local_510);
    }
    *(uint64_u *)local_510 = 0;
    v11 = (struct s_1450cb0e0_0 *)local_518;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &local_518);
    }
    return;
}

int8_t sub_144b555e0(struct class_1466d96a0 *a1)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_58;
    uint128_t local_48;

    local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_58, &local_48);
    v1 = a1->f0x130_32;
    v2 = cosf(v1);
    v3 = sinf(v1);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    v5 = local_48;
    v6 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v_shuffle32x4(v6, v2, 0, 4, -1, -1), v6, 0, 1, -1, 4);
    v8 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fsub32x4(v5, v4), v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v_fadd32x4(v5, v_fmuladd32x4(v_fneg32x4(v7), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_fneg32x4(v4))), 0, 0, 1, 6, 3);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    return *(float_u *)&g_14a950354 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
}

int32_t sub_144b556c0(struct class_1466d96a0 *a1)
{
    uint32_t v1, v19;
    struct s_144b556c0_32 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24,
        v25;
    struct s_144b556c0_33 *v18;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[52];

    if (*(uint8_t *)(a1->f0x110_64 + 48) != 3) {
        v1 = 0;
    } else {
        ((struct class_1465283f0 *)((struct class_1465283f0 *)local_158))->ctor_5();
        *(uint32_u *)&local_158[32] = 1;
        *(uint64_u *)&local_158[40] = 0;
        *(uint32_u *)&local_158[48] = 0;
        *(uint8_t *)&local_158[36] = 1;
        *(ptr_u *)local_158 = (void *)&g_1466dfc30;
        sub_144b561a0(((void *)(a1->f0x10_64)), ((struct class_1463ca1c0 *)(a1->f0x110_64)), ((struct class_1466dfc30 *)(local_158)));
        v2 = (struct s_144b556c0_32 *)a1->f0x110_64;
        v3 = (void *)a1->f0x10_64;
        local_168 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_168, &local_188);
        if ((uint8_t)class_1466dfc30__vf22((struct class_1466dfc30 *)local_158, ((struct s_140005a50_0 *)(&local_188))) == 0) {
            v1 = 0;
        } else {
            v4 = *(uint128_t *)(((char *)(v3)) + 64);
            v5 = *(uint128_t *)(((char *)(v3)) + 112);
            v6 = *(uint128_t *)(((char *)(v3)) + 80);
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), local_188), 0, 0, 1, 6, 3);
            v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v6), 0, 0, 1, 6, 3);
            v14 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = (struct s_144b556c0_33 *)sub_145033e90(sub_144d9f7c0(v2->f0x9c_32));
            local_178 = *(uint128_t *)v18;
            v19 = v18->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_178, v19, 1,   &v20);
            v21 = cosf(v20);
            v22 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v4), v_shuffle32x4(as_u128(sinf(v20)) ^ u128(0x8000000080000000, 0x8000000080000000), v21, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
            v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
            v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2)))), 0)) {
                v1 = ((uint64_t)&local_188 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v25) >= 0.0f);
            } else {
                v1 = ((uint64_t)&local_188 & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v25));
            }
        }
        ((struct class_146719690 *)((struct class_146719690 *)local_158))->dtor();
    }
    return v1;
}

void sub_144b55940(struct class_1466d96a0 *a1)
{
    struct s_144b55940_32 *v1;
    struct s_1405bd470_0 *v2;
    void *v3;
    uint128_t v4;
    uint64_t v5;
    uint128_t local_148;
    uint8_t local_138[20];
    uint8_t local_118[224];

    sub_144b55ab0(a1);
    sub_144b55ed0(a1);
    v1 = (struct s_144b55940_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1405bd470_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ((char *)((void *)a1)) + 440;
            local_148 = *(uint128_t *)(((char *)((void *)a1)) + 288);
            sub_1405bd470(v2, &local_148, 0, ((struct class_1461bf888 *)(v3)));
            sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(((char *)((void *)a1)) + 312)), ((struct class_1461bf888 *)(v3)));
            v4 = a1->f0x130_32;
            *(ptr_u *)local_138 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_118)));
            *(ptr_u *)local_138 = (void *)&g_1466e16d8;
            *(uint8_t *)&local_118[176] = 0;
            *(uint32_u *)&local_118[180] = 0x3f800000;
            *(uint8_t *)&local_118[192] = 0;
            *(uint64_u *)&local_118[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_118[216] = 0x4234000041a00000;
            *(uint32_u *)&local_138[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_118)));
            v5 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_118[112] = 0;
            *(uint64_u *)&local_118[136] = v5;
            *(uint64_u *)&local_118[120] = 0;
            *(uint32_u *)&local_118[160] = 0xbf800000;
            *(uint32_u *)&local_118[152] = 0;
            *(uint8_t *)&local_118[176] = 0;
            *(uint8_t *)&local_118[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_138)), 1);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_138)), v4);
            sub_1405bd7f0(v2, ((struct s_140003340_34 *)(local_138)), ((struct class_1461bf888 *)(v3)));
        }
    }
    return;
}

void sub_144b55ab0(struct class_1466d96a0 *a1)
{
    struct s_144b55ab0_32 *v1;
    uint32_t v2, v7;
    struct s_144b560f0_0 *v3;
    uint128_t v4, v5, v8, v9, v10, v11, v12, v13, v17, v24, v28, v35, v36, v37, v38, v39;
    struct s_144b55ab0_33 *v6;
    float v14, v16, v18, v19, v20, v21, v22, v23, v25, v26, v27, v29, v30, v31, v32, v33, v34, v40, v42,
        v43, v44, v45;
    bool v15, v41;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_144b55ab0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_14501cbf0(v2) == 0) {
        return;
    }
    local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_f8, &local_d8);
    v3 = (struct s_144b560f0_0 *)a1->f0x110_64;
    local_108 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_108, &local_e8);
    v4 = local_d8;
    v5 = v_shuffle32x4(v_fsub32x4(v4, local_e8), 0, 0, 1, 6, 3);
    v6 = (struct s_144b55ab0_33 *)sub_144ecfea0(sub_144d9f7c0(v2));
    v7 = v6->f0x10_32;
    local_118 = *(uint128_t *)v6;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v7, 1,   &v8);
    v9 = cosf(v8);
    v10 = as_u128(sinf(v8)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = v_shuffle32x4(v_shuffle32x4(v10, v9, 0, 4, -1, -1), v10, 0, 1, -1, 4);
    v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7)), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    ((void (*)(FD_ANYARGS))sub_144b560f0)(v3,   &v13);
    v14 = as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2));
    v15 = v14 >= 0.0f;
    if (v15) {
        v16 = -4.712389f;
    } else {
        v16 = -7.853982f;
    }
    v17 = (uint32_t)-(int32_t)(0.0f <= v14);
    if (v15) {
        v18 = 7.853982f;
    } else {
        v18 = 4.712389f;
    }
    if (v15) {
        v19 = 4.712389f;
    } else {
        v19 = 1.5707964f;
    }
    v20 = as_f32((uint32_t)v8) + as_f32((uint32_t)v_select32x4(v17, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
    v21 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v20 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8) + v19), insert128(v8, as_u32(v20), 0, 32), insert128(v8, as_u32(as_f32((uint32_t)v8) + v18), 0, 32)), insert128(v8, as_u32(as_f32((uint32_t)v8) + v16), 0, 32)));
    v22 = v21 - as_f32((uint32_t)v13);
    v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v24 = fmodf(v23 + v22, 6.2831855f);
    v25 = as_f32((uint32_t)v24) - v23;
    v26 = *(float_u *)&g_14a950360;
    v27 = *(float_u *)&g_14a95035c;
    v28 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
    if (-3.1415927f >= v25) {
        v29 = 3.1415927f;
    } else {
        v29 = as_f32(as_u32(v25) & 0x7fffffff);
    }
    v30 = v26 - v27;
    if (v30 != 0.0f) {
        v31 = v29 - v27;
        if (v31 != 0.0f) {
            v32 = v31 / v30;
            v33 = as_f32((uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(f32_min_x86(1.0f, v32)));
        } else {
            v33 = 0.0f;
        }
    } else {
        v33 = 0.0f;
    }
    v34 = f32_fma((1.0f - v33) * as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v28)) & 0x3f800000)), *(float_u *)&g_14a950364, v21);
    v35 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v34 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34 + 3.1415927f), insert128(0x3f800000, as_u32(v34), 0, 32), insert128(0x3f800000, as_u32(v34 + 6.2831855f), 0, 32)), insert128(0x3f800000, as_u32(v34 + -6.2831855f), 0, 32));
    v36 = cosf(v35);
    v37 = sinf(v35);
    v38 = *(uint32_u *)&g_14a950350;
    v39 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a1)) + 288) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v39, v36, 0, 4, -1, -1), v39, 0, 1, -1, 4), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v4);
    if (*(uint8_t *)&g_14a950374 != 1) {
        v40 = as_f32((uint32_t)v8);
    } else {
        v41 = !(v14 >= 0.0f);
        if (v15) {
            v42 = -7.853982f;
        } else {
            v42 = -4.712389f;
        }
        if (v15) {
            v43 = 4.712389f;
        } else {
            v43 = 7.853982f;
        }
        if (v41) {
            v44 = 4.712389f;
        } else {
            v44 = 1.5707964f;
        }
        v45 = as_f32((uint32_t)v35) + as_f32((uint32_t)v_select32x4(v17, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
        v40 = as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v45 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v35) + v44), insert128(v35, as_u32(v45), 0, 32), insert128(v35, as_u32(as_f32((uint32_t)v35) + v43), 0, 32)), insert128(v35, as_u32(as_f32((uint32_t)v35) + v42), 0, 32)));
    }
    a1->f0x130_f32 = v40;
    a1->f0x134_8 = 0;
    return;
}

void sub_144b55ed0(struct class_1466d96a0 *a1)
{
    struct s_144b55ed0_32 *v1;
    uint8_t v2, v7;
    void *v3;
    uint128_t v4, v5, v13, v14;
    float v6, v15;
    uint32_t v8, v9, v12;
    struct s_144b55ed0_33 *v10;
    uint64_t v11;
    uint8_t local_b8[44];
    uint8_t local_8c[4];
    uint8_t local_88[83];
    uint128_t local_28;

    v1 = (struct s_144b55ed0_32 *)a1->f0x110_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_8;
    if (!(v2 == 2)) {
        if (v2 != 3) {
            return;
        }
        v10 = (struct s_144b55ed0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v10 != NULL) {
            *(uint64_u *)local_88 = v10->f0x1490_64;
            v11 = v10->f0x1498_64;
            *(uint64_u *)&local_88[8] = v11;
            if ((uint32_t)(v11 >> 32) != 0) {
                v12 = v11 >> 32;
            } else {
                ((void (*)(FD_ANYARGS))sub_141c21250)(*(uint32_u *)(a1->f0x10_64 + 156), 1,   &v13);
                *(uint64_u *)&local_88[8] = 0x100000002;
                *(uint32_u *)local_88 = v13;
                v12 = 1;
            }
            v14 = sub_144e2d5a0(((struct s_140341340_1 *)(local_88)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_8c, 2, 0);
            v15 = as_f32((uint32_t)v14) + *(float_u *)&g_14a950370;
            a1->f0x140_32 = 2;
            a1->f0x144_32 = v12;
            a1->f0x138_f32 = v15;
        }
    } else {
        v3 = (void *)sub_14501ee50(((struct s_14044cb70_0 *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)))));
        if (v3 == NULL) {
            return;
        }
        if (sub_1450bb780(v1->f0x9c_32) == 0) {
            return;
        }
        *(uint32_u *)&local_88[16] = 4;
        *(uint32_u *)&local_88[36] = 4;
        *(uint32_u *)&local_88[56] = 4;
        *(uint32_u *)&local_88[76] = 4;
        *(uint128_t *)local_88 = 0;
        *(uint128_u *)&local_88[20] = 0;
        *(uint128_u *)&local_88[40] = 0;
        *(uint128_u *)&local_88[60] = 0;
        *(uint16_u *)&local_88[80] = 0;
        *(uint8_t *)&local_88[82] = 1;
        VCALL(v3, 133)(v3, local_88);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_28);
        v4 = local_28;
        v5 = v_fmul32x4(v4, v4);
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        if (!(*(float_u *)&g_14a950368 > v6)) {
            v7 = *(uint8_t *)&local_88[80];
            if (!(*(float_u *)&g_14a95036c > v6)) {
                v8 = *(uint32_u *)(local_b8 + ((uint32_t)(v7 ^ 1) << 4) + 56);
                a1->f0x140_32 = 2;
                v9 = 3;
            } else {
                v8 = *(uint32_u *)(local_b8 + ((uint32_t)(v7 ^ 1) << 4) + 52);
                a1->f0x140_32 = 2;
                v9 = 2;
            }
        } else {
            v8 = *(uint32_u *)&local_88[20];
            a1->f0x140_32 = 2;
            v9 = 1;
        }
        a1->f0x138_32 = v8;
        a1->f0x144_32 = v9;
    }
    return;
}

void sub_144b560f0(struct s_144b560f0_0 *a1)
{
    uint8_t v1;
    struct s_144e40a00_0 *v2;
    uint64_t v3;
    struct s_144b560f0_32 *v4;
    uint32_t v5;
    uint128_t local_38;
    uint8_t local_28[8];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x30_8;
    if (v1 == 2) {
        v2 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
        if (v2 != NULL) {
            sub_144e40a00(v2, local_28);
            atan2f((uint128_t)*(uint32_u *)local_28 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_28[4]);
        }
    } else if (v1 == 3) {
        v3 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
        if (v3 != 0) {
            v4 = (struct s_144b560f0_32 *)sub_144edcb10(((void *)(v3)));
            local_38 = *(uint128_t *)v4;
            v5 = v4->f0x10_32;
            sub_144edcc50(&local_38, v5, 1);
            return;
        }
    }
    return;
}

void sub_144b561a0(void *a1, struct s_144b561a0_1 *a2, struct class_1466dfc30 *a3)
{
    uint128_t v1, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15;
    struct s_144b561a0_32 *v2;
    void *v3, *v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)&g_14a9503b0;
    if (a2 != NULL && a2->f0x30_8 == 3) {
        v2 = (struct s_144b561a0_32 *)sub_144fab120(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x1a0_64;
            if (v3 != NULL && *(uint32_u *)v3 == 0xf6a70676) {
                v1 = *(uint128_t *)&g_14a9503a0;
            }
        }
    }
    v4 = *(uint32_u *)&g_14a950390;
    v5 = *(uint128_t *)(((char *)(a1)) + 112);
    v6 = *(uint32_u *)&g_14a950394;
    v7 = *(uint32_u *)&g_14a950398;
    v8 = ((char *)(a1)) + 64;
    v9 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 80), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v8, v5)));
    local_38 = v1;
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_shuffle32x4(v9, v5, 0, 1, 2, 7);
    v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v11));
    v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v14 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_48 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    sub_144ea6fe0(((struct class_1466d3c90 *)(a3)), &local_48, v8, &local_38);
    return;
}

void sub_144b562d0(struct class_1466d96a0 *a1)
{
    struct s_14529f360_0 *v1;
    uint128_t v2;
    uint64_t v3, v6, v7;
    uint16_t v4;
    void *v5, *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    uint128_t local_8d8;
    uint64_t local_8c8;
    uint8_t local_6d8[20];
    uint8_t local_6b8[232];
    uint64_t local_518;
    uint8_t local_510[20];
    uint8_t local_438[144];
    uint8_t local_3a8[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_144b55ab0(a1);
    sub_144b55ed0(a1);
    local_8d8 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8c8))->ctor(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 312)), &local_8d8);
    *(uint32_u *)&local_6b8[228] = *(uint32_u *)&g_14a950358;
    v2 = a1->f0x130_32;
    *(uint32_u *)&local_6d8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_6b8)));
    v3 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_6b8[112] = 0;
    *(uint64_u *)&local_6b8[136] = v3;
    *(uint64_u *)&local_6b8[120] = 0;
    *(uint32_u *)&local_6b8[160] = 0xbf800000;
    *(uint32_u *)&local_6b8[152] = 0;
    *(uint8_t *)&local_6b8[176] = 0;
    *(uint8_t *)&local_6b8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_6d8)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_6d8)), v2);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(&local_8c8)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 440)), ((struct class_1461bf888 *)(local_438)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    local_8c8 = (uint64_t)&g_1466e1680;
    v4 = *(uint16_u *)&local_510[18];
    if (v4 != 0) {
        v5 = *(ptr_u *)&local_510[8];
        v6 = (uint32_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            if (v9 != NULL) {
                sub_1450cb0e0(v9, v8);
            }
            v7 = v7 + 8;
            *(uint64_u *)v8 = 0;
        } while (v6 != v7);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_510));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, local_510);
    }
    *(uint64_u *)local_510 = 0;
    v11 = (struct s_1450cb0e0_0 *)local_518;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &local_518);
    }
    return;
}

void sub_144b564d0(struct class_1466d96a0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x110_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 272);
    }
    a1->f0x110_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
