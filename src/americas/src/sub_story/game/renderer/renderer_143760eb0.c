#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143760eb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140c182c0.h"
#include "americas/src/sub_story/game/network/network_141911b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_140c182c0_0 *sub_143760eb0(void)
{
    struct s_140c182c0_0 *v1;

    v1 = (struct s_140c182c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        sub_140c182c0(v1);
        sub_141911b20((void *)v1 + 64);
    }
    return v1;
}
