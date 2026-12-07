#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1415615c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/audio/audio_1415618b0.h"
#include "americas/src/sub_story/game/audio/audio_14156a060.h"
#include "americas/src/sub_story/game/physics/physics_1416d4220.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a073c0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"

void sub_1415615c0(struct s_141561680_0 *a1, struct s_141561680_1 *a2)
{
    sub_141561680(a1, a2);
    sub_1415615e0(a1); return;
}

void sub_1415615e0(void *a1)
{
    uint64_t v1, v4;
    uint32_t v2, v6;
    uint16_t v3, v7;
    void *v5;

    v1 = *(uint64_u *)&g_14ab4e8a0;
    v2 = *(uint32_u *)&g_14ab4e8c0;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14ab54e20)));
    v3 = *(uint16_u *)&g_14ab54e50;
    if (__builtin_expect(!!(v3 == *(uint16_u *)&g_14ab54e52), 0)) {
        sub_141d3f6f0(((struct s_141d3f6f0_0 *)(&g_14ab54e48)), (uint64_t)v3 + 16, v3);
        v4 = *(uint16_u *)&g_14ab54e50;
    } else {
        v4 = v3;
    }
    v5 = *(ptr_u *)&g_14ab54e48;
    *(uint16_u *)&g_14ab54e50 = v4 + 1;
    v6 = (uint32_t)(((uint64_t)a1 - v1) >> 5) * 0x38e38e39;
    v7 = v2 > v6 ? v6 : 0xffff;
    *(uint16_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 1)) = v7;
    ((void (*)(FD_ANYARGS))sub_140522430)(&g_14ab54e20, (uint8_t)v7, __noarg); return;
}

void sub_141561680(struct s_141561680_0 *a1, struct s_141561680_1 *a2)
{
    float v1;
    void *v2;
    uint128_t local_38;

    v1 = a2->f0x48_f32;
    local_38 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)a2)) + 32), (uint128_t)as_u32(v1), 0, 1, 2, 4);
    sub_141561720(a1, ((struct s_140006c10_32 *)(&local_38)));
    v2 = ((char *)((void *)a1)) + 16;
    sub_141561800(((struct s_1406f5e70_0 *)(v2)), a2);
    sub_1416d4220(a1);
    if (a1->f0x94_f32 > v1) {
        a1->f0x110_8 = a1->f0x110_8 | 1;
        a1->f0x100_8 = a1->f0x100_8 | 1;
    }
    if ((a1->f0xb4_8 & 0x20) == 0 || a2->f0x8_64 == 0) {
        return;
    }
    sub_1415618b0(((struct s_1406f5e70_0 *)(v2)), 1, a2); return;
}

void sub_141561720(struct s_141561720_0 *a1, struct s_141561780_1 *a2)
{
    uint64_t v1, v2;

    sub_141561780(((struct s_1406f5e70_0 *)(((char *)((void *)a1)) + 16)), a2);
    *(uint128_t *)(((char *)((void *)a1)) + 208) = *(uint128_t *)a2;
    a1->f0x110_8 = a1->f0x110_8 & 0xfc;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    sub_144e52400(((char *)((void *)a1)) + 128, (uint32_t)v2 & 0x7fff); return;
}

void sub_141561780(struct s_141561780_0 *a1, struct s_141561780_1 *a2)
{
    uint128_t v1, v2;
    uint64_t v3, v4;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = a2->f0xc_32;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v2 = a2->f0xc_32;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    a1->f0x80_32 = a2->f0xc_32;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    sub_144e52400(((char *)((void *)a1)) + 112, (uint32_t)v4 & 0x7fff);
    a1->f0x94_32 = 0xbf800000;
    a1->f0x1c_32 = 0;
    a1->f0x2c_32 = 0;
    return;
}

void sub_141561800(struct s_141561800_0 *a1, struct s_141561800_1 *a2)
{
    uint8_t v1, v2, v4;
    struct s_141561800_32 *v3;
    struct s_141561800_0 *v5;

    v1 = a1->f0xa4_8 | 0x10;
    a1->f0xa4_8 = v1;
    v2 = a2->f0x7c_8 & 2;
    a1->f0xa4_8 = (v2 << 5) | ((v1 & 0x9f) | (v2 << 4));
    a1->f0x58_64 = a2->f0x8_64;
    sub_14156a350(a1, a2);
    v3 = (struct s_141561800_32 *)a2->f0x0_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    a1->f0x50_64 = (uint64_t)v3;
    a1->f0xa4_8 = a1->f0xa4_8 & 0xef;
    v4 = a2->f0x7c_32;
    if ((v4 & 0x20) != 0) {
        v5 = (struct s_141561800_0 *)v3->f0xb8_64;
        ((struct class_1465c0850 *)((struct class_1465c0850 *)v3))->vf6(a1);
        if (v5 != NULL) {
            v5->f0x50_64 = 0;
        }
    } else if ((v3->f0x124_8 & 0x40) != 0 && (v4 & 2) != 0) {
        if (v3->f0xb8_64 == 0) {
            v3->f0xb8_64 = (uint64_t)a1;
        }
    }
    return;
}
