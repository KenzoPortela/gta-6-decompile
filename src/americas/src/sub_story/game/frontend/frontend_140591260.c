#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/script/script_141b463f0.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/scene/scene_14530e9a0.h"

struct s_144f21c60_0 *sub_140591260(struct s_140591260_0 *a1, struct s_144f21c60_0 *a2)
{
    struct s_14530e230_0 *v1;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14530e230_0 *)a1->f0x70_64;
    local_28 = a1->f0x108_64;
    sub_14530e230(v1, &local_28, &local_40);
    local_38 = local_40;
    return (struct s_144f21c60_0 *)sub_14530e9a0(a1, a2, &local_38);
}
