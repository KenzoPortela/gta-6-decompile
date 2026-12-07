#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444d60b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a5a0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/vfx/vfx_141980f20.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1444d60b0(struct s_1444d60b0_0 *a1, void *a2, struct s_141980f20_1 *a3)
{
    uint128_t v1;
    uint32_t v2, v3, v7;
    uint64_t v4;
    uint8_t v5;
    struct s_1444d60b0_34 *v6;
    uint32_t local_68;
    uint8_t local_60;
    uint8_t local_38[16];
    uint128_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint128_u *)a1;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
    } else {
        v7 = *(uint32_u *)a2;
        v4 = (uint32_t)(v1 >> 64);
        *(uint64_u *)local_38 = v1;
        *(uint64_u *)&local_38[8] = ((uint64_t)(uint32_t)(v1 >> 96) << 32) + v4;
        if ((uint64_t)v1 == 0) {
            v2 = v1;
            v3 = (uint32_t)(v1 >> 32);
            v5 = 0;
            v6 = NULL;
        } else {
            v6 = (struct s_1444d60b0_34 *)sub_1407ba630(local_38);
            v5 = v6 != NULL;
            if (v6 != NULL && (v7 & 2) != 0) {
                local_60 = 1;
                local_68 = 1;
                sub_141980f20(v6, a3, 0, 439, local_68, local_60);
                return 1;
            }
            v2 = a1->f0x0_32;
            v3 = a1->f0x4_32;
            v4 = a1->f0x8_32;
        }
    }
    if (v2 != 0 || v3 != 0 || (uint32_t)v4 != 0 || a1->f0xc_32 != 0) {
        if (v5 == 0) {
            return 0;
        }
        if (v6->f0x30_8 != 3) {
            local_60 = 0;
            local_68 = 3;
            sub_141980f20(v6, a3, 0, 439, local_68, local_60);
            return 1;
        }
    }
    local_28 = *(uint128_u *)a1;
    sub_141a5f680(&local_28, a3, 49, 0.0, 0, 0, 0, 0, 0);
    return 1;
}
