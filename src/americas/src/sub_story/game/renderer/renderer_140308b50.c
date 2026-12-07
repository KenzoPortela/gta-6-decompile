#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/system/system_14213e460.h"
#include "americas/src/sub_story/game/system/system_144adb410.h"
#include "americas/src/sub_story/game/camera/camera_1451cc290.h"
#include "americas/src/sub_story/game/camera/camera_1451cc360.h"
#include "americas/src/sub_story/game/camera/camera_1451cc400.h"

void sub_140308b50(struct s_140308b60_0 *a1, struct s_140308b60_1 *a2, uint8_t a3)
{
    sub_140308b60(a1, a2, a3); return;
}

void sub_140308b60(struct s_140308b60_0 *a1, struct s_140308b60_1 *a2, uint8_t a3)
{
    uint8_t local_38[32];

    a1->f0x228_64 = 0;
    if ((a3 & 4) != 0) {
        sub_140308c10(a1);
    }
    if ((*(uint64_u *)&g_14a942d30 | *(uint64_u *)&g_14a942d20) != 0) {
        *(v256_u *)local_38 = *(v256_u *)&g_14a942d20;
        ((fn_t)*(uint64_u *)&local_38[24])(local_38, a1);
    }
    if (__builtin_expect(!!(*(uint8_t *)(a2->f0x20_64 + 24) == 0), 0)) {
        sub_144adb410(a1);
    }
    sub_140308bf0((void *)a1 + 529, (void *)a1 + 530, (void *)a1 + 544);
    return;
}

void sub_140308bf0(void *a1, void *a2, void *a3)
{
    if (__builtin_expect(!!(*(uint8_t *)a1 == 0), 1)) {
        *(uint8_t *)a2 = 1;
        *(uint8_t *)a1 = 0;
        *(uint32_u *)a3 = 0;
    }
    return;
}

void sub_140308c10(struct s_140308c10_0 *a1)
{
    struct s_140308c10_32 *v1, *v3, *v5, *v7, *v9;
    struct s_140308c10_34 *v2;
    struct s_140308c10_35 *v4;
    struct s_140308c10_36 *v6;
    struct s_140308c10_37 *v8;
    struct s_140308c10_38 *v10;
    uint16_t v11, v13;
    uint64_t v12;
    struct s_140308c10_39 *v14;

    v1 = (struct s_140308c10_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)a1->f0x200_64;
        sub_1451cc360(v1->f0x20_64, v1->f0x28_32, v2->f0x28_32, v2->f0x20_64);
        v3 = (struct s_140308c10_32 *)a1->f0x48_64;
        v4 = *(ptr_u *)(a1->f0x200_64 + 8);
        sub_1451cc360(v3->f0x20_64, v3->f0x28_32, v4->f0x28_32, v4->f0x20_64);
        v5 = (struct s_140308c10_32 *)a1->f0x48_64;
        v6 = *(ptr_u *)(a1->f0x200_64 + 16);
        sub_1451cc360(v5->f0x20_64, v5->f0x28_32, v6->f0x28_32, v6->f0x20_64);
        v7 = (struct s_140308c10_32 *)a1->f0x48_64;
        v8 = *(ptr_u *)(a1->f0x200_64 + 24);
        sub_1451cc360(v7->f0x20_64, v7->f0x28_32, v8->f0x28_32, v8->f0x20_64);
        v9 = (struct s_140308c10_32 *)a1->f0x48_64;
        v10 = *(ptr_u *)(a1->f0x200_64 + 32);
        sub_1451cc360(v9->f0x20_64, v9->f0x28_32, v10->f0x28_32, v10->f0x20_64);
    }
    v11 = a1->f0x40_16;
    if (v11 == 0) {
        return;
    }
    v12 = 0;
    v13 = v11;
    do {
        v14 = *(ptr_u *)(a1->f0x38_64 + (v12 << 3));
        if (v14 != NULL && v14->f0xc_32 == 0) {
            sub_140308d10(v14);
            v13 = a1->f0x40_16;
        }
        v12 = v12 + 1;
    } while (v12 < v13);
    return;
}

void sub_140308d10(struct s_140308d10_0 *a1)
{
    struct s_140308e70_1 *v1;
    struct s_140308e70_0 *v2;
    struct s_140308d50_0 *v3;

    v1 = (struct s_140308e70_1 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140308e70_0 *)a1->f0x50_64;
    if (v2 != NULL) {
        sub_140308e70(v2, v1);
    }
    v3 = (struct s_140308d50_0 *)a1->f0x58_64;
    if (v3 != NULL) {
        sub_140308d50(v3, a1->f0x30_64); return;
    }
    return;
}

void sub_140308d50(struct s_140308d50_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (a1->f0x190_16 != 0) {
        v1 = 0;
        do {
            sub_140308da0(*(uint64_u *)(a1->f0x188_64 + (v1 << 3)), a2);
            v1 = v1 + 1;
        } while (v1 < a1->f0x190_16);
    }
    return;
}

void sub_140308da0(void *a1, uint64_t a2)
{
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[32];

    local_30 = a2;
    if (a2 != 0) {
        local_28 = (uint64_t)&local_30;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_14213e460;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1451cc290(a1, local_20);
    }
    return;
}

uint64_t class_1466d1df0__vf4(void)
{
    return (uint64_t)&g_146dcf250;
}

uint64_t class_1466d2390__vf4(void)
{
    return (uint64_t)&g_146dd0020;
}

uint64_t class_1466d1ac0__vf4(void)
{
    return (uint64_t)&g_146dce290;
}

int8_t sub_140308e20(struct s_140308e20_0 *a1, struct s_140308e40_1 *a2)
{
    sub_140308e40((uint64_t)*(uint32_u *)a1->f0x8_64 * 88 + *(uint64_u *)a1->f0x0_64, a2);
    return 1;
}

void sub_140308e40(struct s_140308e40_0 *a1, struct s_140308e40_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = a1->f0x48_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x40_64;
    v3 = a2->f0x28_32;
    v4 = 0;
    while (*(uint32_u *)(v2 + (v4 << 2)) != v3) {
        v4 = v4 + 1;
        if (v1 == v4) {
            return;
        }
    }
    a2->f0x2c_32 = a1->f0x50_32;
    return;
}

void sub_140308e70(struct s_140308e70_0 *a1, struct s_140308e70_1 *a2)
{
    struct s_1451cc400_0 *v1;
    uint64_t v2;
    struct s_140308e70_32 *v3;

    sub_1451cc400(a1->f0x30_64, a2);
    sub_1451cc400(a1->f0x38_64, a2);
    v1 = (struct s_1451cc400_0 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1451cc400(v1, a2);
    }
    if (a1->f0x2d0_16 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x2c8_64 + (v2 << 3));
            sub_1451cc360(a2->f0x20_64, a2->f0x28_32, v3->f0x28_32, v3->f0x20_64);
            v2 = v2 + 1;
        } while (v2 < a1->f0x2d0_16);
    }
    return;
}
