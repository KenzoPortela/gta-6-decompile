#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b25b20.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"

void sub_140b25b20(struct s_140b25b20_0 *a1, struct s_140b25b20_1 *a2, struct s_140b25b20_2 *a3, struct s_140b25b20_3 *a4)
{
    int32_t v1, v2, v3, v4;

    if ((a3->f0x12_8 & a4->f0x12_8 & 0x20) == 0) {
        return;
    }
    a1->f0x0_32 = a3->f0x18_32;
    a1->f0x4_32 = a3->f0x1c_32;
    a1->f0x8_32 = a3->f0x20_32;
    a1->f0xc_32 = a3->f0x24_32;
    a1->f0x10_32 = a3->f0x28_32;
    a1->f0x14_32 = 0xffffffff;
    v1 = a4->f0x1c_32;
    if (v1 < 0) {
        return;
    }
    a1->f0x24_32 = v1;
    v2 = a4->f0x20_32;
    if (v2 >= 0) {
        a1->f0x20_32 = v2;
        v3 = a4->f0x24_32;
        if (v3 >= 0) {
            a1->f0x1c_32 = v3;
            v4 = a4->f0x28_32;
            if (v4 >= 0) {
                a1->f0x18_32 = v4;
                a2->f0x1e1_8 = a2->f0x1e1_8 | 0x40;
                *(uint128_u *)((void *)a2 + 52) = *(uint128_u *)&a1->f0x14_32;
                a2->f0x44_32 = a1->f0x24_32;
            }
        }
    }
    return;
}
