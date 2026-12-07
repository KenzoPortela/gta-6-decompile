#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141551ae0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/audio/audio_143b7ac40.h"

void sub_141551ae0(void *a1, uint32_t a2, struct s_143b7d170_0 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_78[32];
    uint128_t local_58;
    uint8_t local_40[8];

    *(uint64_u *)local_40 = 8;
    local_58 = *(uint128_t *)a1;
    sub_143b7d1b0(&local_58, a2, local_40);
    v1 = *(uint32_u *)&local_40[4];
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_143b7d170(a3, *(uint32_u *)(local_78 + (v2 << 2) + 64));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}
