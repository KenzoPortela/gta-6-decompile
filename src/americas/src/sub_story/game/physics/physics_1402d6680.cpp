#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140178200.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/text/text_14519eaa0.h"
#include "americas/src/sub_story/game/audio/audio_14519eab0.h"
#include "americas/src/sub_story/game/peds/peds_14519ead0.h"
#include "americas/src/sub_story/game/peds/peds_1451b4050.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1402d6680(struct s_1402d6680_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_1402d6680_32 *v2;
    int8_t v5, v6;
    uint8_t local_7750[64];
    uint8_t local_7710[30448];

    __chkstk();
    if (__builtin_expect(!!(a1->f0x48_64 != 0), 1)) {
        a1->f0x3c_8 = 1;
        sub_144ecf9a0(a1->f0x14_32, ((void *)(a1->f0x18_64)));
        sub_144ecfad0(((struct s_144ecfa30_0 *)(local_7710)), ((struct s_14020ed90_0 *)(((char *)((void *)a1)) + 16)));
        v1 = a1->f0x28_64;
        sub_1402d67a0(((struct class_14647d7b0 *)(local_7750)), ((uint64_t)(sub_1451b4050(a1->f0x14_32, ((void *)(a1->f0x18_64)), 0))), v1);
        v2 = (struct s_1402d6680_32 *)a1->f0x48_64;
        VCALL(v2, 45)(v2);
        v3 = sub_14519ead0(((struct s_1401bcff0_0 *)(a1->f0x48_64)));
        a1->f0x50_8 = (a1->f0x50_8 & 0xdf) | ((uint8_t)v3 << 5);
        v4 = sub_1402d6760(a1, ((struct class_14647d7b0 *)(local_7750)));
        v5 = a1->f0x50_8;
        v6 = v5 & 0x20;
        a1->f0x50_8 = (v5 & 0xdf) | (uint8_t)((uint8_t)v4 == 0 ? (uint32_t)v6 : 32);
        ((struct class_14647d7b0 *)((struct class_14647d7b0 *)local_7750))->ctor_2((uint64_t)(v6));
        sub_144ecfa30(((struct s_144ecfa30_0 *)(local_7710)));
        a1->f0x3c_8 = 0;
    }
    return;
}

int32_t sub_1402d6760(struct s_1402d6760_0 *a1, struct class_14647d7b0 *a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x48_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 34))(v1)   != 0), 0)) {
        v2 = (void *)a1->f0x48_64;
        VCALL(v2, 33)(v2);
    }
    return sub_1402d6820(a2);
}

struct class_14647d7b0 *sub_1402d67a0(struct class_14647d7b0 *a1, uint64_t a2, uint64_t a3)
{
    ((struct class_14647d7b0 *)(a1))->ctor(a2);
    a1->f0x38_64 = a2;
    sub_1402d67e0(a1, a3, 0);
    ((void (*)(FD_ANYARGS))sub_1402d6890)(a1->f0x38_64, a1, 0);
    return a1;
}

void sub_1402d67e0(struct class_14647d7b0 *a1, uint64_t a2, uint64_t a3)
{
    ((struct class_14647b600 *)((struct class_14647b600 *)a1))->vf4(((void *)(a2)), a3); return;
}

struct class_14647d7b0 *class_14647d7b0::ctor(uint64_t a2)
{
    ((struct class_14647b600 *)((struct class_14647b600 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_14647d7b0_vtbl *)((void *)&g_14647d7b0));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_8 = 0;
    return this;
}

int32_t sub_1402d6820(struct class_14647d7b0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5, v6;
    void *v3, *v4;

    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        a1->f0x30_8 = 1;
        v2 = (uint64_t)v1 * 112;
        v3 = (void *)a1->f0x28_64;
        v4 = ((char *)(v3)) + 23;
        v5 = 0;
        v6 = 0;
        do {
            v6 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 | ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v3)) + v5 + 88)))(((uint64_t)v4 + v5) & 0xfffffffffffffff0));
            v5 = v5 + 112;
        } while (v2 != v5);
        a1->f0x30_8 = 0;
    } else {
        v6 = 0;
    }
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

void sub_1402d6890(struct s_1402d6890_0 *a1, struct class_14647d7b0 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 == a1->f0x8_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_14166a740(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 8)), v2);
        v3 = a1->f0xc_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x10_64;
    a1->f0xc_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    return;
}

void class_14647d7b0::ctor_2(uint64_t x1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5, v6;

    sub_1402d6990(((struct s_14004cb50_0 *)(this->f0x38_64)), this);
    this->vt = ((struct class_14647d7b0_vtbl *)((void *)&g_14647d7b0));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 112;
        v4 = ((char *)(v1)) + 23;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v1)) + v5 + 104);
            if (v6 != 0) {
                ((fn_t)v6)(((uint64_t)v4 + v5) & 0xfffffffffffffff0);
            }
            v5 = v5 + 112;
        } while (v3 != v5);
        v1 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void sub_1402d6990(struct s_1402d6990_0 *a1, struct class_14647d7b0 *a2)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5;

    v1 = (uint64_t)a1->f0xc_32 << 3;
    v2 = (void *)(a1->f0x10_64 + v1);
    v3 = -v1;
    v4 = v2;
    while (v3 != 0) {
        v5 = ((char *)(v4)) - 8;
        if (*(uint64_u *)v5 == (uint64_t)a2) {
            memmove(v5, v4, ((uint64_t)(((char *)(v2)) - (uint64_t)v4)));
            a1->f0xc_32 = a1->f0xc_32 - 1;
            break;
        }
        v3 = v3 + 8;
        v4 = v5;
    }
    return;
}
