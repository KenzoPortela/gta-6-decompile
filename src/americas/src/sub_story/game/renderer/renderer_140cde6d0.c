#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_142caa210.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_140cde6d0(struct s_140cde6d0_0 *a1)
{
    uint64_t v1;
    void *v2, *v8;
    struct s_145302dc0_1 *v3;
    struct s_1452e2b10_0 *v4;
    uint32_t v5, v6;
    int32_t v7;
    uint8_t local_b8[16];
    uint8_t local_a8[21];
    uint8_t local_90[67];

    v1 = 0;
    do {
        v2 = (void *)a1 + v1 * 240;
        if (*(uint32_u *)v2 != 0) goto continue_b5;
        *(uint64_u *)&local_b8[8] = 0;
        sub_145071840(local_a8);
        *(uint64_u *)&local_90[40] = 0;
        *(uint64_u *)&local_90[48] = 0xbf80000000000000;
        *(uint32_u *)&local_90[56] = 0x3fffff;
        *(uint8_t *)&local_90[60] = 1;
        *(uint32_u *)&local_90[61] = 0;
        *(uint16_u *)&local_90[65] = 0;
        v3 = *(ptr_u *)&local_b8[8];
        for (;;) {
            if (v3 != NULL) {
                sub_142caa210(v2, v3, local_a8);
                v4 = *(ptr_u *)&local_b8[8];
                if (v4 == NULL) break;
                sub_1452e2b10(v4, *(uint16_u *)local_b8);
                break;
            }
            v5 = a1->f0x668_32;
            if (v5 == 0) break;
            a1->f0x668_32 = v5 - 1;
            v6 = a1->f0x664_32;
            v7 = v6 != 5 ? v6 + 1 : 0;
            a1->f0x664_32 = v7;
            v8 = (void *)a1 + (int64_t)v7 * 112;
            if ((uint64_t)local_b8 != (uint64_t)v8 + 960) {
                sub_144fdb1c0(local_b8, *(uint64_u *)(v8 + 968));
            }
            *(uint64_u *)&local_a8[13] = *(uint64_u *)(v8 + 989);
            *(uint128_t *)local_a8 = *(uint128_t *)(v8 + 976);
            sub_1453c60b0(local_90, v8 + 1000);
            *(uint64_u *)&local_90[24] = *(uint64_u *)(v8 + 1024);
            *(uint128_u *)&local_90[51] = *(uint128_u *)(v8 + 1051);
            *(uint128_t *)&local_90[40] = *(uint128_t *)(v8 + 1040);
            v3 = *(ptr_u *)&local_b8[8];
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 != 4);
    return;
}
