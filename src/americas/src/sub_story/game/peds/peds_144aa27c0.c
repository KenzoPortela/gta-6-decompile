#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa27c0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/network/network_144a96890.h"

void sub_144aa27c0(void *a1, float a2)
{
    uint128_t v1;
    struct s_144aa27c0_32 *v2;
    struct s_144aa27c0_33 *v3;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = *(uint128_u *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_144aa27c0_32 *)sub_140d35050(local_38);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)(v2->f0xfa_8 - 5) <= 1) {
        local_28 = *(uint128_u *)a1;
        v3 = (struct s_144aa27c0_33 *)sub_144a98810(&local_28);
        if (v3 != NULL && (v3->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            v3->f0x554_32 = as_u32(a2);
        }
    }
    return;
}
