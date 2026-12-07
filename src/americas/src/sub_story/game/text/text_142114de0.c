#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142114de0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/peds/peds_14053f600.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/animation/animation_140e6cf60.h"
#include "americas/src/sub_story/game/text/text_141896650.h"
#include "americas/src/sub_story/game/text/text_141896c30.h"
#include "americas/src/sub_story/game/animation/animation_142b85b80.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/network/network_1452c8410.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

void class_146336f90__vf5(uint64_t a1, struct s_142114de0_1 *a2, struct s_142114de0_2 *a3, struct s_142114de0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v9, v12;
    struct s_142114de0_32 *v4, *v11;
    void *v5;
    struct s_142114de0_33 *v6;
    float v7, v10;
    struct s_142114de0_34 *v8;
    uint8_t local_99;
    uint8_t local_98[48];
    uint8_t local_68[32];

    v1 = a4->f0x0_64;
    v2 = a4->f0x8_64;
    v3 = a4->f0x28_64;
    v4 = (struct s_142114de0_32 *)a4->f0x20_64;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    sub_1452f6e20(local_98, v1, v4, v3, v2);
    if (*(uint8_t *)sub_14502f880(&g_149e482b0, local_98) != 1) {
        return;
    }
    v5 = (void *)a5;
    if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0 && (a2->f0x15ea_8 & 0x10) != 0) {
        if (1.0f >= *(float_u *)v5) {
            v6 = *(ptr_u *)sub_145105480(a4);
            *(ptr_u *)local_68 = &local_99;
            *(ptr_u *)&local_68[8] = (void *)a2 + 5576;
            *(ptr_u *)local_98 = local_68;
            local_99 = 0;
            *(ptr_u *)&local_98[8] = (void *)sub_142b85b80;
            *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_141896c30(v6->f0x8_64, v6->f0x10_64, v6->f0x1c_32, local_98);
            if (local_99 == 1) {
                v7 = *(float_u *)v5;
                v8 = (struct s_142114de0_34 *)sub_145105480(a4);
                v9 = v8->f0x8_64;
                if (v9 == 0) {
                    v9 = *(uint64_u *)(v8->f0x0_64 + 16) + 8;
                }
                v10 = *(float_u *)v9;
                *(float_u *)v5 = f32_max_x86(f32_fma(v10, v7, -*(float_u *)(sub_145105480(a4) + 16)), 0.0f);
                a3->f0x1_8 = a3->f0x1_8 | 8;
                return;
            }
        }
    }
    v11 = (struct s_142114de0_32 *)a4->f0x20_64;
    if ((v11->f0x12_8 & 0x20) != 0) {
        sub_14053f600(v11, local_68);
        v12 = sub_145105480(a4);
        sub_14006e940(*(uint64_u *)&local_68[16], *(uint64_u *)&local_68[24], local_98, *(uint64_u *)v12, 0);
        if ((uint8_t)sub_1452c8410(local_98) == 0) {
            *(uint32_u *)v5 = 0;
            return;
        }
    }
    if (a2->f0x1810_32 == 0x33a703ff) {
        *(float_u *)v5 = f32_max_x86(0.0f, *(float_u *)v5 + -60.0f);
    }
    return;
}
