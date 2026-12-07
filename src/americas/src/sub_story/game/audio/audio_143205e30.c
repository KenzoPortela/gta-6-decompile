#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143205e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_1428383b0.h"
#include "americas/src/sub_story/game/camera/camera_1440e46c0.h"

int8_t sub_143205e30(struct s_140aaa150_0 *a1, uint8_t a2)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_d[1];
    uint8_t local_c[4];

    if ((uint8_t)sub_1440e4740(a1, a2) == 0) {
        ((void (*)(FD_ANYARGS))sub_1428383b0)(  &v1);
        v2 = sub_140aaa030(a1, v1, local_c, local_d);
        v3 = (uint8_t)v2 ^ 1;
    } else {
        v3 = 0;
    }
    return v3;
}
