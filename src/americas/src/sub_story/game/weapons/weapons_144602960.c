#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144602960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145abe9f0.h"

struct s_145abe9f0_0 *sub_144602960(void)
{
    struct s_145abe9f0_0 *v1;

    v1 = (struct s_145abe9f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (v1 != NULL) {
        sub_145abe9f0(v1);
    }
    return v1;
}
