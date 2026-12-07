#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143463030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_140986280.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/control/control_141391f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/task/ai_141392750.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/task/ai_14139eca0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/audio/audio_14155f490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/scene/scene_14183f8d0.h"
#include "americas/src/sub_story/game/network/network_14184cad0.h"
#include "americas/src/sub_story/game/network/network_141966b70.h"
#include "americas/src/sub_story/game/system/system_1443bfb20.h"
#include "americas/src/sub_story/game/scene/scene_144a19080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_145712dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145712dd0.h"
#include "americas/src/sub_story/game/camera/camera_1457617d0.h"
#include "americas/src/sub_story/game/task/ai_1457f3a70.h"
#include "americas/src/sub_story/game/audio/audio_145820ad0.h"

struct class_146409210 *class_146409210::ctor(struct s_1404e9720_34 *a2, struct s_1400016d0_33 *a3)
{
    uint64_t v1, v2;

    ((struct class_146408de0 *)((struct class_146408de0 *)this))->ctor(a2);
    this->vt = ((struct class_146409210_vtbl *)((void *)&g_146409210));
    *(uint128_t *)(((char *)((void *)this)) + 896) = 0;
    this->f0x390_8 = 0;
    this->f0x3b0_64 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_1450caf90(a3, ((char *)((void *)this)) + 944);
    }
    this->f0x3b8_64 = 0x7f80000000000000;
    this->f0x3c0_8 = this->f0x3c0_8 | 3;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 968)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x61;
    if ((*(uint8_t *)&g_14a95501c & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x200000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x200000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x200000000);
    }
    return this;
}

struct class_146409660 *class_146409660::ctor(struct s_1404e9720_34 *a2)
{
    uint64_t v1, v2;

    ((struct class_146408de0 *)((struct class_146408de0 *)this))->ctor(a2);
    this->vt = ((struct class_146409660_vtbl *)((void *)&g_146409660));
    *(uint128_t *)(((char *)((void *)this)) + 896) = 0;
    this->f0x390_8 = 0;
    this->f0x398_8 = (this->f0x398_8 & 0xf8) | ((a2->f0xec_8 >> 4) & 1);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x62;
    if ((*(uint8_t *)&g_14a95501c & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x400000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x400000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x400000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

struct class_146409660 *class_146409660::deleting_dtor(uint32_t a2)
{
    struct s_143463190_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_146408de0 *)((struct class_146408de0 *)this))->dtor();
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

struct class_146409660 *class_146409660::vf4()
{
    struct s_143463260_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11;
    struct class_146409660 *v10;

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
            v10 = ((struct class_146409660 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146409660 *)(v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)this)) + 256)));
            sub_141391f90(((struct class_146408de0 *)(v10)), ((struct class_146408de0 *)(this)));
            v11 = ((char *)((void *)v10)) + 920;
            *(uint8_t *)v11 = (*(uint8_t *)v11 & 0xfe) | (this->f0x398_8 & 1);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146409660::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1434636a0(((struct s_140001440_32 *)(this->f0x10_64)), this->f0x398_8);
            } else if (a3 == 1) {
                sub_143463630(this);
            } else {
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                sub_1434634a0(this);
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_146409660::vf28()
{
    uint32_t v1;

    if ((uint32_t)((struct class_146408de0 *)((struct class_146408de0 *)this))->vf28() != 0) {
        v1 = 1;
    } else {
        v1 = sub_144dd7510(*(uint32_u *)(this->f0x10_64 + 156)) == 0;
    }
    return v1;
}

uint64_t class_146409660::vf31()
{
    struct s_1434633d0_32 *v1;
    struct s_1434633d0_33 *v2;
    void *v3;
    uint64_t local_38;
    uint8_t local_30[32];

    ((struct class_146408de0 *)((struct class_146408de0 *)this))->vf31();
    v1 = (struct s_1434633d0_32 *)this->f0x10_64;
    v2 = (struct s_1434633d0_33 *)sub_144dd7510(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = (void *)sub_144eb3750(v2->f0x9c_32);
        if (v3 != v1) {
            v2 = (struct s_1434633d0_33 *)v3;
        } else {
            *(ptr_u *)local_30 = &local_38;
            local_38 = (uint64_t)v2;
            *(ptr_u *)&local_30[8] = (void *)sub_143463470;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            v2 = (struct s_1434633d0_33 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        }
    }
    return (uint64_t)v2;
}

uint64_t class_146409660::vf32(uint32_t a2, struct s_141187eb0_0 *a3)
{
    uint64_t rax;

    if (a2 != 1) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return ((struct class_146408de0 *)((struct class_146408de0 *)this))->vf32(1, a3);
}

struct s_143463470_16 *sub_143463470(void *a1)
{
    struct s_143463470_16 *v1;
    uint32_t v2;

    v1 = (struct s_143463470_16 *)sub_144f855e0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v2 = atomic_and32((uint64_t)&v1->f0x14_32, 0xfffffffe);
    }
    return v1;
}

void sub_1434634a0(struct class_146409660 *a1)
{
    struct s_1434634a0_32 *v1;
    uint32_t v2;
    struct s_1434634a0_33 *v3;
    uint8_t v4;
    struct s_14529f360_0 *v5;
    uint64_t local_430;
    uint8_t local_428[16];
    uint8_t local_418[144];
    uint8_t local_388[32];

    sub_14179acf0(((struct class_146408de0 *)(a1)));
    sub_143463740(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_141799790(((struct class_146408de0 *)(a1)), ((struct s_14048a690_39 *)(((char *)((void *)a1)) + 736)));
    a1->f0x2c4_8 = a1->f0x2c4_8 | 2;
    v1 = (struct s_1434634a0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1434634a0_33 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        return;
    }
    if (sub_144eb3750(v3->f0x9c_32) != (uint64_t)v1) {
        return;
    }
    v4 = a1->f0x398_8;
    if ((v3->f0xfa_8 & 0xfe) == 10) {
        if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 248) == 0) {
            v5 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
            if (v5 != NULL) {
                ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_4(32, 0xffffffff, 0);
                sub_140f20540(v5, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
                goto L_b5;
            }
        }
    }
    if (__builtin_expect(!!((v4 & 1) != 0), 0)) {
        a1->f0x398_8 = v4 | 2;
        *(uint64_u *)local_428 = 0xffffffff00000001;
        *(uint64_u *)&local_428[8] = 0;
        sub_1457617d0(v3, ((struct s_1457617d0_1 *)(local_428)));
        goto L_b7;
    }
L_b5:
    if ((uint8_t)sub_143463770(a1) != 0) {
        a1->f0x398_8 = a1->f0x398_8 | 4;
    }
L_b7:
    *(ptr_u *)local_388 = &local_430;
    local_430 = (uint64_t)v3;
    *(ptr_u *)&local_388[8] = (void *)sub_1434637d0;
    *(ptr_u *)&local_388[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_388[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_388)));
    return;
}

void sub_143463630(struct class_146409660 *a1)
{
    struct s_143463630_32 *v1;
    uint8_t v2;
    struct s_140fe0570_0 *v3;

    sub_141797b50(((struct class_146408de0 *)(a1)));
    if ((uint8_t)sub_141797a40(((struct class_146409f00 *)(a1))) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v1 = (struct s_143463630_32 *)a1->f0x10_64;
    v2 = a1->f0x398_8;
    if ((v2 & 4) != 0) {
        sub_1434636d0(v1->f0x9c_32, v2);
    }
    v3 = (struct s_140fe0570_0 *)sub_144f664d0(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    sub_140fe0570(v3); return;
}

void sub_1434636a0(struct s_1434636a0_0 *a1, uint8_t a2)
{
    struct s_1434636a0_32 *v1;

    if (__builtin_expect(!!((a2 & 2) != 0), 0)) {
        v1 = (struct s_1434636a0_32 *)sub_144dd7510(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1457f3a70(v1->f0x9c_32); return;
        }
    }
    return;
}

void sub_1434636d0(uint32_t a1, uint8_t a2)
{
    struct s_1434636d0_32 *v1;
    struct s_1434636d0_33 *v2;
    struct s_1434636d0_34 *v3;
    uint128_t v4;

    v1 = (struct s_1434636d0_32 *)sub_144dd7510(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1434636d0_33 *)sub_144fe39f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1434636d0_34 *)sub_1408835d0(v2->f0x8_64, ((struct class_146628a10 *)(v2->f0x78_64)));
    if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 516) {
        if (__builtin_expect(!!((a2 & 1) != 0), 1)) {
            v4 = 0;
        } else {
            v4 = *(uint32_u *)&g_148764ca8;
        }
        sub_144a19080(((struct s_144a19080_0 *)(v3)), v4); return;
    }
    return;
}

void sub_143463740(uint32_t a1)
{
    struct s_145712dd0_0 *v1;

    v1 = (struct s_145712dd0_0 *)sub_140d6b730(a1, 0, 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145712dc0(v1, 17); return;
    }
    return;
}

int8_t sub_143463770(struct class_146409660 *a1)
{
    struct s_143463770_32 *v1;
    struct s_143463770_33 *v2;

    v1 = (struct s_143463770_32 *)a1->f0x10_64;
    v2 = (struct s_143463770_33 *)sub_144dd7510(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0 & 1;
    }
    if (sub_144eb3750(v2->f0x9c_32) != (uint64_t)v1 || *(uint64_u *)&g_14ab760c8 == (uint64_t)v2) {
        return 0 & 1;
    }
    if (a1->f0x1ee_8 == 0) {
        return (a1->f0x398_8 ^ 1) & 1;
    }
    return 0 & 1;
}

struct s_1434637d0_16 *sub_1434637d0(void *a1)
{
    struct s_1434637d0_16 *v1;
    uint32_t v2;

    v1 = (struct s_1434637d0_16 *)sub_144f855e0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v2 = atomic_or32((uint64_t)&v1->f0x14_32, 1);
    }
    return v1;
}

struct class_146409210 *class_146409210::deleting_dtor(uint32_t a2)
{
    struct s_143463800_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_143464640(this);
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

struct class_146409210 *class_146409210::vf4()
{
    struct s_1434638d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11;
    struct class_146409210 *v10;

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
            v10 = ((struct class_146409210 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146409210 *)(v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)this)) + 256)), ((struct s_1400016d0_33 *)(this->f0x3b0_64)));
            sub_141391f90(((struct class_146408de0 *)(v10)), ((struct class_146408de0 *)(this)));
            v11 = ((char *)((void *)v10)) + 960;
            *(uint8_t *)v11 = (*(uint8_t *)v11 & 0xfd) | (this->f0x3c0_8 & 2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146409210::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (!(a3 == 1)) {
                if (a3 != 0) {
                    return 0;
                }
                sub_1434644c0(this);
            } else {
                sub_1434645c0(this);
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_146409210::vf28()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    ((struct class_146408de0 *)((struct class_146408de0 *)this))->vf28();
    sub_144ecf9b0();
    return 1;
}

uint64_t class_146409210::vf31()
{
    struct s_143463a20_32 *v1, *v4;
    uint64_t v2;
    void *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_143463a20_32 *)this->f0x3b0_64;
    if (v1 == NULL) {
        ((struct class_146408de0 *)((struct class_146408de0 *)this))->vf31();
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 != 0) {
        v3 = (void *)(v2 + 8144);
        sub_140986280(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_143463be0)), this);
        sub_140ac7530(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_143463bf0)), this);
        if (this->f0x3b0_64 == 0) {
            ((struct class_146408de0 *)((struct class_146408de0 *)this))->vf31();
            return ((uint64_t)(sub_144ecf9b0()));
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v4 = (struct s_143463a20_32 *)this->f0x3b0_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1452dfd90(v4, ((char *)((void *)this)) + 944);
    }
    this->f0x3b0_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    ((struct class_146408de0 *)((struct class_146408de0 *)this))->vf31();
    return ((uint64_t)(sub_144ecf9b0()));
}

uint64_t class_146409210::vf32(uint64_t a2, struct s_141187eb0_0 *a3)
{
    uint32_t v1, v3, v4;
    float v2;
    struct s_143463ad0_32 *v5;
    uint64_t v6;

    if (__builtin_expect(!!((uint32_t)a2 == 1), 0)) {
        v1 = 1;
        return ((struct class_146408de0 *)((struct class_146408de0 *)this))->vf32(v1, a3);
    }
    if (a3 == NULL) {
        v2 = 2.0f;
        if (v2 >= this->f0xd8_f32) {
            return 0;
        }
        v1 = a2;
        return ((struct class_146408de0 *)((struct class_146408de0 *)this))->vf32(v1, a3);
    }
    v3 = a3->f0x10_32;
    if (v3 == 253) {
        v4 = a3->f0xe4_32;
        if (v4 > 2) {
            v2 = 2.0f;
        } else {
            v2 = *(float_u *)(g_14640b4c8 + ((uint64_t)v4 << 2));
        }
    } else {
        if (v3 == 45) {
            v5 = (struct s_143463ad0_32 *)a3->f0xb0_64;
            if (v5 != NULL) {
                if ((v5->f0xd0_32 & 0x7ff) == 2) {
                    return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                }
            }
        }
        if (this->f0x10_64 == 0) {
            v2 = 2.0f;
            if (v2 >= this->f0xd8_f32) {
                return 0;
            }
            v1 = a2;
            return ((struct class_146408de0 *)((struct class_146408de0 *)this))->vf32(v1, a3);
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 47))(a3)   != 402) {
            v2 = 2.0f;
            a2 = (uint32_t)a2;
        } else {
            v6 = sub_141188020(((struct s_1400016d0_33 *)(this->f0x10_64)), a3);
            a2 = (uint32_t)a2;
            if ((uint32_t)v6 > 91) {
                v2 = 2.0f;
            } else if ((uint64_t)(uint32_t)v6 - 1 < 23) {
                v2 = 0.0f;
            } else {
                v2 = 2.0f;
            }
        }
    }
    if (v2 >= this->f0xd8_f32) {
        return 0;
    }
    v1 = a2;
    return ((struct class_146408de0 *)((struct class_146408de0 *)this))->vf32(v1, a3);
}

void sub_143463be0(struct s_143463da0_0 *a1, uint32_t a2)
{
    if (a2 - 3 < 2) {
        sub_143463da0(a1); return;
    }
    return;
}

void sub_143463bf0(struct s_143463c00_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    sub_143463c00(a1, a4); return;
}

void sub_143463c00(struct s_143463c00_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2, v7, v8, v9, v13, v14, v18;
    void *v3, *v10, *v12, *v15, *v16;
    struct s_143463c00_33 *v4;
    v256_t v5;
    uint16_t v6, v11, v17;
    uint8_t local_c8[138];

    v1 = a1->f0x3c0_8;
    if ((v1 & 1) == 0) {
        return;
    }
    if (a1->f0x3b8_32 == 0) {
        a1->f0x3b8_32 = a2;
    } else {
        a1->f0x3c0_8 = v1 & 0xfe;
        v2 = a1->f0x10_64 + 156;
        v3 = (void *)sub_14184cbd0(*(uint32_u *)v2);
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_143463c00_33 *)sub_140c5ad30(*(uint32_u *)v2, *(uint32_u *)v3);
        if (v4 == NULL) {
            return;
        }
        sub_145072400(((struct s_1400ff690_0 *)(local_c8)), ((struct s_1404e9720_34 *)(v4)));
        v5 = *(v256_u *)(((char *)((void *)v4)) + 84);
        *(v256_u *)&local_c8[64] = *(v256_u *)(((char *)((void *)v4)) + 64);
        *(v256_u *)&local_c8[84] = v5;
        *(uint64_u *)&local_c8[120] = 0;
        *(uint32_u *)&local_c8[128] = 0;
        v6 = v4->f0x80_16;
        if (v6 != 0) {
            *(uint16_u *)&local_c8[128] = v6;
            *(uint16_u *)&local_c8[130] = v6;
            v7 = (uint64_t)((uint32_t)v6 << 2) * 3;
            v8 = sub_144d9c140(4, v7);
            v9 = 0;
            do {
                v10 = (void *)(v8 + v9);
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    sub_145820ad0(((struct s_1402150f0_33 *)(v10)));
                }
                v9 = v9 + 12;
            } while (v7 != v9);
            *(uint64_u *)&local_c8[120] = v8;
            v11 = *(uint16_u *)&local_c8[128];
            if (v11 != 0) {
                v12 = (void *)v4->f0x78_64;
                v13 = (uint64_t)((uint32_t)v11 << 2) * 3;
                v14 = 0;
                do {
                    v15 = ((char *)(v12)) + v14;
                    v16 = (void *)(v8 + v14);
                    *(uint32_u *)(((char *)(v16)) + 8) = *(uint32_u *)(((char *)(v15)) + 8);
                    *(uint64_u *)v16 = *(uint64_u *)v15;
                    v14 = v14 + 12;
                } while (v13 != v14);
            }
        }
        v17 = v4->f0x88_16;
        *(uint16_u *)&local_c8[136] = v17;
        *(uint8_t *)&local_c8[136] = (uint8_t)v17 & 0xef;
        sub_140afa120(*(uint32_u *)v2, v3, ((struct s_14007cb10_16 *)(local_c8)));
        if (*(uint16_u *)&local_c8[130] != 0) {
            v18 = *(uint64_u *)&local_c8[120];
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
        }
    }
    return;
}

void sub_143463da0(struct s_143463da0_0 *a1)
{
    uint8_t v1;
    struct s_143463da0_32 *v2;

    v1 = a1->f0x3c0_8;
    if ((v1 & 2) == 0) {
        return;
    }
    a1->f0x3c0_8 = v1 & 0xfd;
    v2 = (struct s_143463da0_32 *)a1->f0x3b0_64;
    if (v2 != NULL) {
        sub_140bd3520(((struct s_140030170_0 *)(((char *)(sub_144d9f7c0(v2->f0x9c_32))) + 8144)));
    }
    sub_143463e00(a1); return;
}

void sub_143463e00(struct s_143463e10_0 *a1)
{
    sub_143463e10(a1); return;
}

void sub_143463e10(struct s_143463e10_0 *a1)
{
    uint64_t rbp;
    struct s_143463e10_32 *v1;
    uint64_t v2, v19, v33, v48, v49;
    uint8_t v3, v4, v25, v27, v28, v34, v40, v45;
    uint128_t v5, v6, v8, v9, v12, v15, v17, v22, v24, v30, v31, v32, v35, v39, v43;
    uint32_t v7, v11, v41;
    struct s_143463e10_34 *v10;
    float v13, v14, v16, v18, v20, v21, v23, v26, v29, v36, v37, v38, v42, v44;
    struct s_1405c5f30_0 *v46;
    void *v47;
    uint32_t local_5e0;
    uint32_t local_5dc;
    uint8_t local_5d8[16];
    uint8_t local_5c8[16];
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint8_t local_588[20];
    uint8_t local_568[164];
    uint8_t local_4b8[144];
    uint8_t local_428[20];
    uint8_t local_408[164];

    v1 = (struct s_143463e10_32 *)a1->f0x3b0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 736)), local_5c8);
    v3 = a1->f0x2c4_8;
    v4 = v3;
    if ((v3 & 2) != 0) {
        local_598 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_598, local_5d8);
    } else {
        *(uint128_t *)local_5d8 = *(uint128_t *)(((char *)((void *)a1)) + 928);
    }
    v5 = *(uint128_t *)local_5d8;
    v6 = *(uint128_t *)local_5c8;
    v7 = *(uint32_u *)&local_5d8[4];
    v8 = v_fsub32x4(v6, v5);
    local_5dc = *(uint32_u *)&local_5c8[4];
    local_5e0 = v7;
    v9 = atan2f(as_f32((uint32_t)v5) - as_f32((uint32_t)v6), v_shuffle32x4(v8, v8, 1, 1, 3, 3));
    v10 = (struct s_143463e10_34 *)sub_144ecfea0(((void *)(v2)));
    local_5a8 = *(uint128_t *)v10;
    v11 = v10->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_5a8, v11, 1,   &v12);
    v13 = as_f32((uint32_t)v9) - as_f32((uint32_t)v12);
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v15 = fmodf(v14 + v13, 6.2831855f);
    v16 = as_f32((uint32_t)v15) - v14;
    v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
    v18 = f32_max_x86(as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v17));
    if (__builtin_expect(!!((v3 & 1) == 0), 0)) {
        v19 = 0;
    } else {
        v20 = as_f32((uint32_t)v9) - a1->f0x3bc_f32;
        v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v22 = fmodf(v21 + v20, 6.2831855f);
        v23 = as_f32((uint32_t)v22) - v21;
        v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
        if (!(f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24)) > 0.7853982f)) {
            v19 = 0;
        } else {
            v25 = v3 | 2;
            a1->f0x2c4_8 = v25;
            v19 = (rbp & 0xffffffffffffff00) | 1;
            v4 = v25;
        }
    }
    v26 = a1->f0x1c4_f32;
    if (!(v18 > v26)) {
        v27 = (uint8_t)v19 | ~v4;
        if ((v27 & 1) == 0) {
            v28 = 0;
            goto L_b22;
        }
        v29 = a1->f0x1c0_f32;
        if (!(v29 > v18)) {
            v28 = 0;
            goto L_b22;
        }
        a1->f0x3bc_32 = v9;
        v30 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v17)), v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), 0x3f800000, u128(0xbf800000bf800000, 0xbf800000bf800000)), 0x3f800000);
        v31 = insert128(v30, as_u32(f32_fma(v29, as_f32((uint32_t)v30), as_f32((uint32_t)v9))), 0, 32);
        v32 = 0;
    } else {
        v33 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1632))), 201);
        v34 = ~(uint8_t)v19;
        if (__builtin_expect(!!((v34 & (v33 != 0)) != 0), 0)) {
            v28 = 0;
            goto L_b22;
        }
        a1->f0x3bc_32 = v9;
        if ((v4 & 2) != 0) {
            v35 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), u128(0x3f490fdb3f490fdb, 0x3f490fdb3f490fdb), v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf490fdbbf490fdb, 0xbf490fdbbf490fdb)));
            v36 = as_f32((uint32_t)v35) + as_f32((uint32_t)v9);
            v9 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36 + 3.1415927f), insert128(v35, as_u32(v36), 0, 32), insert128(v35, as_u32(v36 + 6.2831855f), 0, 32)), insert128(v35, as_u32(v36 + -6.2831855f), 0, 32));
            v28 = 1;
            goto L_b22;
        }
        v37 = a1->f0x1c0_f32;
        v38 = f32_min_x86(v18, v26);
        if (v38 > v37) {
            v9 = sub_1443bfb20(v5, local_5e0, v6, local_5dc, (uint32_t)v12, v37, v38);
            v4 = a1->f0x2c4_8;
            v28 = 1;
            goto L_b22;
        }
        v39 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) == 0.0f), 0, 32) & 0x3f800000);
        v31 = insert128(v39, as_u32(f32_fma(-v37, as_f32((uint32_t)v39), as_f32((uint32_t)v9))), 0, 32);
        v32 = 0;
    }
    v9 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) <= 3.1415927f), 0, 32), v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) <= as_f32((uint32_t)v31) + 3.1415927f), 0, 32), v31, insert128(v31, as_u32(as_f32((uint32_t)v31) + 6.2831855f), 0, 32)), insert128(v31, as_u32(as_f32((uint32_t)v31) + -6.2831855f), 0, 32));
    v28 = 1;
L_b22:
    if ((v4 & 1) == 0) {
        a1->f0x2c0_32 = v9;
        v40 = v4 | 1;
        a1->f0x2c4_8 = v40;
    } else if ((v4 & 2) == 0) {
        v41 = v10->f0x10_32;
        v42 = a1->f0x2c0_f32;
        local_5b8 = *(uint128_t *)v10;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_5b8, v41, 1,   &v43);
        v44 = v42 - as_f32((uint32_t)v43);
        v45 = v4 | ((a1->f0x1c0_f32 > as_f32((uint32_t)(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v44 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v44 + 3.1415927f), (uint128_t)as_u32(v44), (uint128_t)as_u32(v44 + 6.2831855f)), (uint128_t)as_u32(v44 + -6.2831855f)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) << 1);
        a1->f0x2c4_8 = v45;
    }
    if (v28 == 0) {
        return;
    }
    v46 = (struct s_1405c5f30_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v46 == NULL) {
        return;
    }
    v47 = ((char *)((void *)a1)) + 968;
    if ((uint8_t)sub_1451565c0(a1->f0x408_32, a1->f0x420_32) != 0) {
        if ((uint32_t)sub_141059680(v46, ((struct class_1461bf888 *)(v47))) == 2) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_588))->ctor_5();
            *(ptr_u *)local_428 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_408)));
            *(ptr_u *)local_428 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_428[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_408)));
            v48 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_408[112] = 0;
            *(uint64_u *)&local_408[136] = v48;
            *(uint64_u *)&local_408[120] = 0;
            *(uint32_u *)&local_408[160] = 0xbf800000;
            *(uint32_u *)&local_408[152] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_428)), 0);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_428)), v9);
            sub_14087ac80(((struct class_1466e16d8 *)(local_428)), 0);
            sub_1405c5f30(v46, ((struct s_140003340_34 *)(local_428)), ((struct class_1461bf888 *)(local_588)));
            return;
        }
    }
    *(ptr_u *)local_588 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_568)));
    *(ptr_u *)local_588 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_588[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_568)));
    v49 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_568[112] = 0;
    *(uint64_u *)&local_568[136] = v49;
    *(uint64_u *)&local_568[120] = 0;
    *(uint32_u *)&local_568[160] = 0xbf800000;
    *(uint32_u *)&local_568[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_588)), 0);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_588)), v9);
    sub_14087ac80(((struct class_1466e16d8 *)(local_588)), 0);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_428))->ctor_8(((struct s_140003340_34 *)(local_588)), 0);
    sub_140f20540(v46, ((struct class_1461bf888 *)(local_4b8)), ((struct class_14641c458 *)(local_428)));
    sub_140f20b70(((struct class_1461bf888 *)(v47)), ((struct class_1461bf888 *)(local_4b8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_428))->dtor();
    return;
}

void sub_1434644c0(struct class_146409210 *a1)
{
    void *v1, *v2;
    uint32_t local_41c;
    uint8_t local_418[148];
    uint8_t local_290[24];
    uint8_t local_278[392];
    uint8_t local_f0[216];

    sub_14179acf0(((struct class_146408de0 *)(a1)));
    v1 = (void *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x3b0_64 + 156)))) + 8144);
    sub_14155f490(v1, ((uint64_t)(sub_143463be0)), a1);
    sub_1409e5b40(v1, ((uint64_t)(sub_143463bf0)), a1);
    v2 = ((char *)((void *)a1)) + 736;
    sub_141799790(((struct class_146408de0 *)(a1)), ((struct s_14048a690_39 *)(v2)));
    sub_1452a2590(((struct s_1452a2590_0 *)(local_418)));
    *(uint32_u *)&local_418[144] = 0x564bd921;
    sub_140fc3930(((struct s_1400ff690_0 *)(local_418)), ((struct s_1401013c0_1 *)(v2)));
    sub_140908a10(((struct s_140908a10_0 *)(local_278)), 0, 102, 7000, ((uint64_t)(local_418)), 1, 1);
    local_41c = 0xffffffff;
    sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x3b0_64)), &local_41c, ((struct s_1401013c0_1 *)(local_278)), 1);
    sub_1452a2430(local_f0);
    sub_1452a2430(local_290);
    return;
}

void sub_1434645c0(struct class_146409210 *a1)
{
    uint8_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x3c0_8 & 2) != 0) {
        sub_140a00d80(((struct s_140030170_0 *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x3b0_64 + 156)))) + 8144)), 0);
    }
    sub_141797b50(((struct class_146408de0 *)(a1)));
    if ((uint8_t)sub_141797a40(((struct class_146409f00 *)(a1))) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    v1 = a1->f0x3c0_8;
    if ((v1 & 2) == 0 && (v1 & 1) == 0) {
        sub_143463e10(((struct s_143463da0_0 *)(a1)));
    }
    sub_144ecf9b0(); return;
}

void sub_143464640(struct class_146409210 *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x3b0_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 944);
    }
    a1->f0x3b0_64 = 0;
    ((struct class_146408de0 *)((struct class_146408de0 *)a1))->dtor(); return;
}
