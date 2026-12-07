#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fce8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/audio/audio_14066f120.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/audio/audio_1412946e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528fa10.h"

void sub_141fce8d0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v17, v18;
    uint32_t v2, v6, v7, v8, v10, v11, v12, v13;
    int32_t v3, v4, v5, v19;
    struct s_141fce8d0_32 *v9;
    void *v14, *v15;
    uint16_t v16;

    v1 = sub_14528fa10(*(uint64_u *)&g_1499aad30, __noarg, a3);
    v2 = *(uint32_u *)&g_147c20bb4;
    v3 = *(uint32_u *)&g_147c23134 - v2;
    v4 = v3 >= (int32_t)v1 ? (uint32_t)v1 : (uint32_t)v3;
    v5 = v4 + v2;
    if (v4 < 1) {
        v6 = v5;
        *(uint32_u *)&g_147c20bb4 = v6;
        return;
    }
    v7 = v2;
    do {
        v8 = *(uint32_u *)(g_147c23138 + ((uint64_t)v7 << 2));
        if (v8 == 0x1ffff) goto continue_b10;
        v9 = *(ptr_u *)&g_14abbe2e8;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        v12 = ~v11 & v9->f0x30_32;
        if (v12 != 0) goto continue_b10;
        v13 = v11 & 0x7fe0000;
        if (v13 != (v8 & 0xfffe0000)) goto continue_b10;
        v14 = (void *)v9->f0x0_64;
        if (v14 == NULL) goto continue_b10;
        v15 = v14 + v10 * v9->f0x8_32;
        v16 = *(uint16_u *)(v15 + 192);
        if ((uint8_t)sub_14066f120(*(uint64_u *)&g_1499aad30, v15) == 0) goto continue_b10;
        v17 = ((uint64_t)(v16 == 11) << 1) + 11;
        *(uint16_u *)(v15 + 194) = v17;
        if (*(uint32_u *)&g_14a9b1208 <= (uint32_t)v17) goto continue_b10;
        v18 = *(uint64_u *)(*(uint64_u *)&g_14a9b1210 + (v17 << 3));
        if (v18 != 0) {
            ((fn_t)v18)(v15, __noarg, v13, v12);
        }
    continue_b10:
        v19 = v7 + 1;
        v7 = v19;
    } while ((int32_t)v7 < v5);
    v6 = v4 + *(uint32_u *)&g_147c20bb4;
    *(uint32_u *)&g_147c20bb4 = v6;
    return;
}
