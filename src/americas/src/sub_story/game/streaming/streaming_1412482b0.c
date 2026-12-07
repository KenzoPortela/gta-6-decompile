#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1412482b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/audio/audio_140ae3280.h"
#include "americas/src/sub_story/game/physics/physics_141248340.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286f8e0.h"

void sub_1412482b0(struct s_1412482c0_0 *a1, uint8_t a2)
{
    sub_1412482c0(a1, a2); return;
}

void sub_1412482c0(struct s_1412482c0_0 *a1, uint8_t a2)
{
    if (a1->f0x68_32 != 1) {
        return;
    }
    a1->f0x68_32 = 2;
    a1->f0x6c_8 = (a1->f0x6c_8 & 0xfe) | a2;
    sub_141857b00(a1);
    if (sub_141248340(*(uint64_u *)&g_14ab56e38) != 0) {
        sub_14286f8e0(a1->f0x5c_32);
    }
    VCALL(a1, 59)(a1);
    sub_140ae3280(a1, 0);
    VCALL(a1, 33)(a1, *(uint64_u *)&g_14ab56e38, 0x33202f8f); return;
}
