#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f5530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/network/network_1402665b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"

void sub_1425f5530(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3, v4;
    uint32_t v5, v12;
    uint64_t v6, v7, v8;
    struct s_1425f5530_32 *v9;
    uint8_t v10;
    struct s_1425f5530_33 *v11;

    v1 = *(uint32_u *)&g_1499f704c;
    v2 = v1 / a1;
    v3 = v1 % a1;
    v4 = v3 >= a2 ? a2 : v3;
    v5 = (v3 > a2) + (uint32_t)v2;
    if (v5 == 0) {
        return;
    }
    v6 = (uint64_t)v5 << 3;
    v7 = ((int64_t)(v4 + v2 * a2) << 3) + *(uint64_u *)&g_1499f7050;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v7 + v8);
        v10 = v9->f0x30_8;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
        v12 = (uint32_t)(((uint64_t)v9 - v11->f0x0_64) / v11->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v10 << 4)) + ((uint64_t)(v12 >> 5) << 2)) >> (v12 & 0x1f)) & 1) {
            sub_144fd4750(v9);
        }
        v8 = v8 + 8;
    } while (v6 != v8);
    return;
}
