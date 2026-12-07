#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145807ce0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1412e5b50.h"
#include "americas/src/sub_story/game/audio/audio_141aeb1c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145807d30.h"

uint64_t sub_145807ce0(struct s_141aeb1c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    sub_140004b40(&g_14ab45c50);
    v1 = sub_141aeb1c0(a1, a2);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_145807d30(v1);
    }
    sub_144d9dab0(&g_14ab45c50);
    return v2;
}
