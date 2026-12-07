#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db0340.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/peds/peds_140de6b10.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a40.h"

uint64_t sub_145db0340(struct s_145db0340_0 *a1, void *a2)
{
    uint16_t v1;
    struct s_145db0340_32 *v2;
    uint64_t v3;
    uint32_t local_44;
    uint32_t local_40;
    uint16_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x104_16 != 0xffff) {
        sub_140c8c650(a1, 0, 0xffffffff, 0xffffffff, 1, 0, 1);
    }
    local_28 = *(uint128_t *)a2;
    sub_145206a40(&local_3c, &local_28, 0);
    v1 = local_3c;
    if (v1 < *(uint16_u *)&g_14a951d10) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v1 << 3));
        if (v2 == NULL) {
            v3 = v1;
        } else {
            local_44 = 0xffffffff;
            local_38 = *(uint128_t *)a2;
            v3 = sub_14126ceb0(v2, &local_38, &local_44);
            if ((uint8_t)v3 != 0) {
                sub_1430f6fc0(v2->f0x0_64, v2->f0x8_16, &local_40, a1->f0x8_64 & 0xfffffffffffffff0, local_44, 0);
                v3 = sub_140c8c650(a1, 1, 0xffffffff, local_40, 1, 0, 1);
            }
        }
    } else {
        v3 = v1;
    }
    return v3;
}
