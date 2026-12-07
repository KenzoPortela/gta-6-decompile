#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aeae40.h"
#include "americas/src/sub_story/game/task/ai_1412ec640.h"
#include "americas/src/sub_story/game/scene/scene_1412ec6a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142aeae40_16 *sub_142aeae40(void)
{
    struct s_142aeae40_16 *v1;

    v1 = (struct s_142aeae40_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        sub_1412ec6a0(v1);
        v1->f0xa0_64 = 0;
        v1->f0xa8_32 = 0;
        v1->f0xb0_64 = 0;
        v1->f0xb8_32 = 0;
        v1->f0xc0_64 = 0;
        v1->f0xc8_32 = 0;
        v1->f0xd0_64 = 0;
        v1->f0xd8_32 = 0;
    }
    return v1;
}
