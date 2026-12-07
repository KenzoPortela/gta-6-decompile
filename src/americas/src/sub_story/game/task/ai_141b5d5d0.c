#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141b5d5d0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5d690.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_141b5d5d0(void *a1)
{
    struct s_141b5d5d0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7;
    void *v4, *v6;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v6 = v4 + v5 * v1->f0x8_32;
        local_58 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_58, local_48);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, local_48)   != 0) {
            sub_141b5d690(v6, 1, 0, 0);
        }
    continue_b3:
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    return;
}
