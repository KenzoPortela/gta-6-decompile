#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143616c80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/renderer/renderer_14030bd60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146475a70 *sub_143616c80(void)
{
    struct class_146475a70 *v1;

    v1 = (struct class_146475a70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_146475a70_vtbl *)((void *)&g_146475a70));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

void sub_143616cc0(uint64_t a1, struct class_146475a70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_146475a70_vtbl *)((void *)&g_146475a70));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_146475a70 *class_146475a70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_146475a70::vf1(struct s_143616d10_1 *a2)
{
    struct s_143616d10_32 *v1;
    struct s_143616d10_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_143616d10_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
            ((struct class_146475a10 *)((struct class_146475a10 *)v11))->ctor(a2, this);
            return (uint64_t)v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int8_t class_146475a70__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x854faaf6);
}

void *class_146475a70__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x854faaf6;
    return a2;
}

struct class_14659e650 *class_146475a70__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b58c40));
}

struct class_146475a10 *class_146475a10::ctor(void *a2, struct class_146475a70 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, a2);
    this->vt = ((struct class_146475a10_vtbl *)((void *)&g_146475a10));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}

int8_t class_146475a10__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x8350747e) | (a2 == 0xf7707b8d);
}

void *class_146475a10__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf7707b8d;
    return a2;
}

struct class_146475a10 *class_146475a10::vf3(uint32_t a2)
{
    struct s_143616e90_32 *v1;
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

uint64_t class_146475a10::vf4()
{
    struct s_143616f60_32 *v1;
    uint32_t v2, v8, v11, v12;
    void *v3, *v6, *v7, *v10;
    uint64_t v4, v5, v9, v13;

    v1 = (struct s_143616f60_32 *)this->f0x8_64;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 == NULL) goto continue_b11;
        v7 = (void *)VCALL(v6, 1)(v6);
        VCALL(v7, 5)(v7);
        v8 = this->f0x1c_32;
        if (v8 != this->f0x18_32) {
            v9 = v8;
            v10 = (void *)this->f0x20_64;
        } else {
            v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
            v10 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
            v12 = this->f0x1c_32;
            if (v12 != 0) {
                memcpy(v10, ((void *)(this->f0x20_64)), (uint64_t)v12 << 3);
            }
            v13 = this->f0x20_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            this->f0x20_64 = (uint64_t)v10;
            this->f0x18_32 = v11;
            v9 = this->f0x1c_32;
        }
        v1 = (struct s_143616f60_32 *)(uint64_t)(uint32_t)v9;
        this->f0x1c_32 = v9 + 1;
        *(ptr_u *)(((char *)(v10)) + ((uint64_t)v1 << 3)) = v7;
    continue_b11:
        v5 = v5 + 8;
    } while (v4 != v5);
    return (uint64_t)v1;
}

int8_t class_146475a10::vf5()
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            VCALL(v6, 8)(v6);
            v5 = v5 + 8;
        } while (v4 != v5);
        v2 = this->f0x1c_32 != 0;
    }
    return v2;
}

void class_146475a10::vf6()
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 9)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void class_146475a10::ctor_2()
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_146475a10_vtbl *)((void *)&g_146475a10));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor_2(); return;
}

void class_146475a70::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_146475a70_vtbl *)((void *)&g_146475a70));
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x18_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x14_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x14_32 = 0;
    v5 = this->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
