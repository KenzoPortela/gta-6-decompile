#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ae2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

struct class_1465d1070 *sub_1442ae2a0(void)
{
    struct class_1465d1070 *v1;

    v1 = (struct class_1465d1070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465d1070 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442ae2d0(uint64_t a1, struct class_1465d1070 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d1070 *)(a2))->ctor(); return;
}

struct class_1465d1070 *class_1465d1070::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465d1070_vtbl *)((void *)&g_1465d1070));
    this->f0x14_8 = 1;
    this->f0x18_64 = 0;
    this->f0x10_32 = 0xe22e9b43;
    return this;
}

struct class_1465d1070 *class_1465d1070::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_1465d1070::vf1(struct s_1442ae340_1 *a2)
{
    struct s_1442ae340_32 *v1;
    struct s_1442ae340_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1442ae340_32 *)a2->f0x10_64;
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
            ((struct class_1465d0d20 *)((struct class_1465d0d20 *)v11))->ctor(a2, this);
            return (uint64_t)v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int8_t class_1465d1070__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x524fba2d);
}

void *class_1465d1070__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x524fba2d;
    return a2;
}

struct class_14659e650 *class_1465d1070__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cd8058));
}

struct class_1465d0d20 *class_1465d0d20::ctor(void *a2, struct class_1465d1070 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, a2);
    this->vt = ((struct class_1465d0d20_vtbl *)((void *)&g_1465d0d20));
    this->f0x18_64 = 0;
    return this;
}

int8_t class_1465d0d20__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x8350747e) | (a2 == 0x35bc5ec8);
}

void *class_1465d0d20__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x35bc5ec8;
    return a2;
}

uint64_t class_1465d0d20::vf4()
{
    struct s_1442ae4c0_32 *v1;
    struct s_1442ae4c0_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1442ae4c0_34 *v7;

    v1 = (struct s_1442ae4c0_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442ae4c0_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_14020e2e0_33 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            v1 = (struct s_1442ae4c0_32 *)VCALL(v7, 0)(v7, 0x24e7293a);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v1 = (struct s_1442ae4c0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(v7->f0x20_64)), 0);
                this->f0x18_64 = (uint64_t)v1;
                return (uint64_t)v1;
            }
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_1442ae4c0_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return (uint64_t)v1;
}

int8_t class_1465d0d20::vf5()
{
    struct s_1442ae540_33 *v1;
    struct s_1442ae540_34 *v2;
    struct s_1442ae540_35 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7;
    struct s_1442ae540_36 *v8;
    struct s_1442ae540_32 *v9, *v10;
    struct s_140264ac0_0 *v11;
    uint8_t local_39;

    if (this->f0x18_64 == 0) {
        return 1;
    }
    v1 = (struct s_1442ae540_33 *)this->f0x8_64;
    if (v1->f0x18_64 != 0) {
        v2 = (struct s_1442ae540_34 *)this->f0x10_64;
        if (v2 != NULL) {
            v3 = (struct s_1442ae540_35 *)v2->f0x20_64;
            do {
                v4 = v3->f0xc_32;
                if (v4 == 0) goto continue_b9;
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                    if (v8 == NULL) goto continue_b8;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x24e7293a)   != 0) {
                        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v1->f0x18_64)), ((struct s_1400704c0_1 *)(v8->f0x20_64))) != 0) goto L_b12;
                        return 1;
                    }
                continue_b8:
                    v7 = v7 + 8;
                } while (v6 != v7);
            continue_b9:
                v3 = (struct s_1442ae540_35 *)v3->f0x28_64;
            } while (v3 != NULL);
        }
    }
L_b12:
    v9 = (struct s_1442ae540_32 *)sub_144eda700(*(uint32_u *)(this->f0x18_64 + 156));
    if (v9 != NULL) {
        v9->f0x10d28_32 = v1->f0x10_32;
    }
    if (v1->f0x14_8 == 1) {
        v10 = (struct s_1442ae540_32 *)sub_144e6ea40(*(uint32_u *)(this->f0x18_64 + 156));
        if (v10 != NULL) {
            v11 = (struct s_140264ac0_0 *)sub_144e6e9f0(v10);
            local_39 = 1;
            sub_140264ac0(v11, 0x3c1ef7917, &local_39, 5);
        }
    }
    return 1;
}

uint64_t class_1465d0d20::vf6()
{
    struct s_1442ae640_32 *v1;

    v1 = (struct s_1442ae640_32 *)this->f0x18_64;
    if (v1 != NULL) {
        v1 = (struct s_1442ae640_32 *)sub_144eda700(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1409a1630(*(uint64_u *)(((char *)((void *)v1)) + 8));
        }
    }
    return (uint64_t)v1;
}

void class_1465d1070::dtor()
{
    void *v1;

    this->vt = ((struct class_1465d1070_vtbl *)((void *)&g_1465d1070));
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
