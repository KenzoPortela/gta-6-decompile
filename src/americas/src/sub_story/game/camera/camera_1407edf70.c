#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407edf70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"

int8_t sub_1407edf70(struct s_144f412b0_0 *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[32];

    *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a1, local_38);
    v1 = *(uint128_t *)local_38;
    local_58 = *(uint128_t *)&local_38[16];
    local_48 = v1;
    return sub_144f87e50(&local_48, &local_58, a2);
}
