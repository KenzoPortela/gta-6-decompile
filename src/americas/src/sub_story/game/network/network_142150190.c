#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142150190.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/physics/physics_145153cb0.h"

void sub_142150190(struct s_145153cc0_0 *a1, struct s_142150190_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_145153cb0(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_140b24a80(v1, &local_18);
        }
    }
    return;
}
