#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c7580.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1431c75c0_0 *sub_1431c7580(void)
{
    struct s_1431c75c0_0 *v1;

    v1 = (struct s_1431c75c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_1431c75c0(v1);
    }
    return v1;
}

void sub_1431c75b0(uint64_t a1, struct s_1431c75c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1431c75c0(a2); return;
}

struct s_1431c75c0_0 *sub_1431c75c0(struct s_1431c75c0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 1;
    return a1;
}
