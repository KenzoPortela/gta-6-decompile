#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a5cd00.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/animation/animation_140073540.h"
#include "americas/src/sub_story/game/animation/animation_1400735c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a5d2c0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/physics/physics_1416b0b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/physics/physics_1454538e0.h"

int8_t sub_140a5cd00(struct s_140a5cd00_0 *a1)
{
    uint64_t v1;
    struct s_14087e0f0_0 *v2;

    sub_140a5ceb0(a1);
    if (a1->f0x7d0_64 == 0) {
        return 0;
    }
    v1 = sub_140a5cdb0(a1);
    v2 = (struct s_14087e0f0_0 *)a1->f0x7d0_64;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        sub_140a5cd70(v2);
        return 1;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14087e0f0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
    }
    a1->f0x7d0_64 = 0;
    return 0;
}

void sub_140a5cd70(struct s_140a5cd70_0 *a1)
{
    struct s_140a5cf70_1 *v1;

    sub_140a5ce20(a1);
    v1 = (struct s_140a5cf70_1 *)a1->f0x78_64;
    if (v1 == NULL) {
        return;
    }
    sub_140a5cf70((void *)a1 + 160, v1); return;
}

int8_t sub_140a5cdb0(struct s_140a5cdb0_0 *a1)
{
    uint8_t v1;
    struct s_140a5cdb0_32 *v2;
    uint32_t v3;

    if (__builtin_expect(!!((a1->f0x211_8 & 0x20) != 0), 0)) {
        v1 = 1;
    } else {
        v2 = (struct s_140a5cdb0_32 *)sub_144eda390(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v2 != NULL) {
            sub_1400735c0(&g_14ab43058);
            v3 = v2->f0x24_32;
            ((uint64_t (*)(FD_ANYARGS))sub_140073540)(&g_14ab43058,   &v2);
            if (v3 != 0) {
                return 0;
            }
        }
        v1 = (a1->f0x21a_8 & 1) == 0;
    }
    return v1;
}

void sub_140a5ce20(struct s_140a5ce20_0 *a1)
{
    void *v1;
    struct s_140a5ce20_32 *v2;
    struct s_1454538e0_0 *v3;
    uint64_t local_20;

    v1 = (void *)a1->f0x18_64;
    local_20 = (uint64_t)v1;
    if (a1->f0x14_32 == 0) {
        return;
    }
    do {
        v2 = *(ptr_u *)v1;
        if (__builtin_expect(!!(v2->f0x0_32 != a1->f0x70_32), 0)) {
            if (v2->f0x19_8 == 1 && *(uint32_u *)&g_14abbef44 >= v2->f0x1c_32) {
                sub_1416b0b90(a1, &local_20, 1);
                v1 = (void *)local_20;
                continue;
            }
        }
        v3 = (struct s_1454538e0_0 *)v2->f0x10_64;
        if (v3 != NULL) {
            sub_1454538e0(v3, a1->f0x78_64, a1->f0x8_64 == (uint64_t)v2);
            v1 = v1 + 8;
            local_20 = (uint64_t)v1;
        }
    } while ((uint64_t)v1 != ((uint64_t)a1->f0x14_32 << 3) + a1->f0x18_64);
    return;
}

void sub_140a5ceb0(struct s_140a5ceb0_0 *a1)
{
    uint32_t v1;
    struct s_140a5ceb0_32 *v2;
    struct s_140e49850_0 *v3, *v5;
    uint64_t v4, v6;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_140a5ceb0_32 *)sub_144db7b80(v1);
    if (v2 == NULL || (v2->f0x16_8 & 0x40) == 0) {
        v3 = (struct s_140e49850_0 *)a1->f0x648_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_140e49880(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 48);
            a1->f0x648_64 = 0;
        }
        return;
    }
    v4 = sub_144da28f0(v1);
    v5 = (struct s_140e49850_0 *)a1->f0x648_64;
    v6 = ((uint64_t)(uint8_t)v4 << 1) + 5;
    if (v5 == NULL) {
        v5 = (struct s_140e49850_0 *)sub_144f97130(48);
        if (v5 != NULL) {
            sub_140e49850(v5);
        }
        a1->f0x648_64 = (uint64_t)v5;
    }
    sub_140e49910(v5, 0x9eaf445, v6, 0); return;
}

void sub_140a5cf70(struct s_140a5cf70_0 *a1, struct s_140a5cf70_1 *a2)
{
    uint32_t v1;
    void *v2;
    struct s_140a5cf70_32 *v3;
    uint8_t local_b0[144];

    if (__builtin_expect(!!(a1->f0x160_8 != 1), 1)) {
        return;
    }
    if (a1->f0x50_64 == 0) {
        return;
    }
    v1 = a1->f0x110_32;
    if ((uint8_t)sub_1451565c0(v1, a1->f0x128_32) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0xb8_64))(((uint64_t)a1 + 119) & 0xfffffffffffffff0)   != 0) {
            v2 = (void *)a1 + 208;
            ((fn_t)a1->f0x50_64)(local_b0, ((uint64_t)a1 + 15) & 0xfffffffffffffff0);
            sub_140f20b70(v2, local_b0);
        }
    }
    if (a1->f0x161_8 == 1) {
        if ((uint8_t)sub_1451565c0(a1->f0x110_32, a1->f0x128_32) != 0) {
            v3 = (struct s_140a5cf70_32 *)sub_144fa1860(a2->f0x9c_32);
            if (v3 != NULL) {
                v3->f0xe64_8 = v3->f0xe64_8 | 4;
            }
        }
    }
    return;
}
