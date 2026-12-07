#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f63c0.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c860.h"
#include "americas/src/sub_story/game/task/ai_14172ef40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"

void sub_1458f63c0(struct s_1458f63c0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x2c4_8 != 0) {
        sub_141c0e7a0(a1);
    } else {
        sub_141c0d9a0(a1);
    }
    v1 = sub_140f6c860(a1, 0, 0, 0);
    a1->f0x29c_32 = ((uint32_t)(uint8_t)v1 << 12) | (a1->f0x29c_32 & 0xffffefff);
    sub_14172f240(a1, 3 - (uint32_t)((a1->f0x298_32 & 0x40) == 0)); return;
}
