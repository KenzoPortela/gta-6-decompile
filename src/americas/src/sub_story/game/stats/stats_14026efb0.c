#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140465f70.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

void sub_14026efb0(struct s_14504fd40_0 *a1)
{
    struct s_14026efb0_32 *v1;
    struct s_14026efb0_33 *v2;
    struct s_14026efb0_34 *v3;
    float v4;
    uint8_t v5;

    v1 = (struct s_14026efb0_32 *)sub_14504fd40(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14026efb0_33 *)v1->f0x70_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14026efb0_34 *)v2->f0x60_64;
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0xd8_8 & 0x20) == 0) {
        return;
    }
    v4 = *(float_u *)&g_146dd88fc + -1.0f;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        v5 = v2->f0xad_8;
        if (((((v2->f0xa9_8 & 2) == 0) | v5) & 1) != 0) {
            if (((v5 | v2->f0xac_8) & 1) == 0) {
                return;
            }
        }
        sub_140465f70(v2); return;
    }
    return;
}
