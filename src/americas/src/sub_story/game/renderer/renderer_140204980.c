#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140204980.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/physics/physics_140134d70.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"

void sub_140204980(void *a1)
{
    struct s_140204980_32 *v1;
    struct s_140204980_33 *v2;
    uint32_t v3;
    uint8_t local_58[61];

    v1 = *(ptr_u *)&g_1488cd840;
    *(uint128_u *)&local_58[12] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)&local_58[32] = 0;
    *(uint128_u *)&local_58[44] = 0;
    *(uint8_t *)&local_58[60] = 1;
    if ((uint8_t)sub_144db7900(v1, local_58) != 0) {
        v2 = (struct s_140204980_33 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        *(uint32_u *)&local_58[12] = v3;
        *(uint32_u *)&local_58[8] = v3;
        memcpy(*(uint64_u *)local_58, a1, 0x3740);
    }
    sub_144e8abd0(local_58);
    return;
}
