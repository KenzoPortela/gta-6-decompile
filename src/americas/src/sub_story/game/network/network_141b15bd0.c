#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b15bd0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/network/network_140d347e0.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99500.h"
#include "americas/src/sub_story/game/network/network_141f8b320.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"

void sub_141b15bd0(struct s_141b15bd0_0 *a1)
{
    uint64_t v1, v4, v8, v11;
    struct s_141b15bd0_32 *v2;
    uint32_t v3, v5;
    struct s_141b15bd0_33 *v6;
    void *v7;
    struct s_14079e350_0 *v9;
    struct s_140d347e0_0 *v10;
    uint32_t local_12c;
    uint8_t local_128[128];
    uint8_t local_a8[64];

    v1 = sub_141c99500();
    sub_143ec6290(a1, (uint8_t)v1);
    v2 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_a8, 0, 0);
    *(uint64_u *)&local_a8[29] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[37] = 1;
    *(uint8_t *)&local_a8[41] = 1;
    *(uint64_u *)&local_a8[44] = 0;
    *(uint64_u *)&local_a8[56] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[16] = 0xffffffff00000298;
    v3 = v2->f0x4_32 + 1;
    v4 = 0xffffffffffffff40;
    for (;;) {
        v5 = v3 - 1;
        if (v3 == 1) {
            v6 = (void *)v2 + 96;
            break;
        }
        v7 = (void *)v2->f0x8_64;
        v8 = v4 + 192;
        if (*(uint32_u *)(v7 + v4 + 336) == 664) {
            v6 = v7 + v8;
            break;
        }
        v3 = v5;
        v4 = v8;
    }
    sub_1403c9020(local_a8);
    if (v6->f0x94_32 != -1) {
        sub_14079e350((void *)a1 + 64, v6);
        v9 = (struct s_14079e350_0 *)a1->f0x40_64;
        v10 = *(ptr_u *)&g_148fdce30;
        sub_141f8b320(local_128, (int8_t)a1->f0x4f_8 < 0 ? (uint64_t)&a1->f0x40_64 : (v9 != NULL ? (uint64_t)v9 : (uint64_t)&g_14678d1bb));
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(13, local_128,   &v11);
        sub_140d347e0(v10, &local_12c, v11);
        a1->f0x50_32 = local_12c;
    }
    return;
}
