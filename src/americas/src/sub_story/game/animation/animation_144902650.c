#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144902650.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/animation/animation_1418d6e70.h"
#include "americas/src/sub_story/game/animation/animation_1418d6f40.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_144902650(struct s_144e62380_0 *a1, struct s_144902650_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144902650_32 *v1;
    uint64_t v2;
    struct s_144f62a80_2 *v3;
    void *v4, *v5;
    uint8_t local_3b89;
    uint128_t local_3b88;
    uint8_t local_3b78[15192];

    __chkstk();
    v1 = (struct s_144902650_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        v2 = 0x3ba0;
    } else {
        v2 = sub_144e62330(a1, a3, a5, &local_3b89);
        if ((uint8_t)v2 != 0) {
            v1->f0x150_8 = (v1->f0x150_8 & 0xfb) | (local_3b89 << 2);
            *(uint64_u *)&local_3b78[15184] = 0;
            v3 = (struct s_144f62a80_2 *)sub_14037bcb0(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 56) + 152));
            v4 = *(ptr_u *)(*(uint64_u *)(v1->f0x28_64 + 56) + 152);
            sub_144f626a0(local_3b78, *(uint64_u *)(v4 + ((uint64_t)*(uint8_t *)(v4 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32, v3, 0);
            v2 = sub_1418d6f40(v1, &local_3b88, local_3b78);
            *(uint128_t *)((void *)v1 + 224) = local_3b88;
            v5 = *(ptr_u *)&local_3b78[15184];
            if (v5 != NULL) {
                v2 = VCALL(v5, 0)(v5, 0);
            }
        }
    }
    return v2;
}
