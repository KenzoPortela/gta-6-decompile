#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440b33e0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/peds/peds_14121cce0.h"

struct s_14121cce0_0 *sub_1440b33e0(struct s_1440b33e0_0 *a1)
{
    struct s_14121cce0_0 *v1;

    v1 = (struct s_14121cce0_0 *)sub_1406e43d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v1, 0x612c0ea6, 0);
}
