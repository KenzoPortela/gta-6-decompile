#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cdcb20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/physics/physics_145153cb0.h"

void sub_144cdcb20(struct s_145153cc0_0 *a1, struct s_144cdcb20_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint32_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_145153cb0(a1, a3, v2, &local_28) != 0) {
            local_18 = local_28;
            sub_140b24b30(v1, &local_18);
        }
    }
    return;
}
