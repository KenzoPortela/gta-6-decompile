#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145872cb0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/task/ai_14170d360.h"
#include "americas/src/sub_story/game/peds/peds_141b748c0.h"
#include "americas/src/sub_story/game/peds/peds_143a57d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_145872db0.h"

void sub_145872cb0(void)
{
    uint64_t r8;
    struct s_145872db0_0 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;
    float v7;
    uint8_t local_9;

    if (*(uint64_u *)&g_1491ad860 == 0) {
        v1 = (struct s_145872db0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
        if (v1 != NULL) {
            sub_145872db0(v1);
        }
        *(ptr_u *)&g_1491ad860 = v1;
        r8 = __clobbered_r8;
    }
    v2 = *(uint16_u *)&g_149e447f8;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_149e447f0;
        v4 = (r8 & 0xffffffffffffff00) | 1;
        v5 = *(uint64_u *)&g_146df5b88;
        for (;;) {
            v6 = v3 + (uint64_t)(uint8_t)(v4 - 1) * 20;
            v7 = *(float_u *)(v6 + 8);
            v5 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(float_u *)(v6 + 4) = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (*(float_u *)(v6 + 12) - v7) * 3.051851e-5f, v7);
            if (v2 > (uint16_t)(uint8_t)v4) {
                v4 = (uint8_t)((uint8_t)v4 + 1);
            } else {
                break;
            }
        }
        *(uint64_u *)&g_146df5b88 = v5;
    }
    local_9 = 0;
    sub_14170e7d0(&local_9);
    sub_141b748c0();
    if (local_9 != 1) {
        return;
    }
    sub_144d9dab0(&g_149e444b8); return;
}
