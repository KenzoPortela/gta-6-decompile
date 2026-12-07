#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571b690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"

void sub_14571b690(struct s_140e633f0_0 *a1, struct s_140ad67e0_0 *a2)
{
    struct s_142aa7020_0 *v1;
    uint32_t local_28;
    uint8_t local_24[20];

    if ((uint8_t)sub_140e633f0(a1) != 0) {
        if ((uint8_t)sub_140ad67e0(a2) != 0) {
            v1 = *(ptr_u *)&g_14ab739c0;
            local_28 = 0;
            sub_142aa7c00(local_24, &local_28);
            sub_142aa7020(v1, local_24);
        }
    }
    return;
}
