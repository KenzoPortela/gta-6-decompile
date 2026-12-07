#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145da9d00.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"

int8_t sub_145da9d00(struct s_145da9d00_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t local_1c;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = sub_145362640(&local_18, &local_1c);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
        if (as_f32(local_1c) >= a1->f0x15c_f32) {
            return v2;
        }
    }
    return 0;
}
