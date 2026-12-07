#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d857e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b25990.h"
#include "americas/src/sub_story/game/weapons/weapons_145eceb90.h"

void sub_141d857e0(struct s_141d857e0_0 *a1)
{
    struct s_141d857e0_32 *v1;
    uint32_t v2, v4, v11, v12;
    uint64_t v3, v7;
    struct s_141d857e0_33 *v5, *v13;
    void *v6, *v8;
    uint16_t v9, v14;
    struct s_141d857e0_34 *v10;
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
    *(uint64_u *)&local_68[16] = 0xffffffff00000152;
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
        if (*(uint32_u *)(v6 + v3 + 336) == 338) {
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
    v8 = (void *)v5 + 148;
    do {
        *(uint64_u *)local_e8 = 0;
        *(uint32_u *)&local_e8[8] = 0;
        if ((uint8_t)sub_145b25990(v5, local_e8) != 0) {
            v9 = a1->f0xa_16;
            if (v9 != 0) {
                sub_145eceb90(a1->f0x0_64, v9);
            }
            a1->f0x0_64 = *(uint64_u *)local_e8;
            a1->f0x8_32 = *(uint32_u *)&local_e8[8];
            *(uint64_u *)local_e8 = 0;
            *(uint32_u *)&local_e8[8] = 0;
        }
        v10 = *(ptr_u *)&g_14abcd238;
        v11 = v10->f0x4_32;
        v12 = *(uint32_u *)v8 + 1;
        for (;;) {
            if (v12 >= v11) {
                v5 = (void *)v10 + 96;
                break;
            }
            v13 = (struct s_141d857e0_33 *)(v10->f0x8_64 + (uint64_t)v12 * 192);
            if (v13->f0x90_32 == v5->f0x90_32) {
                v5 = v13;
                break;
            }
            v12 = v12 + 1;
        }
        v14 = *(uint16_u *)&local_e8[10];
        if (v14 != 0) {
            sub_145eceb90(*(uint64_u *)local_e8, v14);
        }
        v8 = (void *)v5 + 148;
    } while (v5->f0x94_32 != -1);
    return;
}
