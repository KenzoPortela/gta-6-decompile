#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b2160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/scene/scene_14053c770.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/physics/physics_1416b0b90.h"
#include "americas/src/sub_story/game/physics/physics_1416b0c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f39b0.h"
#include "americas/src/sub_story/game/audio/audio_141aa3d70.h"
#include "americas/src/sub_story/game/animation/animation_1431ad150.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/camera/camera_14542c280.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

uint64_t sub_1431b2160(struct s_1431b2160_0 *a1, void *a2, uint32_t a3)
{
    uint64_t rax;
    void *v1, *v3;
    struct s_1431b2160_32 *v2;

    if (a1->f0x210_32 == 0) {
        return 0;
    }
    if (a1->f0x230_8 != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (void *)a1->f0x228_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            v3 = (void *)sub_140e40810(v2->f0x8_64, v2->f0x10_16, a3);
            if (v3 != NULL) {
                return VCALL(v3, 8)(v3, a2);
            }
        }
    }
    return 0;
}

void sub_1431b21c0(struct s_1431b21c0_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x4_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

uint64_t sub_1431b21d0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rax;
    uint64_t v1;
    struct s_1431b21d0_32 *v2;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return   rax;
    }
    rax = a1;
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a2 + (v1 << 3));
        if (v2->f0x0_32 == a3) break;
        v1 = v1 + 1;
        if (rax == v1) {
            return   rax;
        }
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1431b2200)(v2, a4);
}

void sub_1431b2200(struct s_1431b2200_0 *a1, uint32_t a2)
{
    a1->f0x19_8 = 1;
    a1->f0x1c_32 = a2 + *(uint32_u *)&g_14abbef44;
    return;
}

uint64_t sub_1431b2210(struct s_1431b2210_0 *a1, struct s_1431b2210_1 *a2)
{
    void *v1;
    struct s_1419f39b0_0 *v2;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x10_64;
        if (v1 != NULL) {
            v2 = *(ptr_u *)v1;
            if (v2 != NULL) {
                return sub_1419f39b0(v2, a2->f0x9c_32);
            }
        }
    }
    return 0;
}

void sub_1431b2240(struct s_1431b2240_0 *a1)
{
    void *v1, *v4;
    uint32_t v2, v3;
    uint64_t local_18;

    v1 = (void *)a1->f0x18_64;
    local_18 = (uint64_t)v1;
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2;
    v4 = v1;
    do {
        if (*(uint8_t *)(*(uint64_u *)v1 + 24) != 1) {
            v1 = v1 + 8;
            local_18 = (uint64_t)v1;
        } else {
            sub_1416b0b90(a1, &local_18, 0);
            v4 = (void *)a1->f0x18_64;
            v3 = a1->f0x14_32;
            v1 = (void *)local_18;
        }
    } while ((uint64_t)v1 != (uint64_t)v4 + ((uint64_t)v3 << 3));
    return;
}

void sub_1431b22b0(struct s_1431b22b0_0 *a1, struct s_1454d6430_1 *a2, struct s_14542c280_1 *a3, uint32_t a4)
{
    void *v1;

    if (a2 != NULL) {
        v1 = (void *)a1->f0x80_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
        sub_1454d6430((void *)a1 + 128, a2);
        sub_14542c280((void *)a1 + 136, a3);
        a1->f0x98_32 = a4;
        a1->f0x9c_32 = *(uint32_u *)&g_14abbef44;
    }
    return;
}

struct s_1452dfd90_0 *sub_1431b2330(struct s_1431b2330_0 *a1, void *a2, void *a3)
{
    struct s_1452dfd90_0 *v1, *v2;

    v1 = (struct s_1452dfd90_0 *)a1->f0x80_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_1452dfd90_0 *)a1->f0x80_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, (void *)a1 + 128);
        }
        a1->f0x80_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    *(uint64_u *)a2 = a1->f0x90_64;
    sub_14542c280((void *)a1 + 136, 0);
    *(uint32_u *)a3 = a1->f0x98_32;
    return v1;
}

int32_t sub_1431b23c0(struct s_1431b23c0_0 *a1, struct class_1463fa7c0 *a2, struct s_1431b23c0_2 *a3, struct s_1431b23c0_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint32_t local_2c;

    v1 = a1->f0x210_32;
    if (__builtin_expect(!!(((a4 == NULL) | (v1 == 0)) == 0 && (a4->f0x10_32 != 373 || a4->f0x150_8 == 1)), 1)) {
        if (v1 != 1) {
            v2 = v1;
        } else {
            a1->f0x210_32 = 2;
            a1->f0x214_32 = *(uint32_u *)&g_14abbef44;
            sub_1454d6430((void *)a1 + 536, a2);
            a1->f0x220_32 = (uint32_t)sub_1431ad150(a4);
            v2 = a1->f0x210_32;
        }
        v3 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        if (v2 != 2) {
            return v3;
        }
        v4 = (void *)a5;
        if (v4 != NULL) {
            sub_14053c770(&local_2c, a3->f0x9c_32);
            *(uint32_u *)v4 = (uint32_t)(uint8_t)sub_1431b2160(a1, a3, local_2c) ^ 3;
        }
        if (*(uint32_u *)&g_14abbef44 - a1->f0x214_32 >= 90) {
            sub_1431b24b0(a1);
        }
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_1431b24b0(struct s_1431b24b0_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_1416b0c40_0 *v2;

    a1->f0x210_32 = 0;
    if (__builtin_expect(!!(a1->f0x218_64 != 0), 0)) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x218_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 536);
        }
        a1->f0x218_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    v2 = (struct s_1416b0c40_0 *)a1->f0x228_64;
    if (v2 != NULL) {
        sub_1416b0c40(v2);
        a1->f0x228_64 = 0;
    }
    return;
}
