#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14415a8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/animation/animation_14571bc60.h"

uint64_t sub_14415a8c0(struct s_14415a8c0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x5c_8);
    if ((uint8_t)v1 != 0) {
        v1 = sub_14571bc60(a1->f0x58_32);
        a1->f0x5c_8 = 0;
    }
    return v1;
}
