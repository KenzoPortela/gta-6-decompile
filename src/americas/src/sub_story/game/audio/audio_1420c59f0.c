#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c59f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/physics/physics_1443345e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t sub_1420c59f0(struct s_1420c59f0_0 *a1, struct s_142f5c5b0_0 *a2)
{
    uint64_t rsi;
    struct s_1420c59f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1420c59f0_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1443345e0(a1, a2, *(uint64_u *)sub_142da4c20(v1, 1), 1) == 0) {
            return v2;
        }
        if ((v1->f0x5a_8 & 1) != 0) {
            return v2;
        }
    }
    return 0;
}
