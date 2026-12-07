#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452f40e0.h"
#include "americas/src/sub_story/game/audio/audio_140323890.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"

uint64_t sub_1452f40e0(int32_t a1)
{
    return sub_1452f40f0((uint32_t)a1);
}

uint64_t sub_1452f40f0(int32_t a1)
{
    uint64_t v1, v2;

    if (a1 < 0) {
        return 0;
    }
    v1 = (uint32_t)a1;
    v2 = *(uint64_u *)(g_14a943df8 + (v1 << 3));
    return v2 != 0 ? v2 : v1 * 1176 + (uint64_t)g_14a943e18;
}
