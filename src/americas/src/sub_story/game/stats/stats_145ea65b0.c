#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ea65b0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_141d10750.h"
#include "americas/src/sub_story/game/stats/stats_1422041f0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"

void sub_145ea65b0(void)
{
    struct s_145ea65b0_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_145ea65b0_33 *v6;
    uint8_t local_38[41];

    v1 = *(ptr_u *)&g_147133fa8;
    *(ptr_u *)&local_38[8] = v1;
    *(ptr_u *)&local_38[16] = (void *)&g_147133fa8;
    *(uint64_u *)&local_38[24] = 0;
    *(ptr_u *)&local_38[32] = (void *)&g_147133fa8;
    v2 = *(uint64_u *)&g_147133fc0;
    *(uint8_t *)&local_38[40] = 255;
    *(ptr_u *)&g_147133fc0 = local_38;
    *(uint64_u *)local_38 = v2;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(uint64_u *)&g_147133fc0 = v2;
        return;
    }
    for (;;) {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(&g_147133fc8);
        } else {
            ((fn_t)v4)(v3, &g_147133fc8);
        }
        v5 = *(uint8_t *)&local_38[40];
        if ((v5 & 1) == 0) {
            *(uint8_t *)&local_38[40] = v5 | 1;
            v1 = *(ptr_u *)&local_38[8];
        } else {
            v6 = *(ptr_u *)&local_38[8];
            if (v6 == NULL) {
                v7 = *(uint64_u *)&local_38[16];
                if (((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0) {
                    v1 = NULL;
                } else {
                    v8 = v7 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_38[16] = v8;
                    v1 = *(ptr_u *)v8;
                    *(ptr_u *)&local_38[8] = v1;
                }
            } else {
                v1 = (struct s_145ea65b0_32 *)v6->f0x10_64;
                *(ptr_u *)&local_38[8] = v1;
            }
        }
        if ((uint64_t)v1 == *(uint64_u *)&local_38[24]) {
            v2 = *(uint64_u *)*(uint64_u *)&g_147133fc0;
            break;
        }
    }
    *(uint64_u *)&g_147133fc0 = v2;
    return;
}
