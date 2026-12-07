#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144389430.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/audio/audio_144385020.h"
#include "americas/src/sub_story/game/peds/peds_144e469d0.h"
#include "americas/src/sub_story/game/physics/physics_144e469e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e46a00.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t class_1465ea0d0::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint64_t v1, v2;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = *(uint32_u *)sub_144e46d50(a3);
    local_38 = *(uint128_t *)a2;
    v2 = sub_1443859d0(((struct s_144385a70_0 *)(this)), local_28, &local_38, v1);
    sub_144e469e0(a3, local_28);
    return v2;
}
