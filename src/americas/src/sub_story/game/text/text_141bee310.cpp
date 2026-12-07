#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bee310.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d70d0.h"
#include "americas/src/sub_story/game/audio/audio_1458d7110.h"

void class_1465f6fc0::vf7(struct s_141bee310_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1;
    int64_t v2, v3;
    uint128_t v4;

    v1 = a2->f0x4_32;
    if (v1 != 109) {
        if (v1 != 110) {
            if (v1 == 111) {
                sub_144eeeff0(this, insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a2->f0x18_16), 0, 32));
                sub_1458d70d0(this, a2->f0x10_32);
                sub_144eef6d0(this, sub_144ddc700(a2->f0x18_16, a2->f0x14_32));
                v2 = 10;
                sub_14007ad90(this, v2); return;
            }
            if (v1 != 112) {
                return;
            }
            sub_144eeeff0(this, insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a2->f0x14_16), 0, 32));
            v3 = a2->f0x14_16;
            v4 = a2->f0x10_32;
        } else {
            sub_144eeeff0(this, insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a2->f0x18_16), 0, 32));
            sub_1458d7110(this, a2->f0x10_32);
            v3 = a2->f0x18_16;
            v4 = a2->f0x14_32;
        }
        sub_144eef6d0(this, sub_144ddc700(v3, v4));
    } else {
        sub_144eeeff0(this, insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a2->f0x14_16), 0, 32));
        sub_144eef910(this, a2->f0x10_32);
    }
    v2 = a2->f0xc_32;
    sub_14007ad90(this, v2); return;
}
