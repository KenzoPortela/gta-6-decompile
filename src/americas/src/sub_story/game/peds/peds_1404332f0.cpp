#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/peds/peds_140433710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144583b00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d8f70.h"
#include "americas/src/sub_story/game/camera/camera_144e73670.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/peds/peds_14526aa00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146631be0::vf10()
{
    struct s_1404332f0_32 *v1;
    void *v2;

    v1 = (struct s_1404332f0_32 *)this->f0x78_64;
    v2 = ((char *)((void *)v1)) + 56;
    sub_1404333d0(((struct s_1401851d0_1 *)(v1->f0x58_64)));
    this->vt->vf19(this);
    this->vt->vf20(this);
    sub_1404334d0(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 128)));
    sub_1404333e0(((struct class_14663bd90 *)(v2))); return;
}

void class_14658db60::vf19()
{
    struct s_140433340_35 *v1;
    void *v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        return;
    }
    v1 = (struct s_140433340_35 *)this->f0x78_64;
    v2 = ((char *)((void *)v1)) + 56;
    sub_1404333d0(((struct s_1401851d0_1 *)(v1->f0x58_64)));
    sub_140433710(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 464)), 0);
    sub_1404333e0(((struct class_14663bd90 *)(v2))); return;
}

void sub_1404333d0(struct s_1404333f0_0 *a1)
{
    sub_1404333f0(a1); return;
}

void sub_1404333e0(struct s_1404333e0_0 *a1)
{
    sub_140433450(((struct s_1401851d0_1 *)(a1->f0x20_64)), ((struct s_140433450_1 *)(a1))); return;
}

void sub_1404333f0(struct s_1404333f0_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_140433420(((void *)(a1->f0x0_64))) != 0) {
        a1->f0x8_64 = sub_144e73670();
        v1 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
    }
    return;
}

int8_t sub_140433420(void *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = WaitForSingleObject(a1, 0xffffffff);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}

void sub_140433450(struct s_140433450_0 *a1, struct s_140433450_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_140433450_32 *v3;

    v1 = sub_144e73670();
    if (__builtin_expect(!!(v1 != a1->f0x8_64), 0)) {
        return;
    }
    v2 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v2 != 1), 0)) {
        v3 = (struct s_140433450_32 *)a2->f0x10_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)v3, 1);
            sub_14526aa00(((void *)(a1->f0x0_64)));
            sub_1445d8f80(v3); return;
        }
    } else {
        v3 = (struct s_140433450_32 *)a2->f0x10_64;
        a1->f0x8_64 = 0xffffffffffffffff;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)v3, 1);
            sub_14526aa00(((void *)(a1->f0x0_64)));
            sub_1445d91f0(v3);
            sub_1445d8f80(v3); return;
        }
    }
    sub_14526aa00(((void *)(a1->f0x0_64))); return;
}

void sub_1404334d0(struct s_1404334d0_0 *a1)
{
    uint64_t v1, v6;
    uint32_t v2;
    struct s_1404334d0_32 *v3;
    void *v4, *v5;

    if (__builtin_expect(!!(a1->f0x8_64 == 0), 1)) {
        a1->f0x8_64 = 0;
        return;
    }
    v1 = 0;
    v2 = 1;
    do {
        v3 = ((struct class_146568df0 *)(*(ptr_u *)(a1->f0x0_64 + (v1 << 3))));
        if (((uint8_t)(uint64_t)v3 & 1) != 0) {
            v4 = (void *)((uint64_t)v3 & 0xfffffffffffffffe);
            v5 = (void *)VCALL(v4, 21)(v4);
            if (v5 != NULL) {
                VCALL(v5, 18)(v5);
            }
            VCALL(v4, 2)(v4);
        } else {
            VCALL(v3, 1)(v3);
            sub_14503e5c0(v3);
        }
        v6 = a1->f0x8_64;
        v1 = v2;
        v2 = v2 + 1;
    } while (v6 > v1);
    if (v6 != 0 && a1->f0x10_64 >= 2) {
        sub_144583b60(a1, a1, 0);
    }
    a1->f0x8_64 = 0;
    return;
}
