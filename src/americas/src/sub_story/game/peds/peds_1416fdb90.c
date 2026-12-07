#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416fdb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_1416fdd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

uint64_t sub_1416fdb90(struct s_1416fdb90_0 *a1, uint64_t a2, struct s_1416fdb90_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = class_146545220__vf1_off1(a3);
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a3);
            v3 = v3 + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

uint64_t class_146545220__vf1_off1(struct s_1416fdbe0_0 *a1)
{
    struct s_1416fdbe0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1416fdbe0_32 *)sub_144db6340(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = v1->f0x288_32;
    if (v2 != 0) {
        v1 = (struct s_1416fdbe0_32 *)sub_144fcd1c0(v2);
        if (v1 != NULL) {
            return sub_1416fdc80(a1, v1);
        }
    }
    return (uint64_t)v1;
}

void sub_1416fdc30(struct s_1416fdc30_0 *a1, uint64_t a2)
{
    struct s_1416fdc30_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1416fdc30_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 213) {
        v1 = *(ptr_u *)(a1->f0x8_64 + 1696);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = *(ptr_u *)&g_1499aad60;
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t sub_1416fdc80(struct s_1416fdc80_0 *a1, struct s_1416fdc80_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_1416fdc80_32 *v3;

    sub_1416fdce0(a1);
    v1 = a2->f0x180_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14a9ec8f0;
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v1 = v4;
    }
    a1->f0x10_32 = v2;
    return v1;
}

void sub_1416fdce0(struct s_1416fdce0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1416fdce0_32 *v2;
    void *v6;
    struct s_1416fdce0_33 *v7;

    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        a1->f0x10_32 = 0x1ffff;
        return;
    }
    v2 = *(ptr_u *)&g_14a9ec8f0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        a1->f0x10_32 = 0x1ffff;
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        a1->f0x10_32 = 0x1ffff;
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        v7 = *(ptr_u *)(v6 + v3 * v2->f0x8_32 + 64);
        if (v7 != NULL && v7->f0xb0_64 == (a1->f0x8_64 & 0xfffffffffffffff0)) {
            sub_1416fdd70(v7, 0);
        }
    }
    a1->f0x10_32 = 0x1ffff;
    return;
}
