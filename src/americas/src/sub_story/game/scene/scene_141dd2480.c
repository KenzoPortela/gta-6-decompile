#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dd2480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5dee0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25a40.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/network/network_145ab4c30.h"
#include "americas/src/sub_story/game/peds/peds_145cab4a0.h"

void sub_141dd2480(struct class_1466e56c0 *a1, struct s_141dd2480_1 *a2, struct s_141dd2480_2 *a3, uint32_t a4)
{
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    sub_141b5dee0(a1, 0x6dc50a7a, a3->f0x34_32);
    sub_142466260(a1, a3->f0x38_32);
    sub_141b5dee0(a1, 0xc60e6660, a3->f0x3c_32);
    sub_1424662c0(a1, a3->f0x40_32);
    sub_141b5dee0(a1, 0xa5b1d21, a3->f0x44_32);
    sub_141b5dee0(a1, 0x4a230266, a3->f0x54_32);
    sub_1424665e0(a1, a3, (uint8_t)a4);
    sub_142466630(a1, a3->f0x48_32);
    sub_142465170(&local_2c, a2);
    sub_141b5dee0(a1, 0x1e632bf4, local_2c);
    sub_142464f90(&local_30, a2);
    sub_1424648a0(a1, local_30);
    sub_142465540(&local_34, a2);
    sub_141b5dee0(a1, 0x1f53d5c6, local_34);
    sub_142465310(&local_38, a2);
    sub_141b5dee0(a1, 0x348d371b, local_38);
    if ((uint8_t)a4 != 0 || a3->f0x31_8 == 0) {
        sub_145ab4c30(a1, a2);
    } else {
        sub_141d25a40(&local_3c, a2);
        sub_141b5dee0(a1, 0x2cc9ed42, local_3c);
    }
    if (a2 != NULL) {
        sub_145cab4a0(a1, a2->f0x9c_32); return;
    }
    return;
}
