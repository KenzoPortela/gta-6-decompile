#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140320d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1403205a0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"

uint64_t class_1465c71d0::vf4(struct s_1400016d0_33 *a2, struct s_140001440_32 *a3)
{
    struct s_144fe4920_0 *v1;
    uint128_t v2, v3;
    uint128_t local_38;

    v1 = (struct s_144fe4920_0 *)sub_144db7a10(a3->f0x9c_32);
    if (v1 != NULL) {
        sub_144fe4920(v1, &local_38);
        v2 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a3)) + 96), local_38), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v1 = (struct s_144fe4920_0 *)sub_1451db8e0(((struct class_1465c7450 *)(this)), 0x3537f920, v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), a2, 0);
    }
    return (uint64_t)v1;
}
