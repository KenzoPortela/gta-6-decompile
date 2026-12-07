#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1403265a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2dc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2e20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e51d0.h"

int32_t sub_1403265a0(struct s_144dd2e20_1 *a1, uint32_t a2, struct s_1403265a0_2 *a3)
{
    struct s_1403265a0_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4, v5;
    uint32_t local_30;
    uint32_t local_2c;

    a3->f0x4cc_32 = a3->f0x4cc_32 + 1;
    v1 = (struct s_1403265a0_32 *)sub_144dd3550(sub_144ddb100(0), a2, 260);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a3->f0x4d5_8;
        sub_144dd3330(v1->f0xc_32, &local_2c);
        v4 = sub_144dd2dc0(local_2c, a1, v3);
        if (v4 == 0) {
            v5 = v4;
        } else {
            sub_144dd3330(v1->f0x8_32, &local_30);
            v5 = sub_1451e59f0(v4, local_30, a3);
        }
        v2 = (v4 != 0) & (uint8_t)v5;
    }
    return v2;
}
