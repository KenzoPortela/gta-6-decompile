#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d77ae0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_145b5f460.h"

void sub_141d77ae0(void)
{
    struct s_141d77ae0_32 *v1;
    int32_t v2;
    uint64_t v3, v5, v8, v9;
    int64_t v4, v6;
    struct s_141d77ae0_33 *v7, *v13;
    struct s_141d77ae0_34 *v10;
    uint32_t v11, v12;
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
    v2 = v1->f0x4_32;
    *(uint32_u *)&local_58[20] = v2;
    *(uint32_u *)&local_58[16] = 19;
    v3 = (uint32_t)(~(v2 >> 31) & v2);
    v4 = v3 + 1;
    v5 = (v3 << 6) + (v3 << 7);
    for (;;) {
        v6 = v4 - 1;
        if (v4 < 2) {
            v7 = (void *)v1 + 96;
            break;
        }
        v8 = v1->f0x8_64;
        v9 = v5 - 192;
        if (*(uint32_u *)(v8 + v5 - 48) == 19) {
            v7 = (struct s_141d77ae0_33 *)(v8 + v9);
            break;
        }
        v4 = v6;
        v5 = v9;
    }
    sub_1403c9020(local_58);
    for (;;) {
    continue_b5:
        if (v7->f0x94_32 == -1) break;
        sub_145b5f460(v7);
        v10 = *(ptr_u *)&g_14abcd238;
        v11 = v10->f0x4_32;
        v12 = v7->f0x94_32 + 1;
        for (;;) {
            if (v12 >= v11) break;
            v13 = (struct s_141d77ae0_33 *)(v10->f0x8_64 + (uint64_t)v12 * 192);
            if (v13->f0x90_32 == v7->f0x90_32) {
                v7 = v13;
                goto continue_b5;
            }
            v12 = v12 + 1;
        }
        v7 = (void *)v10 + 96;
    }
    return;
}
