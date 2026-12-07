#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e70220.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400518a0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/peds/peds_144e702d0.h"
#include "americas/src/sub_story/game/audio/audio_144eac490.h"

void sub_144e70220(struct s_144e70220_0 *a1, struct s_144e702d0_0 *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_144e70220_32 *v3;
    uint32_t local_4c;
    uint32_t local_48;

    local_4c = 0;
    local_48 = 0;
    v1 = (uint32_t)(((uint64_t)a3 - a1->f0x8_64) >> 4) * 0xaaaaaaab;
    while (a3 != a4) {
        if ((uint64_t)a3 == (int64_t)(int32_t)a1->f0x4_32 * 48 + a1->f0x8_64) break;
        v2 = v1 + 1;
        sub_144eac490(a2, v1);
        v3 = *(ptr_u *)(a3 + 16);
        v4 = *(uint32_u *)sub_1400518a0(v3->f0x28_32, v3->f0x30_64, 0x9b7c2ce0);
        sub_144e702d0(a2, *(uint64_u *)(a3 + 8), &local_48, &local_4c, v4);
        a3 = a3 + 48;
        v1 = v2;
    }
    return;
}
