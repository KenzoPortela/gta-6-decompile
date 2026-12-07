#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f61c10.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14146da10.h"
#include "americas/src/sub_story/game/peds/peds_143013650.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_14586cf00.h"

void sub_144f61c10(uint64_t a1, struct s_144ebb720_0 *a2, struct s_144f61c10_2 *a3)
{
    uint8_t v1;
    uint128_t local_48;
    uint8_t local_30[16];

    v1 = *(uint8_t *)&g_14926aca0;
    local_48 = *(uint128_u *)a3;
    if (v1 == 1) {
        if (a3->f0x0_32 == *(uint32_u *)&g_14ab5cdd0) {
            if (a3->f0x4_32 == *(uint32_u *)&g_14ab5cdd4) {
                if (a3->f0x8_32 == *(uint32_u *)&g_14ab5cdd8) {
                    if (a3->f0xc_32 == *(uint32_u *)&g_14ab5cddc) {
                        local_48 = *(uint128_u *)&g_14926ac90;
                        goto L_b10;
                    }
                }
            }
        }
        sub_144ebb6e0(local_30);
        sub_14586cf00(local_30, &g_14ab5cdd0, a3);
        local_48 = *(uint128_u *)&g_14926ac90;
        sub_143013650(&local_48, local_30);
    L_b10:
        a1 = (uint32_t)a1;
    }
    if ((int32_t)a1 < 0) {
        sub_144ebb8a0(a2, &local_48);
    } else {
        *(uint128_u *)a2 = local_48;
    }
    return;
}
