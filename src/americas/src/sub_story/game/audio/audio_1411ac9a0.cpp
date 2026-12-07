#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411ac9a0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"

uint64_t class_1461d77f0::vf33()
{
    return ((uint64_t)(sub_1411ac9b0(this)));
}

struct s_1408925f0_16 *sub_1411ac9b0(struct class_1461d77f0 *a1)
{
    struct s_1408925f0_16 *v1;
    uint64_t local_18;

    local_18 = a1->f0x118_64;
    sub_1408925f0(&local_18);
    local_18 = a1->f0x120_64;
    v1 = (struct s_1408925f0_16 *)sub_1408925f0(&local_18);
    *(uint128_u *)&a1->f0x118_64 = 0;
    return v1;
}
