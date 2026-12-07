#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_140137970.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0ce0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_144ff0b60(struct class_1462f94e0 *a1)
{
    struct s_144f661b0_0 *v1, *v2;
    struct s_144ff0b60_32 *v3;
    uint32_t v4, v5, v6, v8, v11;
    void *v7, *v9;
    struct s_144ff0b60_33 *v10;

    v1 = (struct s_144f661b0_0 *)a1->f0x108_64;
    if (v1 != NULL) {
        if (sub_140137970(v1, 2) == 0) {
            v2 = (struct s_144f661b0_0 *)a1->f0x108_64;
            if (v2 != NULL) {
                sub_140137970(v2, 1);
            }
        }
    }
    sub_140004b40(&g_1478b1e78);
    v3 = *(ptr_u *)&g_149e24f58;
    if (v3 == NULL) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    v5 = 0;
    v6 = v4;
    do {
        v7 = (void *)v3->f0x0_64;
        v8 = v5 & 0x1ffff;
        if (((v7 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b7;
        v9 = v7 + v8 * v3->f0x8_32;
        if (sub_144ff0c50(*(uint32_u *)(v9 + 28)) == 0) goto continue_b7;
        v10 = (struct s_144ff0b60_33 *)sub_1450fb340(*(uint32_u *)(v9 + 16));
        if (v10 != NULL) {
            sub_144ff0cc0(v10->f0x9c_32);
            v6 = v3->f0xc_32;
        }
    continue_b7:
        v11 = v5 + 1;
        v5 = v11;
    } while (v5 < v6);
    sub_144d9dab0(&g_1478b1e78); return;
}

uint64_t sub_144ff0c50(uint32_t a1)
{
    return sub_144ff0c60(a1);
}

void *sub_144ff0c60(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    int64_t v5;

    v1 = *(uint16_u *)&g_1478b2210;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1478b2208;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v4 + v3 * 144;
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = v6 + 144;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 9) << 4) && *(uint32_u *)v4 == a1), 0)) {
        return v4 + 16;
    }
    return NULL;
}

void sub_144ff0cc0(uint32_t a1)
{
    struct s_144ff0cc0_32 *v1;

    v1 = (struct s_144ff0cc0_32 *)sub_144ff0ce0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x18_32 = 0;
    }
    return;
}
