#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419bcf70.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/audio/audio_142a88530.h"
#include "americas/src/sub_story/game/peds/peds_145f3c820.h"
#include "americas/src/sub_story/game/peds/peds_145f3c830.h"

uint64_t sub_1419bcf70(struct s_1419bcf70_0 *a1)
{
    struct s_1419bcf70_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v8, v10;
    struct s_1419bcf70_33 *v5;
    void *v6;
    struct s_1419bcf70_34 *v9;
    bool v11;
    struct s_1419bcf70_35 *v12;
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
    *(uint64_u *)&local_68[16] = 0xffffffff00000249;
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
        if (*(uint32_u *)(v6 + v3 + 336) == 585) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_68);
    if (v5->f0x94_32 != -1) {
        sub_142a88530(a1, v5);
    }
    sub_141b37510(585, &g_1478acc80, 1);
    a1->f0x3a8_64 = 0;
    sub_145f3c830(a1, (void *)a1 + 936);
    a1->f0x3a0_64 = (uint64_t)a1;
    v8 = atomic_cas64((uint64_t)&a1->f0x3c0_64, 0, (uint64_t)&g_1478aee88);
    if (-v8 == 0) {
        v9 = *(ptr_u *)&g_1478aee90;
        if (v9 != NULL) {
            v9->f0x10_64 = (uint64_t)&a1->f0x3a0_64;
            a1->f0x3b8_64 = (uint64_t)v9;
            *(ptr_u *)&g_1478aee90 = (void *)a1 + 928;
            if (*(uint64_u *)&g_1478aee88 == 0) {
                *(ptr_u *)&g_1478aee88 = (void *)a1 + 928;
            }
            *(uint64_u *)&g_1478aee98 = *(uint64_u *)&g_1478aee98 + 1;
        } else {
            *(ptr_u *)&g_1478aee90 = (void *)a1 + 928;
            *(ptr_u *)&g_1478aee88 = (void *)a1 + 928;
            *(uint64_u *)&g_1478aee98 = *(uint64_u *)&g_1478aee98 + 1;
        }
    }
    a1->f0x3d0_64 = 0;
    sub_145f3c820(a1, (void *)a1 + 976);
    a1->f0x3c8_64 = (uint64_t)a1;
    v10 = atomic_cas64((uint64_t)&a1->f0x3e8_64, 0, (uint64_t)&g_1478aeea8);
    v11 = v10 == 0;
    if (-v10 != 0) {
        return v11 ? 0 : v10;
    }
    v12 = *(ptr_u *)&g_1478aeeb0;
    if (v12 == NULL) {
        *(ptr_u *)&g_1478aeeb0 = (void *)a1 + 968;
    } else {
        v12->f0x10_64 = (uint64_t)&a1->f0x3c8_64;
        a1->f0x3e0_64 = (uint64_t)v12;
        *(ptr_u *)&g_1478aeeb0 = (void *)a1 + 968;
        if (*(uint64_u *)&g_1478aeea8 != 0) {
            *(uint64_u *)&g_1478aeeb8 = *(uint64_u *)&g_1478aeeb8 + 1;
            return (uint64_t)&a1->f0x3c8_64;
        }
    }
    *(ptr_u *)&g_1478aeea8 = (void *)a1 + 968;
    *(uint64_u *)&g_1478aeeb8 = *(uint64_u *)&g_1478aeeb8 + 1;
    return (uint64_t)&a1->f0x3c8_64;
}
