#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abed70.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/animation/animation_1414a4a50.h"
#include "americas/src/sub_story/game/network/network_141d29190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145abee30.h"

void sub_145abed70(struct s_145abed70_0 *a1)
{
    uint64_t v1, v3, v4;
    uint16_t v2;

    a1->f0x94_32 = 0;
    v1 = a1->f0x98_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    v2 = a1->f0x8a_16;
    if (v2 != 0) {
        sub_1414a5010(a1->f0x80_64, v2);
    }
    sub_14087d240((void *)a1 + 112);
    v3 = a1->f0x78_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x78_64 = 0;
    sub_14087d240((void *)a1 + 96);
    v4 = a1->f0x68_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x68_64 = 0;
    sub_145abee30(a1->f0x40_64);
    sub_145abee30(a1->f0x28_64);
    sub_141d29190(a1->f0x8_64, a1->f0x12_16); return;
}
