#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1419483a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/system/system_1416aa920.h"
#include "americas/src/sub_story/game/renderer/renderer_141993050.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16a80.h"

struct class_14638e0a0 *sub_1419483a0(struct s_1419483a0_0 *a1)
{
    uint32_t v1, v2, v6, v8;
    struct s_1419483a0_32 *v3;
    struct class_14638e0a0 *v4;
    uint8_t v5;
    uint64_t v7, v9, v10, v11;
    struct s_1419483a0_33 *v12;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40d98)));
    v1 = a1->f0x10_32;
    v2 = *(uint32_u *)&g_149e40c60;
    if (v2 != 0) {
        v3 = ((struct s_1419483a0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149e40c58 + ((uint64_t)(v1 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_1419483a0_32 *)(v3->f0x10_64))) {
            if (v1 != v3->f0x0_32) continue;
            v4 = (struct class_14638e0a0 *)v3->f0x8_64;
            ((struct class_14638e0a0 *)(v4))->sub_142e85620(((struct s_142e85620_1 *)(a1)));
            v5 = v4->f0x1e0_8;
            if ((v5 & 4) == 0) goto L_b11;
            v4->f0x1e0_8 = v5 & 0xfb;
            goto L_b11;
        }
    }
    v4 = (struct class_14638e0a0 *)sub_144f97130(496);
    ((struct class_14638e0a0 *)(v4))->ctor();
    ((struct class_14638e0a0 *)(v4))->sub_142e85620(((struct s_142e85620_1 *)(a1)));
    v6 = *(uint32_u *)&g_149e40c60;
    if (v6 == 0) {
        sub_145d16a10();
        v7 = *(uint32_u *)&g_149e40c60;
    } else {
        v7 = v6;
    }
    v8 = *(uint32_u *)&g_149e40c68 + 1;
    *(uint32_u *)&g_149e40c68 = v8;
    if (v8 == (uint32_t)v7 && *(uint8_t *)&g_149e40c6f != 0) {
        v9 = sub_1400f6200(v7);
        sub_145d16a80((uint32_t)v9);
        v7 = *(uint32_u *)&g_149e40c60;
    }
    v10 = *(uint64_u *)&g_149e40c58 + ((uint64_t)(v1 % (uint32_t)v7) << 3);
    v11 = *(uint64_u *)v10;
    v12 = (struct s_1419483a0_33 *)sub_144f97130(24);
    if (v12 != NULL) {
        v12->f0x0_32 = v1;
        v12->f0x8_64 = (uint64_t)v4;
        v12->f0x10_64 = v11;
    }
    *(ptr_u *)v10 = v12;
L_b11:
    if ((uint32_t)sub_142e85e10(v4) != 0) {
        sub_141993050(((struct s_141993050_0 *)(v4)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40d98)));
    return v4;
}
