#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce9850.h"
#include "americas/src/sub_story/game/audio/audio_14322ae00.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/peds/peds_145a73360.h"

int32_t sub_143ce9850(uint32_t a1, void *a2, void *a3, float a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14322ae00_0 *v3;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a6;
    v2 = sub_145a73370(a1, a5);
    v3 = (struct s_14322ae00_0 *)sub_144ee7630();
    local_48 = *(uint128_t *)a3;
    local_58 = *(uint128_t *)a2;
    sub_14322ae00(v3, (uint32_t)v2, &local_58, &local_48, a4, 0, 0, 0, v1, 1, 0);
    return v2;
}
