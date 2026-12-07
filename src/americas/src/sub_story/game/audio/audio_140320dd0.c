#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140320dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1403205a0.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451db0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451db5b0.h"

uint64_t class_1465c7490__vf5(struct class_1465c7490 *self, struct s_140320dd0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v4, v5;
    uint128_t local_58;

    sub_1451db2e0(self, a2);
    v1 = self->f0xc_32;
    v2 = (void *)self->f0x10_64;
    ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v1, v2, 0x9b084052, 1, 1,   &v3);
    ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v1, v2, 0xad4ee4df, 1, 1,   &v4);
    ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v1, v2, 0xc8d91bf7, 1, 1,   &v5);
    local_58 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 4, 2, 3), v3, 0, 1, 4, 3), v5, 0, 1, 2, 4);
    return ((uint64_t (*)(FD_ANYARGS))sub_140320e90)(a2->f0x9c_32, &local_58, 247);
}

uint64_t sub_140320e90(uint32_t a1, uint64_t a2)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return v1;
    }
    return sub_1404b52b0(sub_144e6e9f0(v1), 0x9f2fb72, a2, 10);
}
