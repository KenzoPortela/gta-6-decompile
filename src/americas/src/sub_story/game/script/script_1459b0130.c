#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b0130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_1459b0300.h"

void sub_1459b0130(struct s_1459b0180_0 *a1, void *a2, struct s_1459b0200_3 *a3)
{
    uint64_t v1;

    sub_140004b40(&g_147c2f020);
    v1 = sub_1459b0180(a1, a2);
    sub_1459b0200(a1, (uint8_t)v1, a2, a3);
    sub_144d9dab0(&g_147c2f020); return;
}

int32_t sub_1459b0180(struct s_1459b0180_0 *a1, void *a2)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v5;
    uint64_t v3;
    struct s_1459b0180_32 *v4;

    sub_140004b40(&g_147c2f020);
    v1 = a1->f0x1_8;
    v2 = (rbx & 0xffffffffffffff00) | 255;
    if (v1 == 0) {
        sub_144d9dab0(&g_147c2f020);
        return v2;
    }
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        if (*(uint32_u *)((void *)a1 + (v3 << 2) + 4) == ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5)) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            sub_144d9dab0(&g_147c2f020);
            return v2;
        }
    }
    v2 = v3;
    sub_144d9dab0(&g_147c2f020);
    return v2;
}

void sub_1459b0200(void *a1, uint8_t a2, uint64_t a3, struct s_1459b0200_3 *a4)
{
    void *v1, *v9;
    uint8_t v2, v10;
    struct s_1459b0200_34 *v3;
    uint32_t v4, v8;
    struct s_1459b0200_33 *v5;
    uint64_t v6, v11;
    struct s_1459b0200_32 *v7;

    sub_140004b40(&g_147c2f020);
    v1 = a1 + 1;
    v2 = *(uint8_t *)v1;
    if (v2 > a2) {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = (uint32_t)((a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 4) = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v5 = a1 + ((uint32_t)a2 << 4) + 136;
    } else {
        if (v2 == *(uint8_t *)a1) {
            sub_144d9dab0(&g_147c2f020); return;
        }
        *(uint8_t *)v1 = v2 + 1;
        v6 = (uint64_t)a1 + ((uint64_t)v2 << 2) + 4;
        *(uint32_u *)v6 = 0x1ffff;
        v7 = *(ptr_u *)&g_14abbe8c8;
        v8 = (uint32_t)((a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        *(uint32_u *)v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        v9 = a1 + 133;
        v10 = *(uint8_t *)v9;
        *(uint8_t *)v9 = v10 + 1;
        v5 = a1 + ((uint32_t)v10 << 4) + 136;
        sub_1459b0300(v5);
    }
    v5->f0x0_8 = a4->f0x0_8;
    v11 = a4->f0x8_64;
    v5->f0x1_64 = a4->f0x1_64;
    v5->f0x8_64 = v11;
    sub_144d9dab0(&g_147c2f020); return;
}
