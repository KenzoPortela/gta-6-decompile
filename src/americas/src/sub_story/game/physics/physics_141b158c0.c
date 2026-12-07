#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141b158c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1458ef1e0.h"
#include "americas/src/sub_story/game/physics/physics_1459fea40.h"

void sub_141b158c0(struct s_141b158c0_0 *a1)
{
    struct s_140788ba0_0 *v1;
    uint8_t v2;
    uint32_t local_11c;
    uint8_t local_118[256];

    sub_144e4cc20(local_118, "%s.%s", "platform:/data/ui/loose/map/data/fog_data", "zmt");
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_11c = 8;
    v1 = (struct s_140788ba0_0 *)sub_1459fea40(local_118, 1, &local_11c, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_1458ef1e0(v1, (void *)a1 + 120);
        sub_140788ba0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 240);
    }
    a1->f0xf0_8 = v2;
    return;
}
