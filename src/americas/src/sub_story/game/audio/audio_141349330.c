#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141349330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/audio/audio_1413493f0.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_141349330(struct class_146660100 *a1)
{
    struct s_141349330_32 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_141349330_33 *v4;
    struct s_141349330_34 *v5;
    float v6;

    v1 = (struct s_141349330_32 *)a1->f0x10_64;
    v2 = sub_1413493f0(v1, sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8), __noarg, __noarg);
    v3 = a1->f0xa89_8;
    if ((uint8_t)v2 != 0) {
        a1->f0xa89_8 = v3 | 0x40;
        v4 = (struct s_141349330_33 *)sub_144e63d10(v1->f0x9c_32);
        if (v4 != NULL) {
            v4->f0x23a_8 = v4->f0x23a_8 & 0xdf;
            v5 = (struct s_141349330_34 *)v4->f0x928_64;
            if (v5 != NULL && (uint8_t)(v5->f0xc_8 - 1) <= 1) {
                v6 = v5->f0x70_f32;
                v4->f0x904_f32 = f32_fma(v5->f0xa8_f32 - v6, 0.5f, v6);
                v4->f0xad0_32 = 0x447a0000;
                v4->f0xb79_8 = v4->f0xb79_8 | 0x10;
            }
        }
    } else if ((v3 & 0x40) != 0) {
        sub_1446389d0(a1, v1); return;
    }
    return;
}
