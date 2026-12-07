#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558e560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/audio/audio_14339cf50.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"

void sub_14558e560(uint64_t a1)
{
    void *v1;
    struct s_14558e560_32 *v2;
    float v3;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_14558e560_32 *)sub_144dd0a10(*(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x94_f32;
        if (0.0f > v3) {
            sub_14339cf50(v1, (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000)); return;
        }
    }
    return;
}
