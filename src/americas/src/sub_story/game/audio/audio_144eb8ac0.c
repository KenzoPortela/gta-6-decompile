#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eb8ac0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

int8_t sub_144eb8ac0(struct s_144eb8ac0_0 *a1, uint32_t a2)
{
    struct s_144eb8ac0_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_144eb8ac0_32 *)a1->f0x8_64;
    v2 = sub_144e05fa0(v1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)v2 == a2) {
        return 0;
    }
    v3 = *(uint64_u *)(a1->f0x0_64 + 240);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_144e05fe0), 0)) {
        v4 = ((fn_t)v3)(a1, a2);
    } else {
        v4 = sub_144e05fe0(a1, a2);
    }
    return (int32_t)v4 < (int32_t)v1->f0x1d0_32;
}
