#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141907860.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141907890_0 *sub_141907860(void)
{
    struct s_141907890_0 *v1;

    v1 = (struct s_141907890_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_141907890(v1);
    }
    return v1;
}

struct s_141907890_0 *sub_141907890(struct s_141907890_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0x3f000000;
    a1->f0x18_32 = 0;
    return a1;
}
