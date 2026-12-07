#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142ae6a10.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ae6a50_0 *sub_142ae6a10(void)
{
    struct s_142ae6a50_0 *v1;

    v1 = (struct s_142ae6a50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_142ae6a50(v1);
    }
    return v1;
}

void sub_142ae6a40(uint64_t a1, struct s_142ae6a50_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ae6a50(a2); return;
}

struct s_142ae6a50_0 *sub_142ae6a50(struct s_142ae6a50_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x20_8 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    return a1;
}
