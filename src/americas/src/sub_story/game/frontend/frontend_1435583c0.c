#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1435583c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141509ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145ede9a0.h"

struct s_145ede9a0_0 *sub_1435583c0(void)
{
    struct s_145ede9a0_0 *v1;

    v1 = (struct s_145ede9a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ede9a0(v1);
    }
    return v1;
}
