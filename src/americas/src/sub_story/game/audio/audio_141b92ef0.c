#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b92ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5d690.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

void sub_141b92ef0(struct s_141b92ef0_0 *a1)
{
    struct s_141b92ef0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v10;
    void *v4, *v6, *v7;
    uint128_t v8, v9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b5;
        v6 = v4 + v5 * v1->f0x8_32;
        local_58 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_58, &local_a8);
        v7 = (void *)a1->f0x18_64;
        if (v7 == NULL) goto continue_b5;
        v8 = *(uint128_t *)((void *)a1 + 144);
        v9 = local_a8;
        local_78 = *(uint128_t *)((void *)a1 + 160);
        local_68 = v8;
        local_88 = v9;
        local_98 = v9;
        if ((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) == 0) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7, &local_a8, &local_88, &local_98)   != 0) {
            sub_141b5d690(v6, 1, 0, 0);
        }
    continue_b5:
        v10 = v3 + 1;
        v3 = v10;
    } while ((uint32_t)v2 != v3);
    return;
}
