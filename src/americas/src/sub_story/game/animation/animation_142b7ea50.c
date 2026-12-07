#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7ea50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_143be2d60.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

uint64_t sub_142b7ea50(struct s_142b7ea50_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142b7ea50_32 *v2;
    struct s_143be2d60_0 *v6;
    uint8_t local_28[32];

    v1 = a1->f0x4_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (struct s_143be2d60_0 *)sub_144db7a10(*(uint32_u *)(((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0) + 156));
    if (v6 != NULL) {
        *(v256_u *)local_28 = v256(0, 0, 0, 0);
        v6 = (struct s_143be2d60_0 *)sub_143be2d60(v6, a1->f0x0_32, 0.0, 0.0, 0, 1, local_28);
    }
    return (uint64_t)v6;
}
