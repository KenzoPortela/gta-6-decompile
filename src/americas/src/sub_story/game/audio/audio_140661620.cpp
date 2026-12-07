#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369840.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/task/ai_1405e5ed0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_14157a570.h"
#include "americas/src/sub_story/game/stats/stats_141cb2f90.h"
#include "americas/src/sub_story/game/stats/stats_141cb3070.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_145359430.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"

void class_146685a80__vf53(struct class_146685a80 *self, struct s_140661620_1 *a2, uint32_t a3)
{
    struct s_140661620_32 *v1;
    struct s_140661620_33 *v2;
    uint32_t v3;
    void *v4;
    struct s_140661620_35 *v5;
    struct s_140661620_36 *v6;
    struct s_140661790_1 *v7;
    uint32_t local_24;

    ((struct class_1466851e0 *)((struct class_1466851e0 *)self))->vf53(((struct s_14012e780_1 *)(a2)), a3);
    if (__builtin_expect(!!(a3 != 8), 0)) {
        if (a3 != 0) {
            return;
        }
        v1 = (struct s_140661620_32 *)sub_1453d5d80(self->f0x110_32);
        if (v1 == NULL) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1450fcb50(((struct s_14023dde0_0 *)(self))) == 0), 1)) {
            v2 = (struct s_140661620_33 *)sub_1405e5f00(v1->f0x9c_32);
            if (v2 != NULL) {
                if ((uint8_t)sub_1406618e0(*(uint32_u *)(self->f0x8_64 + 104), 0) == 0) {
                    v2->f0x1da_8 = v2->f0x1da_8 | 0x10;
                }
            }
        }
        sub_1406619e0(self, &local_24);
        v3 = local_24;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = (void *)sub_144e3bfa0(v1);
            v5 = (struct s_140661620_35 *)sub_144e8f430(v4, *(uint32_u *)&g_14aae388c);
            if (v5 == NULL) {
                sub_141cb2f90(v1, v3);
                sub_141cb3070(v1, v3, 0);
            } else if (v5->f0x8_32 != v3) {
                sub_141cb3070(v1, v3, 0);
            }
        }
        if (__builtin_expect(!!(a2->f0x45c_8 != 0), 0)) {
            v6 = (struct s_140661620_36 *)sub_144f39fd0(v1->f0x9c_32);
            if (v6 != NULL) {
                v6->f0x2038_f32 = f32_max_x86(as_f32((uint32_t)sub_144883000()), 0.0f);
            }
        }
    } else {
        v7 = (struct s_140661790_1 *)sub_1453d5d80(self->f0x110_32);
        if (v7 != NULL) {
            sub_140661790(((struct s_14023dde0_0 *)(self)), v7, 0); return;
        }
    }
    return;
}

void sub_140661750(struct class_1466854c0 *a1, uint64_t a2, uint32_t a3)
{
    a1->vt->vf54(a1);
    if (__builtin_expect(!!(a3 == 8), 0)) {
        if (*(uint32_u *)(a1->f0x48_64 + 120) == 1) {
            sub_14157a570(((struct s_14023dde0_0 *)(a1)), 1); return;
        }
    }
    return;
}

uint64_t sub_140661790(struct s_140661790_0 *a1, struct s_140661790_1 *a2, uint8_t a3)
{
    struct s_140661790_32 *v1;
    struct s_140661790_35 *v2;
    struct s_140661790_33 *v3;
    void *v4;
    struct s_140661790_34 *v5;
    uint64_t v6;
    uint32_t v7, v8;
    uint8_t v9;
    uint64_t local_30;

    v1 = (struct s_140661790_32 *)a1->f0x8_64;
    v2 = (struct s_140661790_35 *)sub_1406618e0(v1->f0x68_32, 6);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_140661790_35 *)((int8_t (*)(FD_ANYARGS))sub_1406618f0)(v1, 6);
    if ((uint8_t)(uint64_t)v2 == 0) {
        v2 = (struct s_140661790_35 *)sub_140661910(((void *)(a2->f0x20_64)));
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
    }
    if (__builtin_expect(!!(a1->f0x48_64 == 0), 1)) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140661790_33 *)sub_140661930(((struct s_14023e560_33 *)(a1->f0x8_64)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = ((char *)((void *)v3)) + 16;
    } else {
        v4 = ((char *)((void *)a1)) + 1040;
    }
    sub_140240750(((struct class_1463cd830 *)(a1->f0x48_64)), &local_30, *(uint32_u *)v4, 1, 0);
    v5 = (struct s_140661790_34 *)local_30;
    if (v5 != NULL) {
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   == 2), 0)) {
            v2 = (struct s_140661790_35 *)sub_144eae890(v5->f0x110_32);
            if (v2 != NULL) goto L_b14;
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_140661790_35 *)sub_144de6230(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL || v2->f0x30_8 != 3), 1)) {
        return (uint64_t)v2;
    }
L_b14:
    if (v3 == NULL) {
        v6 = 0;
    } else {
        v6 = v3->f0x18_64;
    }
    v7 = *(uint32_u *)(a1->f0x8_64 + 104);
    v8 = (uint8_t)sub_1406618e0(v7, 7) == 0 ? (uint32_t)a3 : (uint32_t)(a3 | 2);
    v9 = (uint8_t)sub_1406618e0(v7, 8) == 0 ? v8 : (uint32_t)(uint8_t)(v8 + 4);
    sub_140369840(((struct s_1400016d0_33 *)(v2)), ((struct s_140369840_1 *)(a2)), v9, v6);
    v2 = (struct s_140661790_35 *)sub_1406663a0(a2->f0x9c_32);
    if (v2 != NULL) {
        *(uint8_t *)(((char *)((void *)v2)) + 321) = *(uint8_t *)(((char *)((void *)v2)) + 321) | 4;
    }
    return (uint64_t)v2;
}

int8_t sub_1406618e0(uint32_t a1, uint32_t a2)
{
    return (a1 >> (a2 & 0x1f)) & 1;
}

int8_t sub_1406618f0(struct s_140661930_0 *a1)
{
    bool v1;

    v1 = sub_140661930(a1) != 0;
    return v1;
}

uint64_t sub_140661910(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 17)(a1, 0x23c38c8e);
}

void *sub_140661930(struct s_140661930_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (void *)a1->f0x60_64;
        if (v1 != NULL) {
            v2 = VCALL(v1, 1)(v1);
            if (v2 == *(uint64_u *)&g_146df0bc8) {
                return v1;
            }
        }
    }
    return NULL;
}

void class_1466854c0::vf89(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_140667930(this); return;
    }
    return;
}

int32_t sub_140661980(struct s_140661980_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = -(uint32_t)a3;
    a1->f0x14_32 = (a1->f0x14_32 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & v1);
    return v1;
}

int8_t sub_1406619b0(struct s_1406619b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1->f0x7c_32 != 0), 0)) {
        v1 = a1->f0x80_32;
        v2 = sub_145228e90(*(uint8_t *)(a1->f0x48_64 + 1175));
        v3 = v1 <= (uint32_t)v2;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_1406619e0(struct class_146685a80 *a1, void *a2)
{
    uint32_t local_1c;

    sub_144882140(a1, &local_1c);
    *(uint32_u *)a2 = *(uint32_u *)(local_1c != 0 ? (uint64_t)&local_1c : a1->f0x8_64 + 112);
    return;
}
