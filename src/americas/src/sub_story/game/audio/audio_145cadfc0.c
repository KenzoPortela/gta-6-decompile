#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cadfc0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1390.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"

void sub_145cadfc0(struct s_145cadfc0_0 *a1)
{
    if ((int32_t)a1->f0x38_32 > -1) {
        return;
    }
    if ((uint8_t)sub_140e00ea0(a1->f0x0_64, a1->f0x8_32) == 0) {
        return;
    }
    if ((uint8_t)sub_140e00e60(*(uint64_u *)(a1->f0x0_64 + 24), a1->f0x8_32) == 0) {
        if (a1->f0x29_8 == 1) {
            a1->f0x3c_16 = 1;
            a1->f0x3e_8 = 0;
            if ((uint8_t)sub_140e01190(a1) != 0) {
                return;
            }
        }
        a1->f0x3c_16 = 0;
        a1->f0x3e_8 = 0;
        sub_140e01190(a1); return;
    }
    return;
}
