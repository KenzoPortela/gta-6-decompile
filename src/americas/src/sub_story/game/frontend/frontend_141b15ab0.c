#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15ab0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_1406aeab0.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b23c10.h"
#include "americas/src/sub_story/game/frontend/frontend_145b2f710.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ea9700.h"

void sub_141b15ab0(void *a1)
{
    struct s_141b15ab0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_141b15ab0_33 *v5;
    void *v6, *v8, *v9, *v10;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000244;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 580) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_68);
    if (v5->f0x94_32 != -1) {
        v8 = a1 + 9608;
        sub_145ea9700(v8);
        sub_145b23c10(v5, v8);
        sub_14231faa0(v8);
    }
    v9 = a1 + 0x87ca8;
    *(ptr_u *)&g_1478aeed0 = v9;
    sub_145be9ab0(v9);
    v10 = a1 + 0x891f0;
    sub_145b2f710(v10);
    *(ptr_u *)&g_147528420 = v10;
    *(ptr_u *)&g_14999abf0 = v10;
    return;
}
