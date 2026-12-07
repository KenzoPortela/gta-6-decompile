#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca3b50.h"
#include "americas/src/sub_story/game/audio/audio_141cd5210.h"
#include "americas/src/sub_story/game/physics/physics_141e03d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ca3b50(uint32_t a1)
{
    uint64_t v1, v2;

    if (*(uint32_u *)&g_14ab45ed0 >= a1) {
        return;
    }
    v1 = *(uint64_u *)&g_14ab45ed8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab45ed8 = 0;
    *(uint32_u *)&g_14ab45ed0 = 0;
    v2 = sub_144d9c140(4, (uint64_t)a1 << 3);
    *(uint64_u *)&g_14ab45ed8 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_14ab45ed0 = a1;
    return;
}
