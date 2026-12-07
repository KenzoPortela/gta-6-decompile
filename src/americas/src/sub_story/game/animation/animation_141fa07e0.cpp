#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fa07e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_1413919e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bb80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/animation/animation_145756120.h"

int8_t class_146215cb0::vf50(uint64_t a2, struct s_14164bb80_2 *a3)
{
    struct s_141fa07e0_32 *v1;
    uint32_t v2;
    struct s_141fa07e0_33 *v3;
    struct s_141fa07e0_34 *v4;
    struct s_141fa07e0_35 *v5;
    uint64_t v6;

    v1 = (struct s_141fa07e0_32 *)this->vf140();
    if (v1 != NULL) {
        if (this->f0x14_f32 > 1.0f) {
            v2 = v1->f0xd0_32;
            if ((v2 & 0x7ff) == 45) {
                v3 = (struct s_141fa07e0_33 *)this->f0xa8_64;
                v4 = (struct s_141fa07e0_34 *)sub_145756120(v3->f0x168_64, v3->f0x170_32);
                if (v4 != NULL) {
                    v5 = (struct s_141fa07e0_35 *)v4->f0x8_64;
                    if (v5 != NULL) {
                        if ((v5->f0xd0_32 & 0x7ff) == 1 && (int8_t)v5->f0x510_8 <= -1) {
                            if (v3->f0x128_32 != 1) {
                                v3->f0x128_32 = 1;
                            }
                            if (v3->f0x140_32 != -1) {
                                v3->f0x140_32 = 0xffffffff;
                            }
                        }
                    }
                }
            } else if ((int32_t)(v2 << 21) >> 21 == 1) {
                v1->f0xb2a_8 = v1->f0xb2a_8 | 0x40;
            }
        }
    }
    v6 = this->vf3();
    sub_1452dfc40(a3, v1);
    a3->f0x15_8 = 0;
    a3->f0x10_32 = v6;
    a3->f0x16_8 = this->f0xb1_8;
    return ((a3->f0x0_64 != 0) | a3->f0x18_8) & 1;
}
