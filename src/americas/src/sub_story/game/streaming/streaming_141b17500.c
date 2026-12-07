#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17500.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/text/text_14195f950.h"
#include "americas/src/sub_story/game/streaming/streaming_144043ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca0b10.h"
#include "americas/src/sub_story/game/streaming/streaming_145de0fe0.h"

int8_t sub_141b17500(struct s_141b17500_0 *a1)
{
    bool v1;
    uint64_t v2, v5, v9;
    struct s_141b17500_33 *v3;
    uint32_t v4, v6, v11, v12;
    struct s_141b17500_32 *v7, *v10, *v13;
    void *v8;
    uint32_t local_f0;
    uint8_t local_ec[132];
    uint8_t local_68[64];

    v1 = a1->f0xc_32 == 0;
    if (!v1) {
        return v1;
    }
    sub_14195fac0(&local_f0);
    sub_1403df4b0(local_ec, local_f0);
    v2 = sub_145ca0b10();
    sub_145de0fe0(a1, *(uint32_u *)local_ec, (uint32_t)v2);
    v3 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)&local_ec[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ec[36] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ec[68] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ec[100] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff0000012a;
    v4 = v3->f0x4_32 + 1;
    v5 = 0xffffffffffffff40;
    for (;;) {
        v6 = v4 - 1;
        if (v4 == 1) {
            v7 = (void *)v3 + 96;
            break;
        }
        v8 = (void *)v3->f0x8_64;
        v9 = v5 + 192;
        if (*(uint32_u *)(v8 + v5 + 336) == 298) {
            v7 = v8 + v9;
            break;
        }
        v4 = v6;
        v5 = v9;
    }
    sub_1403c9020(local_68);
    for (;;) {
    continue_b8:
        if (v7->f0x94_32 == -1) break;
        sub_144045510(a1, v7, v7->f0xb8_64);
        v10 = *(ptr_u *)&g_14abcd238;
        v11 = v10->f0x4_32;
        v12 = v7->f0x94_32 + 1;
        for (;;) {
            if (v12 >= v11) break;
            v13 = (struct s_141b17500_32 *)(v10->f0x8_64 + (uint64_t)v12 * 192);
            if (v13->f0x90_32 == v7->f0x90_32) {
                v7 = v13;
                goto continue_b8;
            }
            v12 = v12 + 1;
        }
        v7 = (void *)v10 + 96;
    }
    return v1;
}
