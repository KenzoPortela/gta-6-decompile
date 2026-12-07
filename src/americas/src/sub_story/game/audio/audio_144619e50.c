#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144619e50.h"
#include "americas/src/sub_story/game/peds/peds_140e432b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145afa970.h"

struct s_145afa970_0 *sub_144619e50(void)
{
    struct s_145afa970_0 *v1;

    v1 = (struct s_145afa970_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145afa970(v1);
    }
    return v1;
}
