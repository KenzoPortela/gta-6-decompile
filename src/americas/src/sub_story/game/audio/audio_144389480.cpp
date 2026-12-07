#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144389480.h"
#include "americas/src/sub_story/game/audio/audio_144385020.h"
#include "americas/src/sub_story/game/audio/audio_144389430.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t class_1465ea0d0::vf29(void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)sub_144e46d50(a2);
    local_58 = *(uint128_t *)a2;
    sub_144e46d60(&local_48, &local_58);
    local_68 = local_48;
    v2 = sub_144385f40(((struct s_144385a70_0 *)(this)), &local_38, &local_68, v1);
    *(uint128_t *)a3 = local_38;
    return v2;
}
