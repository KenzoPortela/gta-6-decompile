#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e41d90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_143e41d90(uint32_t a1, uint32_t a2)
{
    struct s_143e41d90_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_143e41d90_33 *v6;
    uint8_t local_40[41];

    v1 = *(ptr_u *)&g_1498cc120;
    *(ptr_u *)&local_40[8] = v1;
    *(ptr_u *)&local_40[16] = (void *)&g_1498cc120;
    *(uint64_u *)&local_40[24] = 0;
    *(ptr_u *)&local_40[32] = (void *)&g_1498cc120;
    v2 = *(uint64_u *)&g_1498cc138;
    *(uint8_t *)&local_40[40] = 255;
    *(ptr_u *)&g_1498cc138 = local_40;
    *(uint64_u *)local_40 = v2;
    if (v1 == NULL) {
        *(uint64_u *)&g_1498cc138 = v2;
        return;
    }
    do {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(a1, a2);
        } else {
            ((fn_t)v4)(v3, a1, a2);
        }
        v5 = *(uint8_t *)&local_40[40];
        if ((v5 & 1) == 0) {
            v1 = *(ptr_u *)&local_40[8];
            *(uint8_t *)&local_40[40] = v5 | 1;
        } else {
            v6 = *(ptr_u *)&local_40[8];
            if (v6 == NULL) {
                v7 = *(uint64_u *)&local_40[16];
                if (__builtin_expect(!!(((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0), 0)) {
                    v1 = NULL;
                    continue;
                }
                v8 = v7 & 0xfffffffffffffffe;
                *(uint64_u *)&local_40[16] = v8;
                v1 = *(ptr_u *)v8;
            } else {
                v1 = (struct s_143e41d90_32 *)v6->f0x10_64;
            }
            *(ptr_u *)&local_40[8] = v1;
        }
    } while ((uint64_t)v1 != *(uint64_u *)&local_40[24]);
    v2 = *(uint64_u *)*(uint64_u *)&g_1498cc138;
    *(uint64_u *)&g_1498cc138 = v2;
    return;
}
