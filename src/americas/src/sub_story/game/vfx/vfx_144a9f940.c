#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9f940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

void sub_144a9f940(struct s_144a9f940_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_144a9f940_32 *v3;
    struct s_144a9f940_33 *v4;
    struct s_144a9f940_34 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9f940_32 *)sub_140d35050(local_28);
    if (v3 != NULL && (uint8_t)(v3->f0xfa_8 - 13) <= 1) {
        v4 = (struct s_144a9f940_33 *)sub_144fe39f0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_144a9f940_34 *)sub_1408a3b20(v4->f0x78_64, 517);
            if (v5 != NULL) {
                v5->f0x264_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), a2);
            }
        }
    }
    return;
}
