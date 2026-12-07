#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142043b50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/network/network_140c22eb0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464ffd10::vf11(struct s_14004dc20_0 *a2, struct s_14067bf30_34 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x20_32)));
    if (v1 == 0 || a3->f0x2b58_32 != 1) {
        return 0;
    }
    local_48 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_48, &local_38);
    v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 0x2ad0), local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (this->f0x24_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_140f4bc40)(a3,   &v5);
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140c22eb0)(a3,   &v5);
    }
    return as_f32((uint32_t)v5) * as_f32((uint32_t)v5) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
}
