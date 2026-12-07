#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142514b00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

struct class_1461fa450 *class_1461fa450::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int8_t class_1461fa450::vf20(struct s_1404e9260_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = VCALL(a2, 0)(a2, 0xc66ad4e6);
    if ((uint8_t)v1 == 0) {
        v2 = __clobbered_rcx;
    } else {
        v2 = (uint8_t)sub_1404e92d0(this, 3, a2);
        v1 = (uint32_t)v1;
    }
    return (uint8_t)v1 & v2;
}

int8_t class_1461fa450::vf21(struct s_1404e9260_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = VCALL(a2, 0)(a2, 0xc66ad4e6);
    if ((uint8_t)v1 == 0) {
        v2 = __clobbered_rcx;
    } else {
        v2 = (uint8_t)sub_1404e92d0(this, 4, a2);
        v1 = (uint32_t)v1;
    }
    return (uint8_t)v1 & v2;
}

int8_t class_1461fa450::vf22(struct s_1404e9260_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = VCALL(a2, 0)(a2, 0xc66ad4e6);
    if ((uint8_t)v1 == 0) {
        v2 = __clobbered_rcx;
    } else {
        v2 = (uint8_t)sub_1404e92d0(this, 5, a2);
        v1 = (uint32_t)v1;
    }
    return (uint8_t)v1 & v2;
}

int8_t class_1461fa450::vf23(struct s_1404e9260_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = VCALL(a2, 0)(a2, 0xc66ad4e6);
    if ((uint8_t)v1 == 0) {
        v2 = __clobbered_rcx;
    } else {
        v2 = (uint8_t)sub_1404e92d0(this, 6, a2);
        v1 = (uint32_t)v1;
    }
    return (uint8_t)v1 & v2;
}

struct class_14659e650 *class_1461fa450__vf28(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468aadc0));
}

void sub_142514c40(struct class_1461fa450 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v3;
    struct s_1400b25e0_0 *v2;
    struct s_142514c40_32 *v4;
    struct s_142514c40_33 *v5;
    struct s_142514c40_34 *v6, *v7;

    v1 = sub_144e6ea40(a3);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v1)));
    v3 = (uint64_t)a2 << 3;
    v4 = ((struct s_142514c40_32 *)(*(ptr_u *)(a1->f0x38_64 + v3)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x676d4fcc)   != 0) {
        if (a4 == 0) {
            sub_140264ac0(v2, v4->f0x18_32, ((char *)((void *)v4)) + 32, v4->f0x1c_16); return;
        }
        sub_1402191e0(v2, v4->f0x18_32); return;
    }
    v5 = ((struct s_142514c40_32 *)(*(ptr_u *)(a1->f0x38_64 + v3)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0xfbdcae27)   == 0) {
        v5 = ((struct s_142514c40_32 *)(*(ptr_u *)(a1->f0x38_64 + v3)));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x49e5549d)   == 0) {
            v6 = ((struct s_1400c3e00_32 *)(*(ptr_u *)(a1->f0x38_64 + v3)));
            v7 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xa1194fb)   != 0 ? v6 : NULL;
            if (((v7 == NULL) | a4) == 0) {
                sub_140437e10(((struct s_140437e10_0 *)(v2)), v7->f0x18_32, 0); return;
            }
            return;
        }
        if (a4 == 0) {
            sub_1404b8950(v2, v5->f0x18_32, ((char *)((void *)v5)) + 32, v5->f0x1c_16); return;
        }
    } else if (a4 == 0) {
        sub_14017c310(v2, v5->f0x18_32, ((char *)((void *)v5)) + 32, v5->f0x1c_16); return;
    }
    sub_1400b25e0(v2, v5->f0x18_32); return;
}

int8_t class_1461fc7a0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x71b753d2) | (a2 == 0xc66ad4e6);
}

void *class_1461fc7a0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc66ad4e6;
    return a2;
}

void class_1461fa450::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_1461fa450_vtbl *)((void *)&g_1461fa450));
    v1 = this->f0x40_16;
    if (v1 == 0) {
        if (__builtin_expect(!!(this->f0x42_16 != 0), 0)) {
            v2 = this->f0x38_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(this->f0x38_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 3)(v5, 1);
            v4 = this->f0x40_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (this->f0x42_16 != 0) {
        v2 = this->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
