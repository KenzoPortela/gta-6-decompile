#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f87a60.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1453bc3d0.h"

void sub_141f87a60(struct s_141f87a60_0 *a1)
{
    struct s_141f87a60_32 *v1;
    struct s_141f87a60_33 *v2;
    float v3;
    struct s_1425259c0_0 *v4;
    uint32_t local_1c;

    if ((uint8_t)sub_1450e1330(a1->f0x28_64, 156) == 0) {
        return;
    }
    v1 = (struct s_141f87a60_32 *)((void * (*)(FD_ANYARGS))sub_1453bc3d0)(a1->f0x340_64, 156);
    local_1c = 0xbf800000;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141f87a60_33 *)v1->f0x8_64;
    if ((uint8_t)sub_140005d30(v1->f0x0_64, v2->f0x0_64, v2->f0x30_32, 0x2deefadd, 0x4d6643ba, &local_1c) != 0) {
        v3 = as_f32(local_1c);
        if (v3 >= 0.0f) {
            v4 = (struct s_1425259c0_0 *)sub_145050850(a1->f0x754_32, a1->f0x758_64, 0xf8c4fcf4);
            if (v4 != NULL) {
                sub_1425259c0(v4, v3 > 0.5f);
            }
        }
    }
    return;
}
