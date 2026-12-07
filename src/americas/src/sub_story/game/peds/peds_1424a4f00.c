#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a4f00.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3cb50.h"

struct s_145a3cb50_0 *sub_1424a4f00(void)
{
    struct s_145a3cb50_0 *v1;

    v1 = (struct s_145a3cb50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a3cb50(v1);
    }
    return v1;
}
