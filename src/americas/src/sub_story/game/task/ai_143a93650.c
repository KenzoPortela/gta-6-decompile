#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a93650.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f00e80.h"

struct s_143a93650_16 *sub_143a93650(void)
{
    struct s_143a93650_16 *v1;

    v1 = (struct s_143a93650_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        sub_144f00e80(v1);
        v1->f0xa0_32 = 0;
    }
    return v1;
}
