#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e6a7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

void sub_145e6a7a0(struct class_146660100 *a1, struct s_145e6a7a0_1 *a2)
{
    struct s_145e6a7a0_33 *v1;
    uint32_t v2;

    v1 = (struct s_145e6a7a0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    if ((a2->f0xb6_8 & 2) != 0) {
        if ((uint8_t)sub_144eada70(v1->f0x14_32, v1->f0x40_8, 1) == 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v1, 1, 1)   == 0) {
                return;
            }
        }
        a1->f0x135_8 = a1->f0x135_8 | 0x20;
    } else {
        v2 = a1->f0x134_32;
        if ((v2 >> 13) & 1) {
            a1->f0x134_32 = v2 & 0xffffdfff;
        }
    }
    return;
}
