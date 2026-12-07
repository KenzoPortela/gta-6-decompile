#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fb060.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b760.h"

void sub_1458fb060(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1458fb060_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_1458fb060_33 *v6;
    uint8_t local_50[41];

    v1 = *(ptr_u *)&g_149e24ba0;
    *(ptr_u *)&local_50[8] = v1;
    *(ptr_u *)&local_50[16] = (void *)&g_149e24ba0;
    *(uint64_u *)&local_50[24] = 0;
    *(ptr_u *)&local_50[32] = (void *)&g_149e24ba0;
    v2 = *(uint64_u *)&g_149e24bb8;
    *(uint8_t *)&local_50[40] = 255;
    *(ptr_u *)&g_149e24bb8 = local_50;
    *(uint64_u *)local_50 = v2;
    if (v1 == NULL) {
        *(uint64_u *)&g_149e24bb8 = v2;
        return;
    }
    do {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(a1, a2, a3, a4);
        } else {
            ((fn_t)v4)(v3, a1, a2, a3, (uint8_t)a4);
        }
        v5 = *(uint8_t *)&local_50[40];
        if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
            *(uint8_t *)&local_50[40] = v5 | 1;
            v1 = *(ptr_u *)&local_50[8];
        } else {
            v6 = *(ptr_u *)&local_50[8];
            if (v6 == NULL) {
                v7 = *(uint64_u *)&local_50[16];
                if (((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0) {
                    v1 = NULL;
                    continue;
                }
                v8 = v7 & 0xfffffffffffffffe;
                *(uint64_u *)&local_50[16] = v8;
                v1 = *(ptr_u *)v8;
            } else {
                v1 = (struct s_1458fb060_32 *)v6->f0x10_64;
            }
            *(ptr_u *)&local_50[8] = v1;
        }
    } while ((uint64_t)v1 != *(uint64_u *)&local_50[24]);
    v2 = *(uint64_u *)*(uint64_u *)&g_149e24bb8;
    *(uint64_u *)&g_149e24bb8 = v2;
    return;
}
