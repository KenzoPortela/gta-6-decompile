#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c78d0.h"
#include "americas/src/sub_story/game/audio/audio_14134a6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1431c7910_0 *sub_1431c78d0(void)
{
    struct s_1431c7910_0 *v1;

    v1 = (struct s_1431c7910_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_1431c7910(v1);
    }
    return v1;
}

void sub_1431c7900(uint64_t a1, struct s_1431c7910_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1431c7910(a2); return;
}

struct s_1431c7910_0 *sub_1431c7910(struct s_1431c7910_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_32 = 0xffffffff;
    a1->f0x24_8 = 0;
    return a1;
}
