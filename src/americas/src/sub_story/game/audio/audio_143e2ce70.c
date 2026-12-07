#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143e2ce70.h"
#include "americas/src/sub_story/game/network/network_141c8da10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a39780.h"

struct s_145a39780_0 *sub_143e2ce70(void)
{
    struct s_145a39780_0 *v1;

    v1 = (struct s_145a39780_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a39780(v1);
    }
    return v1;
}
