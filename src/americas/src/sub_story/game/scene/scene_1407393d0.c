#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_141feded0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_1407393d0(struct s_140739650_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3;

    if (a2 == 4) {
        return;
    }
    v1 = sub_1407394b0(a1, a2, a4);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if ((uint8_t)v1 == 0) {
            sub_140739500(a1, a2, (uint8_t)a4);
            v2 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 100;
            *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
            sub_1407394d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 216), a1); return;
        }
    } else if ((uint8_t)v1 != 0) {
        sub_140739520(a1, a2, (uint8_t)a4);
        sub_1407394d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 216), a1);
        if (__builtin_expect(!!((uint8_t)sub_1407394f0(a1, a2) == 0), 1)) {
            v3 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 100;
            *(uint32_u *)v3 = *(uint32_u *)v3 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
            sub_140739540(a1, a2); return;
        }
    }
    return;
}

int8_t sub_1407394b0(void *a1, uint32_t a2, uint32_t a3)
{
    return ((uint32_t)*(uint8_t *)(a1 + a2 + 136) >> (a3 & 7)) & 1;
}

int32_t sub_1407394d0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1407394d0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aaee8;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_145308500(a1, v3, v2);
}

int8_t sub_1407394f0(void *a1, uint32_t a2)
{
    return *(uint8_t *)(a1 + a2 + 136) != 0;
}

void sub_140739500(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + a2 + 136;
    *(uint8_t *)v1 = *(uint8_t *)v1 | (uint8_t)((uint32_t)1 << (a3 & 7));
    return;
}

void sub_140739520(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + a2 + 136;
    *(uint8_t *)v1 = *(uint8_t *)v1 & ~(uint8_t)((uint32_t)1 << (a3 & 7));
    return;
}

void sub_140739540(struct s_140739650_0 *a1, uint32_t a2)
{
    sub_140739560(a1, a2);
    sub_140739650(a1, a2); return;
}

void sub_140739560(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v4, v6, v7, v9, v10, v12;
    struct s_140739560_32 *v3;
    void *v5, *v8, *v11;
    uint32_t local_4c;
    uint8_t local_48[32];

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 2) + 4064;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        *(uint32_u *)v1 = 0x1ffff;
        return;
    }
    v3 = *(ptr_u *)&g_1499a9fe0;
    v4 = v2 & 0x1ffff;
    v5 = (void *)v3->f0x28_64;
    v6 = *(uint32_u *)(v5 + ((uint64_t)v4 << 2));
    if ((v2 ^ v6) <= 0x1ffff && (v7 = v3->f0x30_32, (v6 & v7) == v7)) {
        v8 = (void *)v3->f0x0_64;
        if (v8 != NULL) {
            v9 = v3->f0x8_32;
            v10 = v4 * v9;
            v11 = v8 + v10;
            if ((uint8_t)sub_141feded0(*(uint64_u *)(v11 + 24), *(uint64_u *)(v11 + 128)) == 0) {
                v12 = (v10 / v9) & 0x1ffff;
                local_4c = (*(uint32_u *)(v5 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
                *(ptr_u *)local_48 = &local_4c;
                *(ptr_u *)&local_48[8] = (void *)sub_1436e2560;
                *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_48);
            }
        }
    }
    *(uint32_u *)v1 = 0x1ffff;
    return;
}
