#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140986050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140986260.h"
#include "americas/src/sub_story/game/audio/audio_140986280.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/vfx/vfx_14141c660.h"
#include "americas/src/sub_story/game/vfx/vfx_1415014f0.h"
#include "americas/src/sub_story/game/scene/scene_14166ac50.h"
#include "americas/src/sub_story/game/renderer/renderer_14175cdf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142555dd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_140986050(struct s_140986050_0 *a1, struct s_140986050_1 *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5;
    int8_t v6;
    struct s_140986050_32 *v7;

    if (__builtin_expect(!!((uint8_t)sub_140986130(a1, a2) == 0), 0)) {
        if ((int8_t)a1->f0x110_8 < 0) {
            sub_14166ac50(a1); return;
        }
        sub_141501520(a1); return;
    }
    v1 = a1->f0x18_64;
    v2 = v1 == 0 ? v1 : v1 + 28;
    if (__builtin_expect(!!(*(uint8_t *)(v2 + 14) == 1), 0)) {
        v3 = sub_14175cdf0(a2, 0x3ee09735);
        v4 = a1->f0x110_32;
        if (((uint8_t)((v4 & 0x40) >> 6) | ((uint8_t)v3 ^ 1)) == 0) {
            v5 = v4 | 0x40;
            a1->f0x110_32 = v5;
            v6 = v5;
        } else {
            v6 = v4;
        }
        if (v6 >= 0) {
            if (((uint8_t)v3 | ((v6 & 0x40) == 0)) == 0) {
                sub_1409861d0(a1);
                sub_14141c660(a1, 5); return;
            }
        }
    } else if (*(uint8_t *)(v2 + 15) == 1) {
        v7 = (struct s_140986050_32 *)sub_1452503a0(a2->f0x9c_32);
        if (v7 != NULL && (int8_t)v7->f0x420_8 <= -1) {
            sub_14141c660(a1, 5); return;
        }
    }
    if (__builtin_expect(!!((int8_t)a1->f0x111_8 < 0), 1)) {
        sub_14141c660(a1, 5); return;
    }
    return;
}

int32_t sub_140986130(struct s_140986130_0 *a1, struct s_1452c44c0_0 *a2)
{
    struct s_140986130_32 *v1, *v2;
    uint32_t v3, v4, v5;

    v1 = (struct s_140986130_32 *)a1->f0x18_64;
    v2 = (struct s_140986130_32 *)(v1 == NULL ? (uint64_t)v1 : (uint64_t)v1 + 28);
    v3 = v2->f0x8_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        return sub_140986190(a2, v3);
    }
    v4 = a1->f0x110_32;
    if ((v4 >> 14) & 1) {
        v5 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    } else if (((uint8_t)v4 & 4) != 0) {
        v5 = 0;
    } else if (v2->f0xc_8 == 1) {
        v5 = (v4 & 0x10) >> 4;
    } else {
        v5 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0xf8_32 < 6);
    }
    return v5;
}

int32_t sub_140986190(struct s_1452c44c0_0 *a1, uint32_t a2)
{
    struct s_140066b50_0 *v1, *v2;

    v1 = (struct s_140066b50_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_140066b50_0 *)sub_140066b50(v1, (uint64_t)a2 | 0x100000000);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

void sub_1409861d0(struct s_1409861d0_0 *a1)
{
    uint32_t v1, v3;
    struct s_1409861d0_33 *v2;
    uint64_t v4;
    void *v5;

    v1 = a1->f0x110_32;
    if (((uint8_t)v1 & 1) == 0) {
        return;
    }
    v2 = (struct s_1409861d0_33 *)sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8));
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = sub_144d9f7c0(v2->f0x9c_32);
        if (v4 == 0) {
            v3 = v1;
        } else {
            v5 = (void *)(v4 + 8144);
            sub_140986260(v5, sub_142556060, a1);
            sub_140ac7530(v5, sub_1425560d0, a1);
            sub_140986280(v5, sub_142556130, a1);
            v3 = a1->f0x110_32;
        }
    }
    a1->f0x110_32 = v3 & 0xfffffff0;
    return;
}
