#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d80e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_1444d8230.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_1444d80e0(void *a1, struct s_1444d80e0_1 *a2, struct s_1444d80e0_2 *a3, uint16_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v7, v8, v9;
    uint128_t v5;
    struct s_1444d80e0_32 *v6;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a3->f0x0_32 == 0 && a3->f0x4_32 == 0 && a3->f0x8_32 == 0 && a3->f0xc_32 == 0) {
        return;
    }
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_88 = v1;
    *(uint64_u *)&local_88[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = sub_140d35050(local_88);
    if (v3 != 0) {
        v4 = a5;
        local_68 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_68, local_88);
        local_48 = *(uint128_u *)a3;
        v5 = *(uint128_u *)a2;
        local_58 = *(uint128_u *)a1;
        local_78 = v5;
        v6 = (struct s_1444d80e0_32 *)sub_1444d8230(&local_58, &local_78, &local_48, 27, 0x42700000, v4, 0x40800000, 0x41a00000, 1, local_88, 3);
        if (v6 != NULL && (v6->f0xd0_32 & 0x7ff) == 507) {
            v7 = a8;
            v8 = a7;
            v9 = a6;
            v6->f0x26a_16 = a4;
            v6->f0x258_32 = v8;
            v6->f0x260_32 = v7;
            v6->f0x26c_32 = v9;
        }
    }
    return;
}
