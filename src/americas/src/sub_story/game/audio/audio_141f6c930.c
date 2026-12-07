#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f6c930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void sub_141f6c930(void *a1, struct s_141f6c930_1 *a2)
{
    uint64_t v1, v8, v10;
    void *v2, *v7, *v11;
    uint32_t v3, v5, v6, v9;
    struct s_141f6c930_32 *v4;

    sub_140004b40(&g_14abcdd18);
    v1 = 32;
    do {
        v2 = a1 + v1;
        v3 = *(uint32_u *)v2;
        if (v3 == 0x1ffff) goto continue_b5;
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) goto continue_b5;
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) goto continue_b5;
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) goto continue_b5;
        v8 = sub_141169b70(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
        if (v8 == 0) goto continue_b5;
        v9 = a2->f0x4_32;
        if (v9 != a2->f0x0_32) {
            v10 = v9;
        } else {
            sub_145761eb0(a2, (v9 < 2 ? 1 : v9 >> 1) + v9);
            v10 = a2->f0x4_32;
        }
        v11 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v10 + 1;
        *(uint64_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v8;
    continue_b5:
        *(uint128_u *)(v2 - 32) = 0;
        v1 = v1 + 40;
    } while (v1 != 1312);
    sub_144d9dab0(&g_14abcdd18); return;
}
