#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d4490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/network/network_1419087c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"

void sub_1444d4490(void *a1, int32_t a2, uint8_t a3)
{
    uint128_t v1;
    struct s_1444d4490_32 *v2;
    struct s_1444d4490_33 *v3;
    struct s_1444d4490_34 *v4;
    uint64_t v5, v6, v7, v8, v11, v15, v16;
    bool v9;
    uint32_t v10;
    void *v12, *v13, *v14, *v17;
    uint8_t local_38[16];
    uint64_t local_28;

    if (((a2 != -1) & (a2 < 1)) != 0) {
        return;
    }
    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1444d4490_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_38)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1444d4490_33 *)sub_144fe39f0(v2->f0x9c_32);
    if (v3 != NULL) {
        if ((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v3->f0x90_64)), 569) != 0) {
            return;
        }
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)local_38 = 38;
    *(uint32_u *)&local_38[4] = a2;
    *(uint8_t *)&local_38[8] = 7;
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v13))->ctor(((struct s_1419087c0_1 *)(local_38)));
            *(ptr_u *)v13 = (void *)&g_1466ce080;
            sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)(v13)) + 640)));
            sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)(v13)) + 680)));
            *(uint32_u *)(((char *)(v13)) + 468) = 0;
            *(uint32_u *)(((char *)(v13)) + 736) = 0;
            *(uint128_t *)(((char *)(v13)) + 720) = 0;
            v14 = ((char *)(v13)) + 208;
            *(uint32_u *)v14 = (*(uint32_u *)v14 & 0xfffff800) | 0x239;
            if ((*(uint8_t *)&g_14a955057 & 2) == 0) {
                v15 = atomic_or64((uint64_t)&g_14a955050, 0x200000000000000);
            }
            if ((*(uint64_u *)&g_14a9550d0 & 0x200000000000000) == 0) {
                v16 = atomic_or64((uint64_t)&g_14a9550d0, 0x200000000000000);
            }
            v17 = ((char *)(v13)) + 197;
            *(uint8_t *)v17 = *(uint8_t *)v17 | 1;
            local_28 = (uint64_t)v13;
            *(uint8_t *)(((char *)(v13)) + 733) = a3;
            sub_140379840(v2, &local_28);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}
