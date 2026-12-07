#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6a510.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/system/system_141d693c0.h"
#include "americas/src/sub_story/game/system/system_145b29de0.h"

void sub_141d6a510(void *a1)
{
    struct s_141d6a510_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_141d6a510_33 *v5;
    void *v6, *v8;
    v256_t v9, v10, v11;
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
    *(uint64_u *)&local_68[16] = 0xffffffff00000087;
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
        if (*(uint32_u *)(v6 + v3 + 336) == 135) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_68);
    if (v5->f0x94_32 == -1) {
        return;
    }
    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)&local_e8[120] = 0;
    *(uint32_u *)&local_e8[123] = 0;
    sub_145b29de0(v5, local_e8);
    v8 = *(ptr_u *)local_e8;
    *(ptr_u *)a1 = v8;
    v9 = *(v256_u *)local_e8;
    v10 = *(v256_u *)&local_e8[32];
    v11 = *(v256_u *)&local_e8[64];
    *(v256_u *)(v8 + 120) = *(v256_u *)&local_e8[96];
    *(v256_u *)(v8 + 88) = v11;
    *(v256_u *)(v8 + 56) = v10;
    *(v256_u *)(v8 + 24) = v9;
    sub_141b37510(135, &g_148fe31a8, 3); return;
}
