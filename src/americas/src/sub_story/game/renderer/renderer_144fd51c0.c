#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/scene/scene_1401288d0.h"
#include "americas/src/sub_story/game/scene/scene_1401288e0.h"
#include "americas/src/sub_story/game/scene/scene_140128b60.h"
#include "americas/src/sub_story/game/scene/scene_140128b90.h"
#include "americas/src/sub_story/game/scene/scene_140128ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/scene/scene_140639a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/peds/peds_14399da10.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/scene/scene_1456b56d0.h"

void sub_144fd51c0(struct s_144fd51c0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t v1, v4, v9, v10, v12, v13;
    struct s_1401288e0_1 *v2;
    uint32_t v3, v6, v7;
    struct s_144fd51c0_32 *v5;
    void *v8;
    uint8_t v11;
    uint8_t local_48[8];

    v1 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462ea990__vf2), 0)) {
        v2 = (struct s_1401288e0_1 *)((fn_t)v1)(a1);
    } else {
        v3 = a1->f0xc0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return;
        }
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            return;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            return;
        }
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) {
            return;
        }
        v2 = (struct s_1401288e0_1 *)((uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64);
    }
    if (v2 == NULL) {
        return;
    }
    sub_144fd53d0(a1);
    v8 = (void *)a1->f0x0_64;
    *(uint32_u *)&local_48[4] = a3;
    v9 = *(uint64_u *)(v8 + 24);
    if (__builtin_expect(!!(v9 != (uint64_t)class_1462ea990__vf3), 0)) {
        ((fn_t)v9)(a1, local_48);
        v8 = (void *)a1->f0x0_64;
    } else {
        *(uint32_u *)local_48 = a1->f0x218_32;
    }
    v10 = a7;
    v11 = a6;
    v12 = sub_144fd5390(a1->f0x50_32);
    v13 = *(uint64_u *)(v8 + 80);
    if (__builtin_expect(!!(v13 != (uint64_t)class_1462ea990__vf10), 0)) {
        ((fn_t)v13)(a1, v2, local_48, a2, a4, a5, v11, v10);
    } else {
        class_1462ea990__vf10((struct class_1462ea990 *)a1, v2, local_48, a2, a4, a5, v11, v10);
    }
    if ((uint8_t)v12 != (uint8_t)sub_144fd5390(a1->f0x50_32)) {
        a1->f0x1c4_32 = *(uint32_u *)&g_14abbef40;
    }
    if ((uint8_t)a2 == 0) {
        return;
    }
    sub_144fd53e0(a1, v2, local_48, *(uint32_u *)&local_48[4], v10);
    return;
}

int8_t sub_144fd5390(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144fd53c0();
    v2 = sub_144dc06d0(a1, (uint32_t)v1);
    return (uint32_t)v2 < *(uint32_u *)&g_14a943ddc;
}

int32_t sub_144fd53c0(void)
{
    return *(uint32_u *)&g_14a955174;
}

void sub_144fd53d0(struct s_144fd53d0_0 *a1)
{
    if (a1->f0x23f_8 != 0) {
        sub_140128ea0(a1); return;
    }
    return;
}

void sub_144fd53e0(struct s_144fd53e0_0 *a1, struct s_144fd53e0_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_144fd53e0_32 *v1;
    uint8_t v2, v4, v5, v6;
    uint32_t v3;
    bool v7;
    uint64_t v8, v9, v11;
    void *v10;

    v1 = (struct s_144fd53e0_32 *)a5;
    v2 = a1->f0x215_8;
    v3 = a4;
    if ((((int32_t)a4 > 0) | ((v2 & 0x10) >> 4)) == 0) {
        v4 = v2 | 0x10;
        a1->f0x215_8 = v4;
        v5 = v4;
    } else {
        v5 = v2;
    }
    v6 = a2->f0x30_8;
    if (__builtin_expect(!!(v6 != 3), 0)) {
        if (v6 != 2 || (*(uint8_t *)(a3 + 1) & 4) == 0) {
            return;
        }
    } else {
        v7 = v1 == NULL;
        if (v7) {
            v8 = a4;
        } else if ((v5 & 0x20) != 0) {
            v8 = a4;
        } else {
            v9 = sub_144fd5540(v1, a2, (uint32_t)a4);
            a1->f0x215_8 = (a1->f0x215_8 & 0xdf) | ((uint8_t)v9 << 5);
            v8 = __clobbered_r9;
        }
        if (__builtin_expect(!!((*(uint8_t *)a3 & 1) != 0), 0)) {
            v10 = (void *)a1 + 196;
            a1->f0x20c_32 = ((int32_t)a4 < 2) | (a1->f0x20c_32 & 0xfffffffe);
            if (v7) {
                sub_144fd5630(v10, a2, (uint32_t)a4, 1, 1);
                v8 = __clobbered_r9;
            } else {
                sub_140128b90(v10, a2, v1);
                v8 = __clobbered_r9;
            }
        }
        if (__builtin_expect(!!((*(uint8_t *)(a3 + 1) & 4) == 0), 1)) {
            return;
        }
        a2 = (struct s_144fd53e0_1 *)sub_1402096b0(a2, 0, 0, v8);
        if (a2 == NULL) {
            return;
        }
        if (!v7) {
            v11 = sub_144f20050(v1->f0x9c_32);
            if (v11 != 0) {
                v3 = (uint32_t)sub_144ef41e0(v11 + 24, a2);
            }
        }
    }
    sub_1401288d0(a1, a2, v3); return;
}

int32_t sub_144fd5540(struct s_14399da10_0 *a1, struct s_144fd5540_1 *a2, uint32_t a3)
{
    uint8_t local_88[95];

    if (__builtin_expect(!!((uint8_t)sub_144fd55e0(a2->f0x9c_32) != 0), 0)) {
        *(v256_u *)&local_88[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_88[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        *(uint16_u *)&local_88[92] = 0;
        *(uint8_t *)&local_88[94] = 0;
        sub_144fd5630(local_88, a2, a3, 1, 1);
        return sub_140128b60(a1, a2, *(uint8_t *)&local_88[49], a3);
    }
    return 0;
}
