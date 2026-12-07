#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145daa840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/task/ai_140fe3050.h"
#include "americas/src/sub_story/game/network/network_141a448f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1440b5c80.h"

void sub_145daa840(struct s_145daa840_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    struct s_145daa840_32 *v3;
    uint128_t v4;
    uint8_t v5;
    struct s_145daa840_33 *v6;
    uint8_t local_18[16];

    if (a2 < 0) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145daa840_32 *)((void * (*)(FD_ANYARGS))sub_1407ba630)(local_18,   &v4);
    if (v3 == NULL) {
        return;
    }
    v5 = v3->f0x30_8;
    if (v5 == 3) {
        sub_141a448f0(v3, insert128(v4, as_u32((float)a2), 0, 32)); return;
    }
    if (v5 != 2) {
        v6 = (struct s_145daa840_33 *)sub_140fe3050(*(uint64_u *)&g_14ab56e30, v3);
        if (v6 != NULL) {
            sub_1440b5c80(v6->f0x10_64, (float)a2); return;
        }
    }
    return;
}
