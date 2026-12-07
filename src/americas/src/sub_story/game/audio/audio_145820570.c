#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145820570.h"
#include "americas/src/sub_story/game/network/network_141a95990.h"
#include "americas/src/sub_story/game/network/network_141a95ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458205e0.h"
#include "americas/src/sub_story/game/audio/audio_145820620.h"
#include "americas/src/sub_story/game/audio/audio_145820690.h"

void sub_145820570(struct s_145820570_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a1->f0xf2_16;
    if (v1 != 0) {
        sub_141a95ba0(a1->f0xe8_64, v1);
    }
    if (a1->f0xe2_16 != 0) {
        v2 = a1->f0xd8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_141a95990(a1->f0xc8_64, a1->f0xd2_16);
    sub_145820620((void *)a1 + 120);
    sub_145820690((void *)a1 + 32);
    sub_1458205e0(a1); return;
}
