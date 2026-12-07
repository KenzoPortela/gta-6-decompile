#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145803ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

uint64_t sub_145803ae0(struct s_145803ae0_0 *a1, struct s_145803ae0_1 *a2)
{
    uint128_t v1;
    struct s_14096b6e0_1 *v2;
    uint32_t v3, v6;
    void *v4, *v5;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_145118560(a1);
    v1 = *(uint128_t *)a2;
    if (v1 != 0) {
        *(uint64_u *)local_58 = v1;
        *(uint64_u *)&local_58[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_14096b6e0_1 *)sub_140350170(local_58);
            if (v2 != NULL) {
                v3 = a2->f0x10_32;
                v4 = (void *)a2 + 32;
                if (v3 != 0) {
                    local_28 = *(uint128_t *)v4;
                    sub_141029040(a1, v2, v3, &local_28);
                    goto L_b2;
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) != 0) {
                    local_38 = *(uint128_t *)v4;
                    sub_14096b6e0(a1, v2, &local_38, 0);
                    goto L_b2;
                }
                sub_145224ba0(a1, v2, 0);
                goto L_b2;
            }
        }
    }
    v5 = (void *)a2 + 48;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0) {
        local_48 = *(uint128_t *)v5;
        sub_145338810(a1, &local_48);
    }
L_b2:
    v6 = a2->f0x14_32;
    if (v6 != 0) {
        a1->f0x34_32 = v6;
    }
    return sub_145311e80(a1);
}
