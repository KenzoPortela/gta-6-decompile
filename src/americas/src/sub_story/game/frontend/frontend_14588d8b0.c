#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588d8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/text/text_140341690.h"
#include "americas/src/sub_story/game/peds/peds_143ccc8e0.h"
#include "americas/src/sub_story/game/system/system_143cdee60.h"

void sub_14588d8b0(uint64_t a1, uint8_t a2)
{
    uint8_t local_9;
    uint64_t local_8;

    local_9 = a2;
    local_8 = a1;
    if (a1 != 0) {
        sub_14588d8e0(&local_8, &local_9);
    }
    return;
}

void sub_14588d8e0(void *a1, void *a2)
{
    uint32_t v1, v7, v10;
    uint64_t v2;
    void *v3, *v6;
    uint8_t v4, v8;
    struct s_14588d8e0_32 *v5;
    struct s_14588d8e0_33 *v9;

    v1 = *(uint32_u *)&g_1492df934;
    if (v1 == *(uint32_u *)&g_1492df930) {
        sub_143ce0400((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_1492df934;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_1492df938;
    *(uint32_u *)&g_1492df934 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint8_t *)a2;
    v5 = *(ptr_u *)a1;
    v6 = v3 + ((uint64_t)(uint32_t)v2 << 3);
    *(uint32_u *)v6 = 0x1ffff;
    if (v5 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = v5->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)v5 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)v6 = v7;
    *(uint8_t *)(v6 + 4) = v4;
    return;
}
