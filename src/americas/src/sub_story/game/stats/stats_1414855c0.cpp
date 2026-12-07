#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/stats/stats_1403504d0.h"
#include "americas/src/sub_story/game/stats/EntryCost.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_1414855c0(void *a1)
{
    void *v1;
    struct s_141485670_0 *v2;
    uint64_t v3;

    v1 = ((char *)(a1)) + 320;
    if (*(uint32_u *)v1 != 0) {
        v2 = ((struct s_141485670_0 *)(((char *)(a1)) + 128));
        v3 = 0;
        do {
            sub_141485620(((struct s_141485620_0 *)(a1)));
            sub_141485640(v2);
            v3 = v3 + 1;
            a1 = ((char *)(a1)) + 16;
            v2 = ((struct s_141485670_0 *)(((char *)((void *)v2)) + 24));
        } while (v3 < *(uint32_u *)v1);
    }
    *(uint32_u *)v1 = 0;
    return;
}

uint64_t sub_141485620(struct s_141485620_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141485740)(a1)));
    a1->f0x8_64 = 0;
    return v1;
}

void sub_141485640(struct s_141485670_0 *a1)
{
    struct s_141485640_32 *v1;

    for (;;) {
        v1 = (struct s_141485640_32 *)sub_141485670(a1);
        if (v1 == NULL) break;
        VCALL(v1, 0)(v1, 0);
    }
    return;
}

struct s_141485670_16 *sub_141485670(struct s_141485670_0 *a1)
{
    struct s_141485670_16 *v1;
    uint64_t v2;

    v1 = (struct s_141485670_16 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_64;
        a1->f0x0_64 = v2;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            a1->f0x8_64 = 0;
        }
        v1->f0x18_64 = 0;
        a1->f0x10_32 = a1->f0x10_32 - 1;
    }
    return v1;
}

struct class_1465b5ac0 *sub_1414856a0(struct class_1465b5ac0 *a1, uint32_t a2)
{
    ((struct class_1465b5ac0 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 144);
    }
    return a1;
}

uint64_t class_1465b5ac0::dtor()
{
    this->vt = ((struct class_1465b5ac0_vtbl *)((void *)&g_1465b5ac0));
    return (uint64_t)&g_1465b5ac0;
}

struct class_146397350 *class_146397350::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_146203f20 *class_146203f20::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void sub_141485740(void *a1)
{
    void *v1, *v2;

    v1 = (void *)sub_1414857a0();
    v2 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (v1 == NULL) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 1, 1544, 0x2c0e5c9e);
        } else {
            VCALL(v2, 0)(v2, 0);
            sub_140093420(v1, *(uint64_u *)a1);
        }
    }
    *(uint64_u *)a1 = 0;
    return;
}

uint64_t sub_1414857a0(void)
{
    return ((uint64_t)(sub_1414e70e0()));
}
