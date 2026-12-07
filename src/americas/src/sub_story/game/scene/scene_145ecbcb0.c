#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecbcb0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"

void sub_145ecbcb0(struct s_145ecbcb0_0 *a1, struct s_145ecbcb0_1 *a2, struct s_145ecbcb0_2 *a3)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    if (a3->f0xf_8 != 1) {
        if (a2 == NULL) {
            return;
        }
        v1 = f32_to_i64_trunc(a3->f0x18_f32 * 100.0f);
        a1->f0x122_8 = v1 < 255 ? v1 : 255;
        if ((a2->f0x10_32 & 0xfffffffe) == 2) {
            v2 = a1->f0x123_8;
            if (a3->f0x10_8 != 1) {
                a1->f0x123_8 = v2 & 0xfd;
                sub_142df0a80(a1);
                v3 = 3;
                sub_142df0af0(a1, v3, 0, 0); return;
            }
            a1->f0x123_8 = v2 | 2;
            v3 = 0;
            sub_142df0af0(a1, v3, 0, 0); return;
        }
        return;
    }
    a1->f0x123_8 = a1->f0x123_8 & 0xfd;
    sub_142df0a80(a1);
    v3 = 3;
    sub_142df0af0(a1, v3, 0, 0); return;
}
