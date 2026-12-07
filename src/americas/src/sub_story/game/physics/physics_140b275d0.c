#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140b275d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14034f7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c6690.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cf630.h"
#include "americas/src/sub_story/game/audio/audio_14503b340.h"
#include "americas/src/sub_story/game/renderer/renderer_145378ae0.h"
#include "americas/src/sub_story/game/script/script_1453d5db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140b275d0(void)
{
    sub_140b275e0(); return;
}

void sub_140b275e0(void)
{
    struct s_145378ae0_1 *v1;
    uint8_t v2;
    void *v3;
    struct s_1453d5db0_0 *v4;

    if ((uint8_t)sub_14503cc20() == 0) {
        return;
    }
    if (*(uint8_t *)&g_14855f598 != 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        if (*(uint8_t *)&g_14855f599 != 1) {
            sub_1408cf630(v1, 0, sub_1406c6690); return;
        }
        sub_145378ae0(*(uint64_u *)&g_14855f580, v1, 0, sub_1406c6690); return;
    }
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (*(uint8_t *)&g_14855f599 != 1) {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(ptr_u *)&g_14855f588;
    } else {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(ptr_u *)&g_14855f590;
    }
    sub_1453d5db0(v4, *(uint64_u *)(*(uint64_u *)v3 + 4360), 0, sub_1406c6690); return;
}
