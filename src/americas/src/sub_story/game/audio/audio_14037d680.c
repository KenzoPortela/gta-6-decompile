#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14037d680.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/audio/audio_14037d590.h"
#include "americas/src/sub_story/game/peds/peds_1430142b0.h"

float sub_14037d680(struct s_14037d680_0 *a1, struct s_14037d680_1 *a2)
{
    uint32_t v1, v2;

    if ((a1->f0x40_8 & 1) == 0 || (a2->f0x40_8 & 1) == 0) {
        return 0.0f;
    }
    if ((uint8_t)sub_14037d590(a1, a2) == 0) {
        if ((uint8_t)sub_1430142b0(a1->f0x1c_32) == 0) {
            if (a1->f0x8_32 != a2->f0x8_32) {
                return 0.0f;
            }
            v1 = a1->f0xc_32;
            if (v1 == 0) {
                if (a1->f0x0_64 != a2->f0x0_64) {
                    return 0.0f;
                }
            } else if (v1 != a2->f0xc_32) {
                return 0.0f;
            }
            if (a1->f0x10_32 != a2->f0x10_32 || a1->f0x14_32 != a2->f0x14_32) {
                v2 = 0x3e99999a;
            } else {
                v2 = *(uint32_u *)(g_14616a840 + ((uint64_t)(a1->f0x18_32 == a2->f0x18_32) << 2));
            }
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0x3f800000;
    }
    return as_f32(v2);
}
