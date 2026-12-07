#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b056d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

void sub_144b056d0(struct s_144b056d0_0 *a1)
{
    if (a1->f0x100_32 != -1) {
        sub_140c5ad70(*(uint32_u *)(a1->f0x10_64 + 156), (void *)a1 + 256);
        a1->f0x100_32 = 0xffffffff;
    }
    return;
}

void sub_144b05710(uint32_t a1)
{
    struct s_144b056d0_0 *v1;

    v1 = (struct s_144b056d0_0 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(a1) + 1616), 158);
    if (v1 == NULL) {
        return;
    }
    sub_144b056d0(v1); return;
}
