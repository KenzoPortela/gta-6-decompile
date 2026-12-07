#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144059990.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/streaming/streaming_1406074d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf1fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420abd20.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6f610.h"

void sub_144059990(void)
{
    struct s_144059990_32 *v1;
    uint32_t v2, v4, v9;
    uint64_t v3, v7;
    struct s_144059990_33 *v5;
    void *v6;
    struct s_144059990_34 *v8;
    struct s_144059990_35 *v10;
    int32_t v11;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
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
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000006a;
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
        if (*(uint32_u *)(v6 + v3 + 336) == 106) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    if (v5->f0x94_32 != -1) {
        sub_145b6f610(v5);
    }
    sub_1420abd20();
    if (*(uint16_u *)&g_1499fb460 == 0) {
        return;
    }
    v8 = (struct s_144059990_34 *)&g_1499fb450;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(v8->f0x8_64 + ((uint64_t)v9 << 4) + 8);
        if (v10 != NULL) {
            v10->f0x1c_64 = v_fmul32x4((uint128_t)v10->f0x1c_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        }
        v11 = v9 + 1;
        if (v11 < v8->f0x10_16) {
            v9 = v11;
        } else {
            v9 = 0;
            v8 = NULL;
        }
    } while (((v8 != NULL) | (v9 != 0)) != 0);
    return;
}
