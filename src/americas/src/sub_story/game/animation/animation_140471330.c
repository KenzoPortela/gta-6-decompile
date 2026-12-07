#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140471330.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/animation/animation_1418da340.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ccc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2780.h"

void sub_140471330(struct s_140471330_0 *a1, void *a2)
{
    uint8_t v1, v2;
    bool v3, v5, v7;
    struct s_140471510_0 *v4;
    struct s_1456c2780_0 *v6;
    struct s_140471540_0 *v8;
    struct s_140471330_32 *v9;
    struct s_1435cf450_3 *v10;
    uint32_t v11;
    struct s_1404530e0_1 *v12;
    uint64_t local_90;
    uint8_t local_88[72];

    v1 = a1->f0x18_8;
    v2 = *(uint8_t *)a2;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        return;
    }
    a1->f0x18_8 = v2;
    v3 = v2 != 0;
    if ((v1 != 0) ^ v3) {
        v4 = (struct s_140471510_0 *)sub_1404714f0((uint16_t)a1->f0x0_32);
        sub_140471510(v4, v3);
    }
    v5 = v2 == 1;
    if ((v1 == 1) ^ v5) {
        v6 = (struct s_1456c2780_0 *)sub_1404714f0((uint16_t)a1->f0x0_32);
        sub_1456c2780(v6, v5);
    }
    v7 = v2 == 3;
    if ((v1 == 3) ^ v7) {
        v8 = (struct s_140471540_0 *)sub_1404714f0((uint16_t)a1->f0x0_32);
        sub_140471540(v8, v7);
    }
    if (!((v1 == 2) ^ (v2 == 2))) {
        if (*(uint8_t *)a2 == 3 || (a1->f0x19_8 & 1) == 0) {
            return;
        }
        sub_1418da430(a1, 0); return;
    }
    if (__builtin_expect(!!(v2 != 2), 0)) {
        sub_14094fe60((void *)a1 + 8);
    } else {
        if ((a1->f0x19_8 & 0x40) == 0) {
            if (*(uint8_t *)a2 == 3 || (a1->f0x19_8 & 1) == 0) {
                return;
            }
            sub_1418da430(a1, 0); return;
        }
        if (__builtin_expect(!!(a1->f0x8_16 != 0xffff && a1->f0xa_16 != 0xffff), 0)) {
            sub_14094fe60((void *)a1 + 8);
        }
        v9 = (struct s_140471330_32 *)sub_14094ffe0(a1->f0x0_32);
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v10 = NULL;
            v11 = 0;
        } else {
            v10 = (void *)v9 + 24;
            v11 = v9->f0x60_32;
        }
        sub_14094fd90(a1, &local_90);
        sub_140950560(a1, local_88);
        v12 = (struct s_1404530e0_1 *)sub_14094ffb0(a1->f0x0_32);
        sub_1404530e0((void *)a1 + 8, v12, v10, v11, local_88, local_90, 2, 0);
    }
    if (*(uint8_t *)a2 != 3 && (a1->f0x19_8 & 1) != 0) {
        sub_1418da430(a1, 0); return;
    }
    return;
}

void *sub_1404714f0(uint16_t a1)
{
    if (a1 >= *(uint16_u *)&g_14a951d10) {
        return NULL;
    }
    return *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)a1 << 3));
}

int16_t sub_140471510(struct s_140471510_0 *a1, uint8_t a2)
{
    uint16_t v1, v2;

    if (a2 != 0) {
        v1 = 1;
    } else {
        v1 = 0xffff;
        if (a1->f0x122_16 == 0) {
            return v1;
        }
    }
    v2 = atomic_add16((uint64_t)&a1->f0x122_16, v1);
    return v1;
}

int16_t sub_140471540(struct s_140471540_0 *a1, uint8_t a2)
{
    uint16_t v1, v2;

    if (a2 != 0) {
        v1 = 1;
    } else {
        v1 = 0xffff;
        if (a1->f0x124_16 == 0) {
            return v1;
        }
    }
    v2 = atomic_add16((uint64_t)&a1->f0x124_16, v1);
    return v1;
}
