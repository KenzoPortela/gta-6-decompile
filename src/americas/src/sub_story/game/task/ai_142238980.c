#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142238980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"

void sub_142238980(struct s_142238980_0 *a1, struct s_14096b6e0_1 *a2, void *a3)
{
    struct s_1452dfd90_0 *v1;
    uint64_t v2;
    uint128_t local_78;
    uint8_t local_68[24];
    uint8_t local_50[32];

    if (a1->f0x50_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x50_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 80);
        }
        a1->f0x50_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    if (a2 == NULL) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0) {
        local_78 = *(uint128_t *)a3;
        sub_145430d40(local_68, a2, &local_78, 1);
        v2 = (uint64_t)local_68;
    } else {
        sub_145224aa0(local_68, a2);
        v2 = (uint64_t)local_68;
    }
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)v2;
    a1->f0x1d_64 = *(uint64_u *)(v2 + 13);
    sub_1453c60b0((void *)a1 + 40, local_50);
    a1->f0x40_64 = *(uint64_u *)&local_50[24];
    return;
}
