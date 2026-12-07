#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455885a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde150.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/network/network_1452c9ad0.h"

void sub_1455885a0(void)
{
    struct s_1455885a0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v8;
    void *v4, *v6;
    struct s_1455885a0_33 *v7;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_60[8];

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b2;
        v6 = v4 + v5 * v1->f0x8_32;
        local_88 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_88, &local_78);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x46ea600046ea6000, 0x46ea600046ea6000))) & 7) == 0) goto continue_b2;
        v7 = (struct s_1455885a0_33 *)sub_144e59150(*(uint32_u *)(v6 + 156));
        *(uint16_u *)local_60 = 1;
        *(uint8_t *)&local_60[2] = 0;
        *(uint32_u *)&local_60[3] = 0x1010101;
        *(uint8_t *)&local_60[7] = 1;
        if ((uint8_t)sub_1452c9ad0(v7->f0x8_64, local_60) != 0) {
            sub_140cde330(v6, 0);
        }
    continue_b2:
        v8 = v3 + 1;
        v3 = v8;
    } while ((uint32_t)v2 != v3);
    return;
}
