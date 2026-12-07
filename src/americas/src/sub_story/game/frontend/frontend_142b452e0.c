#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b452e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b450e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142b45180_0 *sub_142b452e0(void)
{
    struct s_142b45180_0 *v1;

    v1 = (struct s_142b45180_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 4);
    if (v1 != NULL) {
        sub_142b45180(v1);
        sub_142b45180((void *)v1 + 24);
    }
    return v1;
}
