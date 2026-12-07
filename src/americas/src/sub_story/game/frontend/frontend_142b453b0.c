#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b453b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145801370.h"

struct s_142b453f0_0 *sub_142b453b0(void)
{
    struct s_142b453f0_0 *v1;

    v1 = (struct s_142b453f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_142b453f0(v1);
    }
    return v1;
}

void sub_142b453e0(uint64_t a1, struct s_142b453f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b453f0(a2); return;
}

struct s_142b453f0_0 *sub_142b453f0(struct s_142b453f0_0 *a1)
{
    sub_145801370(a1);
    a1->f0x8_16 = 256;
    return a1;
}
