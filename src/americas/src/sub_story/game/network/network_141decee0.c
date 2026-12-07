#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141decee0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145a1ef50.h"
#include "americas/src/sub_story/game/weapons/weapons_145b23e10.h"
#include "americas/src/sub_story/game/task/ai_145bf4820.h"

void sub_141decee0(void)
{
    struct s_141decee0_32 *v1;
    uint32_t v2, v4, v9;
    uint64_t v3, v7, v10, v11, v12;
    struct s_141decee0_33 *v5;
    void *v6;
    struct s_1403c9020_0 *v8;
    uint8_t local_d8[128];
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000115;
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
        if (*(uint32_u *)(v6 + v3 + 336) == 277) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    if (v5->f0x94_32 == -1) {
        return;
    }
    sub_145a1ef50(local_d8);
    sub_145b23e10(v5, local_d8);
    sub_145bf4820(local_d8);
    v8 = *(ptr_u *)&local_58[40];
    v9 = *(uint32_u *)&local_58[36];
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 6;
        do {
            sub_1403c9020(v8);
            v8 = (void *)v8 + 64;
            v10 = v10 - 64;
        } while (v10 != 0);
        v8 = *(ptr_u *)&local_58[40];
    }
    *(uint32_u *)&local_58[36] = 0;
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[40] = 0;
    *(uint32_u *)&local_d8[20] = 0;
    v11 = *(uint64_u *)&local_d8[24];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&local_d8[16] = 0;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint32_u *)&local_d8[4] = 0;
    v12 = *(uint64_u *)&local_d8[8];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    return;
}
