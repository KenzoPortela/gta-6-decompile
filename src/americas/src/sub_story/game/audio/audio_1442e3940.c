#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442e3940.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/audio/audio_144f1b5f0.h"

void *sub_1442e3940(void *a1)
{
    uint64_t v1;
    struct s_144db7a60_0 *v2;
    uint32_t v3;
    void *v4, *v6, *v7;
    uint128_t v5;

    v1 = *(uint64_u *)a1 + 16;
    v2 = *(ptr_u *)v1;
    v3 = *(uint32_u *)(sub_144db7a60(v2) + 156);
    v4 = (void *)sub_144efd450(v3);
    if (v4 == NULL || *(uint8_t *)(v4 + 332) == 0) {
        return v4;
    }
    v5 = *(uint128_t *)(a1 + 16);
    v6 = v4 + 96;
    if ((v_fcmp_une32x4(v5, *(uint128_u *)v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v6 = v5;
        v7 = v4 + 340;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 2;
        v2 = *(ptr_u *)v1;
    }
    return sub_144f1b5f0(sub_144db7a60(v2), 0);
}
