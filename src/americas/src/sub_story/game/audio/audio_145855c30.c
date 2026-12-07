#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145855c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140300400.h"
#include "americas/src/sub_story/game/network/network_141b3e100.h"
#include "americas/src/sub_story/game/network/network_141b3e120.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t sub_145855c30(struct s_145855c30_0 *a1, struct s_140300400_0 *a2, uint32_t a3)
{
    struct s_145855c30_32 *v1;
    uint32_t local_24;

    if (sub_144e58940(a1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140300400(a2, 0) != 0) {
        return 0;
    }
    v1 = (struct s_145855c30_32 *)sub_144f3ec20(a1, a3 != 1);
    if (v1 != NULL && ((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
        sub_141b3e100(&local_24, a3);
        if ((uint8_t)sub_141b3e120(a1, v1, local_24) != 0) {
            return (uint64_t)v1;
        }
    }
    return 0;
}
