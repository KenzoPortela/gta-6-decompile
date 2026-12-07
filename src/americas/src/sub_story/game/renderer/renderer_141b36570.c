#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36670.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

void sub_141b36570(struct s_141b36570_0 *a1, struct s_141b36570_1 *a2, struct s_141b36570_2 *a3, void *a4)
{
    uint32_t v1, v3;
    struct s_1400746e0_0 *v2;
    uint32_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    *(uint8_t *)a4 = 0;
    local_78 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_78, a1);
    v1 = a3->f0x84_32;
    if (v1 != 0xac9f1c38) {
        if (v1 == 0) {
            return;
        }
        v2 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2, a1);
        if (v2 != NULL) {
            local_88 = 0xffffffff;
            if ((uint8_t)sub_1400746e0(v2, a3->f0x84_32, &local_88) != 0) {
                v3 = local_88;
                if (v3 != -1) {
                    *(v256_u *)local_68 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_68 = 0x3f800000;
                    *(uint32_u *)&local_68[20] = 0x3f800000;
                    *(uint32_u *)&local_68[40] = 0x3f800000;
                    VCALL(a2, 29)(a2, v3, local_68);
                    *(uint128_t *)a1 = *(uint128_t *)&local_68[48];
                }
            }
        }
    } else {
        sub_145071840(local_68);
        sub_140fc9250(local_68, a2);
        sub_141b36670(&local_88, local_68);
        a1->f0x8_32 = local_88;
        *(uint8_t *)a4 = 1;
    }
    return;
}
