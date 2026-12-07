#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144603e60.h"
#include "americas/src/sub_story/game/network/network_1420ab780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145917590.h"

struct s_145917590_0 *sub_144603e60(void)
{
    struct s_145917590_0 *v1;

    v1 = (struct s_145917590_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_145917590(v1);
    }
    return v1;
}
