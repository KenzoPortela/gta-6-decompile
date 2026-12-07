#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1413393b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/scene/scene_141339430.h"
#include "americas/src/sub_story/game/scene/scene_1413394a0.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"

int32_t sub_1413393b0(struct s_1413393b0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct s_1413394a0_1 *v4;

    v1 = sub_141339430(a1);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_1408d22f0(a1->f0x538_64, a1->f0xa85_8);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = a1->f0x134_32;
    if ((v2 >> 20) & 1) {
        if ((v2 >> 21) & 1) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v3 = a1->f0xd0_32 & 0x1fc0000;
        if (v3 != 0x380000) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    } else if ((v2 >> 21) & 1) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v4 = (struct s_1413394a0_1 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    return sub_1413394a0(a1->f0x10_64, v4);
}
