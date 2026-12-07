#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143345690.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1433455d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1433456d0_0 *sub_143345690(void)
{
    struct s_1433456d0_0 *v1;

    v1 = (struct s_1433456d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(52, 4);
    if (v1 != NULL) {
        sub_1433456d0(v1);
    }
    return v1;
}

void sub_1433456c0(uint64_t a1, struct s_1433456d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1433456d0(a2); return;
}

struct s_1433456d0_0 *sub_1433456d0(struct s_1433456d0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_8 = 0;
    sub_1433455d0((void *)a1 + 20);
    return a1;
}
