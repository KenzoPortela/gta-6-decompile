#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411662f0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"

int32_t sub_1411662f0(struct class_1463fbe50 *a1)
{
    struct s_1411662f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1411662f0_32 *)((struct class_1463fbe50 *)(a1))->vf67(0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x54_8 & 0x20) >> 5;
    }
    return v2;
}
