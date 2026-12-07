#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426a91a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_140de96b0.h"
#include "americas/src/sub_story/game/audio/audio_1426a3520.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"

void sub_1426a91a0(void *a1, struct s_1426a91a0_1 *a2, struct s_1426a3520_2 *a3, struct s_1426a3520_3 *a4)
{
    int32_t v1;

    if (a2->f0x30_8 == 3) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            v1 = (uint32_t)sub_144f989b0(a1);
            if (v1 >= 0) {
                sub_1426a3520((void *)&g_1477af7b0 + (((uint64_t)(uint32_t)v1 << 8) + ((uint64_t)(uint32_t)v1 << 3)), a2, a3, a4); return;
            }
        }
    }
    return;
}
