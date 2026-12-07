#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e70e0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"

uint64_t sub_1454e70e0(void *a1, void *a2, void *a3, uint8_t a4)
{
    struct s_1454e70e0_32 *v1;
    uint32_t v2, v4, v5, v7;
    uint64_t v3, v8;
    void *v6;
    uint8_t local_48[41];

    v1 = *(ptr_u *)&g_1476d5528;
    *(uint128_t *)local_48 = *(uint128_t *)a1;
    *(ptr_u *)&local_48[16] = a2;
    *(uint64_u *)&local_48[24] = 0;
    *(ptr_u *)&local_48[32] = a3;
    *(uint8_t *)&local_48[40] = a4;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        for (;;) {
            v5 = v4 - 1;
            v6 = (void *)v1->f0x0_64;
            v7 = v5 & 0x1ffff;
            if (((v6 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) == 0) {
                v8 = sub_14266dcf0(v6 + v7 * v1->f0x8_32, local_48);
                if (v4 == 1) break;
                if ((uint8_t)v8 == 0) break;
                v4 = v5;
            } else {
                if (v4 == 1) break;
                v4 = v5;
            }
        }
        v3 = *(uint64_u *)&local_48[24];
    }
    return v3;
}
