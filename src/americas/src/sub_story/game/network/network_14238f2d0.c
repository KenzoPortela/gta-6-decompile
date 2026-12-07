#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14238f2d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/script/script_140866260.h"
#include "americas/src/sub_story/game/network/network_14231a3b0.h"

uint64_t sub_14238f2d0(struct s_14231e040_0 *a1)
{
    struct s_14238f2d0_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14238f2d0_33 *v5, *v11;
    void *v6;
    struct s_14238f2d0_34 *v8;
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
    *(uint64_u *)&local_68[16] = 0xffffffff00000247;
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
        if (*(uint32_u *)(v6 + v3 + 336) == 583) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_68,   &v8);
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_14231dc70(a1, v5, v5->f0xb8_64);
        v8 = *(ptr_u *)&g_14abcd238;
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14238f2d0_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = (void *)v8 + 96;
        v8 = (struct s_14238f2d0_34 *)v5;
    }
    return (uint64_t)v8;
}
