#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d02b0.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/network/network_1452d02f0.h"

int8_t sub_1452d02b0(struct s_1452d02b0_0 *a1)
{
    uint8_t v1;
    uint128_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1452d02f0(a1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_14004bd60(a1->f0xbc_32);
        v1 = as_f32((uint32_t)v2) > 0.0f;
    }
    return v1;
}
