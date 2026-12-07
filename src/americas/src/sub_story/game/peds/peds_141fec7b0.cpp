#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fec7b0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1417af1f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

void sub_141fec7b0(struct s_141fec7b0_0 *a1, void *a2)
{
    struct s_141fec7b0_32 *v1;
    uint32_t v2, v5;
    struct s_1400746e0_0 *v3;
    uint64_t v4;
    uint32_t local_ac;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    if ((a1->f0xa9_8 & 0x40) == 0) {
        sub_145072400(((struct s_1400ff690_0 *)(local_a8)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 48)));
        if ((uint8_t)sub_144fa4610(((struct s_1401013c0_1 *)(local_a8))) == 0) {
            *(uint128_t *)a2 = 0;
        } else {
            v1 = (struct s_141fec7b0_32 *)sub_144fa45e0(((struct s_1401013c0_1 *)(local_a8)), 1);
            if (v1 != NULL && v1->f0x30_8 == 3) {
                v2 = v1->f0x9c_32;
                if ((uint8_t)sub_144e23920(v2) == 0) {
                    if ((uint8_t)sub_144db7b40(v2) == 0) goto L_141fec818;
                }
                v3 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
                if (v3 != NULL) {
                    local_ac = 0xffffffff;
                    v4 = sub_1400746e0(v3, 0x6686685c, &local_ac);
                    v5 = local_ac;
                    if (((v5 != -1) & (uint8_t)v4) == 1) {
                        *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_68 = v256(0, 0, 0, 0);
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf29(v5, local_68);
                        *(uint128_t *)(((char *)((void *)a1)) + 288) = *(uint128_t *)&local_68[48];
                        goto L_b7;
                    }
                }
            }
        L_141fec818:
            sub_144fa06a0(((struct s_1401013c0_1 *)(local_a8)), local_68);
            *(uint128_t *)(((char *)((void *)a1)) + 288) = *(uint128_t *)local_68;
        L_b7:
            a1->f0xa9_8 = a1->f0xa9_8 | 0x40;
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 288);
        }
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    }
    return;
}
