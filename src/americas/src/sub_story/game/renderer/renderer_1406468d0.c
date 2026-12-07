#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406468d0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_1406468d0(struct s_1406468d0_0 *a1)
{
    uint64_t v1;
    uint128_t local_18;

    if ((a1->f0xa0_8 & 8) == 0) {
        local_18 = *(uint128_t *)a1;
        v1 = sub_140646910(a1->f0xa8_64);
        sub_1453528b0((uint32_t)v1, &local_18);
    }
    return;
}

int32_t sub_140646910(struct s_140646910_0 *a1)
{
    uint32_t v1;
    struct s_144dd3550_0 *v2;
    struct s_140646910_32 *v3;
    uint32_t local_1c;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(a1->f0xc_32, &local_1c);
        v3 = (struct s_140646910_32 *)sub_144dd3550(v2, local_1c, 279);
        if (v3 == NULL) {
            v1 = 0;
        } else {
            v1 = v3->f0x8_8;
        }
    }
    return v1;
}
