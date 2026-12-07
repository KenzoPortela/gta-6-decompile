#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445ff5e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a15550.h"

struct s_145a15550_0 *sub_1445ff5e0(void)
{
    struct s_145a15550_0 *v1;

    v1 = (struct s_145a15550_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a15550(v1);
    }
    return v1;
}
