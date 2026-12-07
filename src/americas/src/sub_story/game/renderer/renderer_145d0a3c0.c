#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0a3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546fa0.h"

struct s_145d0a3c0_0 *sub_145d0a3c0(struct s_145d0a3c0_0 *a1, struct s_145d0a3c0_1 *a2)
{
    void *v1, *v3;
    uint32_t v2, v5;
    struct s_145d0a3c0_32 *v4;
    int32_t v6;
    uint64_t v7;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffff80) | 5;
    a1->f0x14_8 = a1->f0x14_8 & 0xfe;
    v1 = (void *)a1 + 24;
    *(uint128_u *)v1 = 0;
    a1->f0x28_64 = 0x1ffff;
    sub_145546fa0(v1, 0);
    a1->f0x30_32 = 0;
    a1->f0x34_32 = a2->f0xe0_32;
    v2 = a2->f0x60_32;
    v3 = (void *)sub_144de7c70(v2);
    if (v3 == NULL) {
        sub_141159b80(a2, local_58);
        sub_145338810(a1, local_58);
    } else if (a2->f0xb0_8 == 3) {
        if ((uint32_t)sub_140edb080(a2) == -1) {
            sub_143511860(a2, local_38, 1);
            sub_14096b6e0(a1, sub_144de7c70(a2->f0x60_32), local_38, 0);
        } else {
            local_5c = 0;
            v4 = (struct s_145d0a3c0_32 *)VCALL(v3, 21)(v3);
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v6 = v4->f0x1d4_32;
                if (v6 <= (int32_t)sub_140edb080(a2)) {
                    v5 = 0;
                } else {
                    v7 = sub_140edb080(a2);
                    sub_140a61320(v4, (uint32_t)v7, &local_5c);
                    v5 = local_5c;
                }
            }
            sub_143511860(a2, local_48, 1);
            sub_141029040(a1, sub_144de7c70(a2->f0x60_32), v5, local_48);
        }
    } else {
        sub_145224ba0(a1, sub_144de7c70(v2), 0);
    }
    return a1;
}
