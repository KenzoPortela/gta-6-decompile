#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142145860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/control/control_14061ae20.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"

void sub_142145860(struct s_1402a6520_1 *a1, struct s_142145860_1 *a2)
{
    uint32_t v1;
    struct s_144f3ea40_0 *v2;
    struct s_142145860_33 *v3;
    struct s_142145860_34 *v4;
    uint64_t v5;
    struct s_144ef3fe0_0 *v6;

    *(uint128_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144f47530(v1) == 0) {
        return;
    }
    v2 = *(ptr_u *)(sub_144da10f0(v1) + 1616);
    v3 = (struct s_142145860_33 *)sub_1407f0910(v2);
    if (v3 == NULL) {
        v4 = (struct s_142145860_34 *)sub_14061ae20(v2);
        if (v4 == NULL || (uint32_t)(((int32_t)(v4->f0xd0_32 << 7) >> 25) - 1) > 2) {
            return;
        }
        v5 = v4->f0x948_32;
    } else {
        if ((uint32_t)(((int32_t)(v3->f0xd0_32 << 7) >> 25) - 1) > 5) {
            return;
        }
        v5 = v3->f0x838_32;
    }
    v6 = (struct s_144ef3fe0_0 *)sub_144f3a220(v5);
    if (v6 != NULL) {
        sub_1402a6520(v6, a1, 2); return;
    }
    return;
}
