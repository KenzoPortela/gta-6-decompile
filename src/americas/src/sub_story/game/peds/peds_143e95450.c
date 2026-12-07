#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e95450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1420a0320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_145d0e400.h"

void sub_143e95450(struct s_143e95450_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_143e95450_32 *v1;
    uint32_t v2;
    uint32_t local_1c;

    if (a1 != NULL) {
        if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
            sub_145d0e400(*(uint64_u *)&g_14ab56e30, a1);
        }
    }
    v1 = (struct s_143e95450_32 *)sub_1420a0320(a1);
    if (v1 == NULL) {
        return;
    }
    if (a3 != 0) {
        v2 = a3;
    } else {
        sub_140019da0(v1->f0xcc00_32, &local_1c);
        v2 = local_1c;
    }
    sub_142dc3b80(v1, v2, a2); return;
}
