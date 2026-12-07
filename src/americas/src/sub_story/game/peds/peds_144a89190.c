#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a89190.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/peds/peds_144aa81b0.h"

int8_t sub_144a89190(struct s_144a89190_0 *a1)
{
    struct s_144a89190_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xeadd6b39d749f8b8;
    }
    v1 = (struct s_144a89190_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x18_64;
    v3 = v1->f0x10_32;
    local_18 = *(uint128_u *)v1;
    v4 = sub_144aa81b0(&local_18, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return v4;
}
