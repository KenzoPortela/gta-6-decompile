#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143602540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/streaming/streaming_143064290.h"
#include "americas/src/sub_story/game/streaming/streaming_1430642c0.h"
#include "americas/src/sub_story/game/peds/peds_143602510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14598e730.h"
#include "americas/src/sub_story/game/peds/peds_14598e940.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1c420.h"

uint64_t class_14647a5d0::vf1(void *a2)
{
    struct s_143602540_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
            ((struct class_1464788d0 *)((struct class_1464788d0 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_14647a5d0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x3855d2ec);
}

void *class_14647a5d0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3855d2ec;
    return a2;
}

void *sub_143602630(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb1094316;
    return a2;
}

struct class_1464788d0 *class_1464788d0::ctor(struct class_14647a5d0 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1464788d0_vtbl *)((void *)&g_1464788d0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_64 = 0;
    this->f0x38_8 = 0;
    return this;
}

int8_t class_1464788d0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x628491f7) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1464788d0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x628491f7;
    return a2;
}

void *sub_1436026b0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe0584f98;
    return a2;
}

struct class_1464788d0 *class_1464788d0::vf3(uint32_t a2)
{
    struct s_1436026c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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

void class_1464788d0::sub_143602790()
{
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 136))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_148ef97a8); return;
}

void *class_1464788d0::vf8()
{
    void *v1;

    v1 = (void *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x628491f7)   != 0) {
            VCALL(v1, 12)(v1);
        }
    }
    return v1;
}

uint64_t class_1464788d0::vf12()
{
    struct s_145302dc0_1 *v1;
    struct s_14598f3a0_0 *v2;
    uint64_t v3;

    v1 = (struct s_145302dc0_1 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_14598f3a0_0 *)sub_143602880(this);
        if (v2 != NULL) {
            v3 = sub_1436028c0(((void *)(this->f0x10_64)));
            sub_14598f3a0(v2, v1, sub_14523f890(((void *)(this->f0x10_64))), (uint8_t)v3, 0);
            return ((uint64_t)(sub_143602900(this)));
        }
        v1 = (struct s_145302dc0_1 *)v2;
    }
    return (uint64_t)v1;
}

void *sub_143602880(struct class_1464788d0 *a1)
{
    struct s_14598f6c0_0 *v1;

    v1 = (struct s_14598f6c0_0 *)a1->f0x30_64;
    if (v1 == NULL) {
        v1 = (struct s_14598f6c0_0 *)sub_144f97130(560);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_14598f6c0(v1);
        }
        a1->f0x30_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

int8_t sub_1436028c0(void *a1)
{
    struct s_1436028c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1436028c0_32 *)sub_1406d1f40(a1);
    if (v1 != NULL) {
        v2 = VCALL(v1, 0)(v1, 0x29122bf0);
        if ((uint8_t)v2 != 0) {
            return v1->f0x128_8;
        }
    }
    return 0;
}

void *sub_143602900(struct class_1464788d0 *a1)
{
    uint64_t local_20;
    uint64_t local_18;

    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 136))), *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + 156), a1, *(uint32_u *)&g_148ef97a8);
    local_18 = 0;
    local_20 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_143602970)), 0, &local_18)));
    return (void *)sub_140bdcb40(((struct s_14016e410_0 *)(a1)), &local_20);
}

int8_t sub_143602970(struct s_143602970_0 *a1)
{
    struct s_143602970_32 *v1, *v3;
    struct s_143602970_33 *v2;
    struct s_143602970_34 *v4;

    v1 = (struct s_143602970_32 *)sub_14523f8e0(((void *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_143602970_33 *)a1->f0x30_64;
    if (v2 == NULL) {
        return 1;
    }
    if (__builtin_expect(!!(sub_143064e30(v2->f0x1b0_32, ((struct s_1400016d0_33 *)(v2->f0x1b8_64))) != 0), 0)) {
        return 1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x29122bf0)   == 0) {
        return 1;
    }
    v3 = (struct s_143602970_32 *)v1->f0x108_64;
    if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 285 && (v3->f0x325_8 & 0x10) != 0) {
        v4 = (struct s_143602970_34 *)v3->f0x230_64;
        if (v4 != NULL && v4->f0x48_32 != 0) {
            sub_143064290(v2, v4);
        }
    }
    return 1;
}

void class_1464788d0::ctor_2()
{
    struct s_145a1c890_0 *v1;

    this->vt = ((struct class_1464788d0_vtbl *)((void *)&g_1464788d0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    v1 = (struct s_145a1c890_0 *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_145a1c890)(v1, 40);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    this->f0x30_64 = 0;
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
