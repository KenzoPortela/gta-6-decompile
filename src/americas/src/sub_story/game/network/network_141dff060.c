#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dff060.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1410460c0.h"
#include "americas/src/sub_story/game/audio/audio_1410d6220.h"
#include "americas/src/sub_story/game/scene/scene_14133a950.h"
#include "americas/src/sub_story/game/audio/audio_1414d88e0.h"
#include "americas/src/sub_story/game/network/network_141984310.h"
#include "americas/src/sub_story/game/audio/audio_14242ea80.h"
#include "americas/src/sub_story/game/audio/audio_14242ecb0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/weapons/weapons_145b23f90.h"

void sub_141dff060(struct s_141dff060_0 *a1)
{
    struct s_141dff060_32 *v1;
    uint32_t v2, v4, v11, v22;
    uint64_t v3, v7, v9, v13, v16, v17, v19, v20;
    struct s_141dff060_33 *v5;
    void *v6, *v15;
    struct s_144e7e0f0_0 *v8;
    struct s_141984310_1 *v10;
    struct s_144e7e0f0_0 *v12;
    struct s_14242ea80_1 *v14;
    int32_t v18;
    struct s_141dff060_34 *v21;
    uint8_t local_e8[128];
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
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000284;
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
        if (*(uint32_u *)(v6 + v3 + 336) == 644) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_68);
    if (v5->f0x94_32 != -1) {
        sub_145b23f90(v5, (void *)a1 + 8);
    }
    *(v256_u *)((void *)a1 + 2268) = *(v256_t *)&g_14615bbc0;
    a1->f0x960_64 = 0;
    sub_145534890(local_e8, "RADIO_STATIONS_%02u", 1);
    sub_1410d6400();
    v8 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
    v9 = sub_144fc21d0(local_e8, 0);
    v10 = (struct s_141984310_1 *)sub_144e7e0f0(v8, (uint32_t)v9, 14);
    if (v10 != NULL) {
        sub_141984310(a1, v10);
    }
    v11 = 2;
    for (;;) {
        sub_145534890(local_e8, "RADIO_STATIONS_%02u", v11);
        sub_1410d6400();
        v12 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
        v13 = sub_144fc21d0(local_e8, 0);
        v14 = (struct s_14242ea80_1 *)sub_144e7e0f0(v12, (uint32_t)v13, 14);
        if (v14 != NULL) {
            sub_14242ea80(a1, v14);
        }
        if (v11 != 16) goto continue_141dff1f5;
        a1->f0x950_64 = sub_144e7e0f0(sub_144ddb100(2), 0xe782a79e, 22);
        v15 = (void *)a1 + 64;
        v16 = *(uint64_u *)&g_14ab7ef38;
        v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v17;
        a1->f0x8d8_16 = v17;
        a1->f0x8da_16 = ((uint32_t)v17 >> 16) & 0x7fff;
        qsort(v15, (int64_t)(int32_t)a1->f0x840_32, 8, sub_1410460c0);
        sub_14133a950(a1);
        v18 = a1->f0x840_32;
        if (v18 == 0) {
            a1->f0x979_8 = 0;
            return;
        }
        v19 = (int64_t)v18 << 3;
        v20 = 0;
        do {
            v21 = *(ptr_u *)(v15 + v20);
            sub_14242ecb0(v21);
            v22 = *(uint32_u *)(v21->f0x360_64 + 1);
            if ((((v22 & 0x30) == 16) | ((v22 & 0xc) == 4)) == 0) {
                a1->f0x964_32 = a1->f0x964_32 + 1;
            }
            v20 = v20 + 8;
        } while (v19 != v20);
        a1->f0x979_8 = 0;
        return;
    continue_141dff1f5:
        v11 = v11 + 1;
    }
}
