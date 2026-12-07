#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425acf30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_1402e90f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"

void sub_1425acf30(uint32_t a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_28[16];

    v1 = a1;
    v2 = (v1 << 2) + (uint64_t)g_14764e78c;
    if (*(uint32_u *)v2 == 0) {
        sub_1401bd1f0(local_28, 0, 0);
        sub_14079e350(local_28, *(uint64_u *)(g_1461ff5d8 + (v1 << 3)));
        v3 = *(uint64_u *)local_28;
        *(uint32_u *)v2 = (uint32_t)sub_140115aa0(*(int8_t *)&local_28[15] < 0 ? (uint64_t)local_28 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb), 0);
        sub_1403c9020(local_28);
    }
    return;
}
