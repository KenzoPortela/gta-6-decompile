#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7eec0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/peds/peds_140dc3c80.h"
#include "americas/src/sub_story/game/animation/animation_1413e0dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e18b0.h"
#include "americas/src/sub_story/game/system/system_1419483a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141964f00.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_142e7eec0(void)
{
    uint64_t v1, v2, v3, v4, v5, v8, v11, v15, v19;
    struct s_142e7eec0_32 *v6;
    void *v7;
    struct s_142e7eec0_33 *v9, *v10;
    struct s_142e7eec0_34 *v12, *v13;
    uint32_t v14, v16;
    struct s_142e7eec0_35 *v17, *v18;

    if (*(uint16_u *)&g_149e40d92 != 0) {
        v1 = *(uint64_u *)&g_149e40d88;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_142e81eb0();
    v2 = *(uint64_u *)&g_149e40d80;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149e40d78 = 0;
    *(uint64_u *)&g_149e40d80 = 0;
    sub_142e82040();
    v3 = *(uint64_u *)&g_149e40d70;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_149e40d70 = 0;
    sub_142e82180();
    v4 = *(uint64_u *)&g_149e40d60;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_149e40d60 = 0;
    sub_142e822c0();
    sub_1419651d0(&g_149e40cb8);
    v5 = *(uint64_u *)&g_149e40cb0;
    if (v5 != 0) {
        do {
            v6 = *(ptr_u *)&g_149e40ca0;
            while (v6 == NULL) {
            }
            *(uint64_u *)&g_149e40ca0 = v6->f0x20_64;
            v6->f0x20_64 = 0;
            v7 = *(ptr_u *)&g_149e40ca0;
            *(uint64_u *)(v7 == NULL ? (uint64_t)&g_149e40ca8 : (uint64_t)v7 + 40) = 0;
            v5 = v5 - 1;
        } while (v5 != 0);
        *(uint64_u *)&g_149e40cb0 = 0;
    }
    v8 = *(uint64_u *)&g_149e40c98;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_149e40c88;
        for (;;) {
            if (v9 == NULL) continue;
            v10 = (struct s_142e7eec0_33 *)v9->f0x1a0_64;
            v9->f0x1a0_64 = 0;
            *(uint64_u *)(v10 == NULL ? (uint64_t)&g_149e40c90 : (uint64_t)v10 + 424) = 0;
            if (v8 == 1) break;
            v9 = v10;
            v8 = v8 - 1;
        }
        *(ptr_u *)&g_149e40c88 = v10;
        *(uint64_u *)&g_149e40c98 = 0;
    }
    v11 = *(uint64_u *)&g_149e40c80;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_149e40c70;
        for (;;) {
            if (v12 == NULL) continue;
            v13 = (struct s_142e7eec0_34 *)v12->f0x190_64;
            v12->f0x190_64 = 0;
            *(uint64_u *)(v13 == NULL ? (uint64_t)&g_149e40c78 : (uint64_t)v13 + 408) = 0;
            if (v11 == 1) break;
            v12 = v13;
            v11 = v11 - 1;
        }
        *(ptr_u *)&g_149e40c70 = v13;
        *(uint64_u *)&g_149e40c80 = 0;
    }
    v14 = *(uint32_u *)&g_149e40c60;
    if (v14 != 0) {
        v15 = 0;
        v16 = v14;
        do {
            v17 = *(ptr_u *)(*(uint64_u *)&g_149e40c58 + (v15 << 3));
            if (v17 == NULL) goto continue_b30;
            do {
                v18 = (struct s_142e7eec0_35 *)v17->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 24);
                v17 = v18;
            } while (v17 != NULL);
            v16 = *(uint32_u *)&g_149e40c60;
        continue_b30:
            v15 = v15 + 1;
        } while (v15 < v16);
    }
    v19 = *(uint64_u *)&g_149e40c58;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint64_u *)&g_149e40c58 = 0;
    *(uint32_u *)&g_149e40c68 = 0;
    *(uint32_u *)&g_149e40c60 = 0;
    return 0;
}
