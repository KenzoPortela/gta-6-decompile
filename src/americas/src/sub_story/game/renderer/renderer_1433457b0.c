#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433457b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1433457f0_0 *sub_1433457b0(void)
{
    struct s_1433457f0_0 *v1;

    v1 = (struct s_1433457f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (v1 != NULL) {
        sub_1433457f0(v1);
    }
    return v1;
}

void sub_1433457e0(uint64_t a1, struct s_1433457f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1433457f0(a2); return;
}

struct s_1433457f0_0 *sub_1433457f0(struct s_1433457f0_0 *a1)
{
    a1->f0x0_64 = 0xe00000000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 16) = 0xbf800000bf800000;
    a1->f0x18_64 = 0x3f80000000000000;
    return a1;
}
