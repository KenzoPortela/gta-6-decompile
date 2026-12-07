#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_1412e81c0.h"

int32_t sub_1412e8190(struct s_1412e81c0_0 *a1)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_1412e81c0(a1) - 1;
    if (v1 > 4) {
        v2 = 64;
    } else {
        v2 = *(uint32_u *)(g_14652d4b0 + ((uint64_t)v1 << 2));
    }
    return v2;
}
