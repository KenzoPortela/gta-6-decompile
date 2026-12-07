#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411477a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147910.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_1411477a0(struct s_1411477a0_0 *a1, uint32_t a2, struct s_1411477a0_2 *a3, uint32_t a4, uint8_t a5)
{
    struct s_1411477a0_32 *v1;
    void *v2;
    uint8_t local_48[29];

    v1 = (struct s_1411477a0_32 *)sub_144e591d0(a1->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x44_8 = (a5 << 3) | ((uint8_t)(a4 >> 12) & 1) | ((uint8_t)(a4 << 2) & 0x10);
    }
    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[16] = 0;
    *(uint32_u *)&local_48[20] = 0xfffcffff;
    *(uint32_u *)&local_48[24] = 0;
    *(uint8_t *)&local_48[28] = 0;
    sub_141147910(a1, local_48);
    if (a3 != NULL) {
        v2 = (void *)a3->f0x60_64;
        VCALL(v2, 11)(v2, a3, a1, a2, 0);
    }
    return;
}
