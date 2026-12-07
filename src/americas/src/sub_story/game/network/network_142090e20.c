#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142090e20.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"

void sub_142090e20(struct s_142090e20_0 *a1)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3, v5, v6;
    void *v4, *v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144e40a00_0 *)sub_144db7a10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        sub_144e40a00(v1, &local_38);
        sub_144fe4920(v1, &local_48);
        v2 = *(uint32_u *)&g_14abbef4c;
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = (void *)a1 + 1840;
        v5 = rcpps(v3);
        v6 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5);
        *(uint128_t *)((void *)a1 + 1872) = v_fmul32x4(v6, v_fsub32x4(local_38, *(uint128_u *)v4));
        v7 = (void *)a1 + 1856;
        *(uint128_t *)((void *)a1 + 1888) = v_fmul32x4(v_fsub32x4(local_48, *(uint128_u *)v7), v6);
        *(uint128_t *)v4 = local_38;
        *(uint128_t *)v7 = local_48;
    }
    return;
}
