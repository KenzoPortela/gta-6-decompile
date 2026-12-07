#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142515b00.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/audio/audio_14207edd0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"

void sub_142515b00(uint64_t a1, struct s_142515b00_1 *a2)
{
    struct s_142515b00_32 *v1;
    uint64_t v2;
    uint8_t v3;
    void *v4, *v7;
    v256_t v5, v6;

    v1 = (struct s_142515b00_32 *)sub_144febb80(a1);
    v2 = sub_14010a570(a2);
    v3 = v1->f0xe8_8;
    v4 = (void *)v1->f0xc0_64;
    v1->f0xe8_8 = v3 + 1;
    v5 = *(v256_u *)v2;
    v6 = *(v256_u *)(v2 + 32);
    v7 = v4 + ((uint32_t)((uint64_t)v3 * 5) << 4);
    *(v256_u *)(v7 + 48) = *(v256_u *)(v2 + 48);
    *(v256_u *)(v7 + 32) = v6;
    *(v256_u *)v7 = v5;
    if (a2->f0x48e_8 == 1 && v1->f0xe0_32 != 0) {
        *(uint128_u *)(v1->f0xd8_64 + ((uint64_t)((uint32_t)v1->f0xe8_8 - 1) << 4)) = *(uint128_u *)((void *)a2 + 1072);
    }
    return;
}
