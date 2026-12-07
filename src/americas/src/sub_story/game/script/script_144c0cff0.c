#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0cff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/script/script_1414a1c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141933520.h"
#include "americas/src/sub_story/game/audio/audio_144c03010.h"

void sub_144c0cff0(struct s_144c0cff0_0 *a1, uint32_t a2, struct s_141933530_1 *a3)
{
    uint64_t v1, v2;
    struct s_1414a1c90_0 *v3;
    uint32_t v4;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1414a1c90_0 *)sub_140d35050(local_38);
    }
    sub_1414a1c90(v3, 0);
    sub_141933520(local_38, a3, a1->f0x14_32, a2, a1->f0x18_8, a1->f0x19_8);
    v4 = a1->f0x10_32;
    *(uint128_t *)local_38 = *(uint128_u *)a1;
    sub_144c03010(a3, local_38, v4);
    return;
}
