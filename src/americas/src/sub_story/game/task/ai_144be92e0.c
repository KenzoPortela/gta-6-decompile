#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be92e0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/scene/scene_141331840.h"

void sub_144be92e0(uint32_t a1)
{
    struct s_144be92e0_32 *v1;
    struct s_144be92e0_33 *v2;
    int32_t v3, v4, v10;
    uint32_t v5, v6, v8, v11;
    void *v7, *v9;

    v1 = (struct s_144be92e0_32 *)sub_1408bc530(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9ec8f0;
    v3 = v2->f0xc_32;
    if (v3 < 1) {
        return;
    }
    v4 = 256 - v1->f0x2c_32;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (void *)v2->f0x0_64;
        v8 = v5 & 0x1ffff;
        if (((v7 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v8 << 2)) & v2->f0x30_32) != 0)) != 0) goto continue_b6;
        v9 = v7 + v8 * v2->f0x8_32;
        sub_140445690(v9, 0);
        sub_141331840(v1, v9);
        v10 = v6 + 1;
        if (v10 >= v4) break;
        v2 = *(ptr_u *)&g_14a9ec8f0;
        v6 = v10;
    continue_b6:
        v11 = v5 + 1;
        v5 = v11;
    } while ((uint32_t)v3 != v5);
    return;
}
