#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

int32_t sub_1452df110(void *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1452df110_32 *v2;

    v1 = sub_144d9db40(a1);
    v2 = (struct s_1452df110_32 *)sub_1450a16e0(a2);
    if ((uint8_t)v1 == 0 || v2 == NULL) {
        return 0;
    }
    return sub_1450903f0(v2->f0x160_32);
}
