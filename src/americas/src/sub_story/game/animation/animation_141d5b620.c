#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5b620.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

float sub_141d5b620(uint64_t a1, uint32_t a2)
{
    void *v1;
    struct s_141d5b620_32 *v2;
    uint128_t v3;
    uint32_t v4;
    struct s_141d5b620_33 *v5;
    uint8_t local_38[32];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_141d5b620_32 *)sub_1452f7180(a2);
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_38);
    v3 = v_fsub32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38);
    v4 = as_u32(f32_min_x86(f32_min_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2))));
    if (v2 != NULL && v2->f0x118_16 != 0) {
        v5 = *(ptr_u *)v2->f0x110_64;
        if (v5 != NULL) {
            if (*(uint32_u *)(v5->f0x10_64 + 28) == 3) {
                v4 = 0x3d4ccccd;
            }
        }
    }
    return as_f32(v4);
}
