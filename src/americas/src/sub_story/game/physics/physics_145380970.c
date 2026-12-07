#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145380970.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

uint64_t sub_145380970(void *a1, struct s_1453809b0_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    uint128_t local_28;

    ((void (*)(FD_ANYARGS))sub_1453809b0)(&local_28, a2,   &v1);
    v2 = local_28;
    v3 = v_fmul32x4(v2, v2);
    v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    return v1;
}

void sub_1453809b0(void *a1, struct s_1453809b0_1 *a2)
{
    uint128_t v1;
    uint8_t v2;
    struct s_144e40a00_0 *v3;
    uint128_t local_28;

    if (a2 == NULL) {
        v1 = 0;
        *(uint128_t *)a1 = v1;
        return;
    }
    v2 = a2->f0x30_8;
    if (v2 != 3) {
        if (v2 != 2) {
            if (v2 != 4) {
                v1 = 0;
                *(uint128_t *)a1 = v1;
                return;
            }
            v3 = (struct s_144e40a00_0 *)sub_144dd11e0(a2->f0x9c_32);
        } else {
            v3 = (struct s_144e40a00_0 *)sub_144db7a10(a2->f0x9c_32);
        }
    } else {
        v3 = (struct s_144e40a00_0 *)sub_144e63d10(a2->f0x9c_32);
    }
    if (v3 != NULL) {
        sub_144e40a00(v3, &local_28);
        v1 = local_28;
        *(uint128_t *)a1 = v1;
        return;
    }
    v1 = 0;
    *(uint128_t *)a1 = v1;
    return;
}
