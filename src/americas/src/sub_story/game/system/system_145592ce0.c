#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145592ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/system/system_144de9000.h"

void sub_145592ce0(struct s_144de9070_0 *a1, int32_t a2, struct s_145592ce0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    v256_t v3;
    uint8_t local_38[48];

    v1 = *(uint16_u *)((void *)a1 + ((uint64_t)(uint32_t)a2 << 1) + 32);
    if ((v1 & 0x4000) == 0) {
        sub_144de9070(a1, (uint32_t)a2, local_38);
    } else {
        v2 = (v1 & 0x3fff) * 48 + (uint64_t)a1;
        v3 = *(v256_u *)(v2 + 2368);
        *(v256_u *)&local_38[16] = *(v256_u *)(v2 + 2384);
        *(v256_u *)local_38 = v3;
    }
    *(uint128_t *)((void *)a3 + 16) = *(uint128_t *)&local_38[16];
    *(uint128_t *)a3 = *(uint128_t *)local_38;
    a3->f0x1c_32 = *(uint32_u *)&local_38[32];
    return;
}
