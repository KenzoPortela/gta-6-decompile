#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14300f510.h"
#include "americas/src/sub_story/game/audio/audio_14300ee10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145821000.h"

struct s_145821000_0 *sub_14300f510(void)
{
    struct s_145821000_0 *v1;

    v1 = (struct s_145821000_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(288, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145821000(v1);
    }
    return v1;
}
