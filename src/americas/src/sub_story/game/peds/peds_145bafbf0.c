#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145bafbf0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_140ac6470.h"
#include "americas/src/sub_story/game/audio/audio_141818560.h"
#include "americas/src/sub_story/game/animation/animation_1419c1280.h"
#include "americas/src/sub_story/game/renderer/renderer_141ab60f0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"

void sub_145bafbf0(void)
{
    sub_145bafc00(); return;
}

void sub_145bafc00(void)
{
    struct s_145bafc00_32 *v1;
    uint32_t v2, v5, v6, v8;
    uint64_t v3, v9;
    struct s_145bafc00_33 *v4;
    struct s_145bafc00_34 *v7;

    if ((uint8_t)sub_140ac6470(&g_149e2f4d0, 0x73c0da32) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e2f4d0;
    v2 = (uint32_t)sub_1419c1280(v1, 0xc072f59c);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2f4e8, v3);
    v4 = *(ptr_u *)&g_149e2f4d0;
    v5 = (uint32_t)sub_1419c1280(v4, 0x19e47fb0);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2f4f8, v6);
    v7 = *(ptr_u *)&g_149e2f4d0;
    v8 = (uint32_t)sub_1419c1280(v7, 0x96c6db86);
    if ((int32_t)v8 < 0 || v7 == NULL || v7->f0x8_32 <= v8) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2f508, v9); return;
}
