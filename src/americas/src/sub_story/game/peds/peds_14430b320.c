#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14430b320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14430b360_0 *sub_14430b320(void)
{
    struct s_14430b360_0 *v1;

    v1 = (struct s_14430b360_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_14430b360(v1);
    }
    return v1;
}

void sub_14430b350(uint64_t a1, struct s_14430b360_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14430b360(a2); return;
}

struct s_14430b360_0 *sub_14430b360(struct s_14430b360_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    a1->f0x10_64 = 0x3f8000003e99999a;
    return a1;
}
