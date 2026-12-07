#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141079980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/animation/animation_14572c4a0.h"
#include "americas/src/sub_story/game/peds/peds_145984fb0.h"

void sub_141079980(struct s_145984fb0_0 *a1)
{
    struct s_141079980_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_141079980_33 *v5, *v11;
    void *v6;
    struct s_141079980_34 *v8;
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
    *(uint64_u *)&local_68[16] = 0xffffffff00000192;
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
        if (*(uint32_u *)(v6 + v3 + 336) == 402) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_68);
    if (*(uint64_u *)&g_14abcd238 + 96 == (uint64_t)v5) {
        return;
    }
    do {
        sub_145984fb0(a1, v5);
        v8 = *(ptr_u *)&g_14abcd238;
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        do {
            if (v10 >= v9) {
                return;
            }
            v11 = (struct s_141079980_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            v10 = v10 + 1;
        } while (v11->f0x90_32 != v5->f0x90_32);
        v5 = v11;
    } while ((uint64_t)v8 + 96 != (uint64_t)v5);
    return;
}
