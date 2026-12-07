#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408fc870.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1438ac2e0.h"
#include "americas/src/sub_story/game/task/ai_1438ac550.h"
#include "americas/src/sub_story/game/task/ai_1438ac720.h"

int32_t sub_1408fc870(struct s_1438ac2e0_0 *a1, struct s_14004dc20_0 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1;

    if (a5 == 0) {
        v1 = sub_1438ac2e0(a1, a2, *(uint16_u *)a3, (uint8_t)a4);
        if ((uint8_t)v1 == 0) {
            v1 = sub_1438ac550(a1, a2, a3, a4);
            if ((uint8_t)v1 == 0) {
                return sub_1438ac720(a1, a2, a3, a4);
            }
        }
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_1438ac720(a1, a2, a3, a4);
}
