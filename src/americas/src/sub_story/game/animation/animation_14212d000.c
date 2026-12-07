#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14212d000.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/animation/animation_1418d6e70.h"
#include "americas/src/sub_story/game/animation/animation_1418d6f40.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_14212d000(void *a1, struct s_14212d000_1 *a2)
{
    struct s_14212d000_32 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_144f62a80_2 *v4;
    void *v5, *v6;
    uint128_t local_3b88;
    uint8_t local_3b78[15192];

    __chkstk();
    v1 = (struct s_14212d000_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        v2 = 0x3b90;
    } else {
        v3 = (v1->f0x150_8 & 0xfd) | (*(uint8_t *)a1 << 1);
        v1->f0x150_8 = v3;
        *(uint64_u *)&local_3b78[15184] = 0;
        v4 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 56) + 152), v3);
        v5 = *(ptr_u *)(*(uint64_u *)(v1->f0x28_64 + 56) + 152);
        sub_144f626a0(local_3b78, *(uint64_u *)(v5 + ((uint64_t)*(uint8_t *)(v5 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32, v4, 0);
        v2 = sub_1418d6f40(v1, &local_3b88, local_3b78);
        *(uint128_t *)((void *)v1 + 224) = local_3b88;
        v6 = *(ptr_u *)&local_3b78[15184];
        if (v6 != NULL) {
            v2 = VCALL(v6, 0)(v6, 0);
        }
    }
    return v2;
}
