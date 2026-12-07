#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452327e0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"

void *sub_1452327e0(struct s_1452327e0_0 *a1)
{
    uint8_t v1;
    void *v2, *v8, *v10, *v14, *v15;
    uint64_t v3, v5, v9, v12, v13;
    uint32_t v4, v6, v7, v11, v16;
    uint8_t local_50[24];

    v1 = 1;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2145) != 0) {
        v2 = NULL;
    } else {
        v3 = sub_145037ab0();
        v4 = *(uint32_u *)&g_147bbcc98;
        if (v4 == (uint32_t)v3 + 1) {
            v2 = NULL;
        } else {
            v5 = v4;
            for (;;) {
                if ((int32_t)v5 > 0) goto continue_14523292b;
                v6 = atomic_cas32((uint64_t)&g_147bbcc98, (uint32_t)v5, (uint32_t)(v5 - 1));
                if ((uint32_t)v5 == v6) break;
            continue_14523292b:
                pause();
                v5 = *(uint32_u *)&g_147bbcc98;
            }
            v1 = 0;
            v2 = (void *)&g_147bbcc98;
        }
    }
    v7 = *(uint32_u *)&g_147bbcc58;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        *(uint64_u *)local_50 = 0x1ffff;
        *(uint128_u *)&local_50[8] = 0;
        if ((((uint128_t)a1->f0x10_64 ^ (uint128_t)*(uint64_u *)&local_50[16]) | (*(uint128_u *)a1 ^ *(uint128_u *)local_50)) == 0) {
            v8 = NULL;
        } else {
            v9 = sub_145232960(a1, 24);
            v10 = *(ptr_u *)&g_147bbcc60;
            v11 = v7 - 1;
            v12 = (uint32_t)v9 & v11;
            for (;;) {
                *(uint64_u *)local_50 = 0x1ffff;
                *(uint128_u *)&local_50[8] = 0;
                v13 = v12 << 5;
                v14 = v10 + v13;
                v15 = v14 + 16;
                if ((((uint128_t)*(uint64_u *)v15 ^ (uint128_t)*(uint64_u *)&local_50[16]) | (*(uint128_u *)v14 ^ *(uint128_u *)local_50)) == 0) {
                    v8 = NULL;
                    break;
                }
                if ((((uint128_t)*(uint64_u *)v15 ^ (uint128_t)a1->f0x10_64) | (*(uint128_u *)v14 ^ *(uint128_u *)a1)) != 0) goto continue_14523293b;
                if (v10 == NULL) {
                    v8 = NULL;
                    break;
                }
                v8 = *(ptr_u *)(v14 + 24);
                break;
            continue_14523293b:
                v12 = (uint32_t)((v13 + 32) >> 5) & v11;
            }
        }
    }
    if (v1 == 0) {
        v16 = atomic_add32((uint64_t)v2, 1);
    }
    return v8;
}
