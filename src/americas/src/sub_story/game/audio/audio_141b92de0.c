#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b92de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/network/network_142f55fe0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

void sub_141b92de0(struct s_141b92de0_0 *a1)
{
    struct s_141b92de0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v10;
    void *v4, *v6, *v8;
    uint128_t v7, v9;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(ptr_u *)&g_14a02ceb8;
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
        if (*(uint32_u *)(v6 + 0x2b58) != 2) goto continue_b3;
        if ((uint8_t)sub_142f432a0(v6) != 0) goto continue_b3;
        v7 = *(uint128_t *)(v6 + 0x2ad0);
        local_88 = v7;
        v8 = (void *)a1->f0x18_64;
        if (v8 == NULL) goto continue_b3;
        v9 = *(uint128_t *)((void *)a1 + 144);
        local_58 = *(uint128_t *)((void *)a1 + 160);
        local_48 = v9;
        local_68 = v7;
        local_78 = v7;
        if ((uint8_t)sub_144ea88c0(&local_48, &local_58, &local_68, &local_78) == 0) goto continue_b3;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, &local_88, &local_68, &local_78)   != 0) {
            sub_142f55fe0(v6);
        }
    continue_b3:
        v10 = v3 + 1;
        v3 = v10;
    } while ((uint32_t)v2 != v3);
    return;
}
