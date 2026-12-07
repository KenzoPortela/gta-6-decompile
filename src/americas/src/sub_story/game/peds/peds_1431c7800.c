#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c7800.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1431c7840_0 *sub_1431c7800(void)
{
    struct s_1431c7840_0 *v1;

    v1 = (struct s_1431c7840_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_1431c7840(v1);
    }
    return v1;
}

void sub_1431c7830(uint64_t a1, struct s_1431c7840_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1431c7840(a2); return;
}

struct s_1431c7840_0 *sub_1431c7840(struct s_1431c7840_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 257;
    a1->f0xa_8 = 0;
    return a1;
}
