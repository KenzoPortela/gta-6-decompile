#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141e02760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1458822a0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/system/system_145c4d950.h"

void sub_141e02760(uint32_t a1, struct s_141e02760_1 *a2)
{
    uint32_t v1, v3, v4, v7, v11, v12, v13;
    struct s_141e02760_33 *v2;
    void *v5, *v6;
    struct s_1409956d0_2 *v8;
    v256_t v9, v10;
    uint64_t v14;
    uint8_t local_105[1];
    uint8_t local_104[12];
    uint8_t local_f8[12];
    uint8_t local_e8[127];
    uint8_t local_60[32];
    uint8_t local_40[32];

    v1 = a2->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = *(uint32_u *)(v6 + 156);
    if ((uint8_t)sub_145044930(*(uint8_t *)(v6 + 48), v7) != 0) {
        return;
    }
    v8 = (struct s_1409956d0_2 *)sub_140997150(a1, v6, a2->f0x68_32);
    if (v8 == NULL) {
        return;
    }
    sub_1409956d0(local_104, v6, v8);
    if (*(uint32_u *)local_104 != 0) {
        *(uint32_u *)local_e8 = a1;
        *(uint128_t *)&local_e8[16] = *(uint128_t *)a2;
        v9 = *(v256_u *)((void *)a2 + 16);
        v10 = *(v256_u *)((void *)a2 + 60);
        *(v256_u *)&local_e8[64] = *(v256_u *)((void *)a2 + 48);
        *(v256_u *)&local_e8[32] = v9;
        *(v256_u *)&local_e8[76] = v10;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(uint32_u *)&local_104[8];
        *(uint64_u *)&local_e8[112] = a2->f0x60_64;
        v12 = a2->f0x68_32;
        v13 = a2->f0x6b_32;
        *(ptr_u *)local_40 = local_105;
        *(uint32_u *)&local_e8[120] = v12;
        *(uint32_u *)&local_e8[123] = v13;
        *(ptr_u *)&local_40[8] = (void *)sub_140004380;
        *(ptr_u *)&local_40[16] = (void *)sub_145955790;
        *(ptr_u *)local_60 = local_e8;
        *(ptr_u *)&local_40[24] = (void *)sub_145955790;
        *(ptr_u *)&local_60[8] = (void *)sub_145c4d950;
        *(ptr_u *)&local_60[16] = (void *)sub_1458822a0;
        v14 = *(uint64_u *)local_104;
        *(ptr_u *)&local_60[24] = (void *)sub_145955790;
        *(uint32_u *)&local_f8[8] = v11;
        *(uint64_u *)local_f8 = v14;
        sub_1419e4e60(v6, local_f8, 1, 0, local_60, local_40);
    }
    return;
}
