#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144619bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144619bf0_0 *sub_144619bb0(void)
{
    struct s_144619bf0_0 *v1;

    v1 = (struct s_144619bf0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_144619bf0(v1);
    }
    return v1;
}

void sub_144619be0(uint64_t a1, struct s_144619bf0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144619bf0(a2); return;
}

struct s_144619bf0_0 *sub_144619bf0(struct s_144619bf0_0 *a1)
{
    *(uint64_u *)a1 = 0x3e4ccccd41d80000;
    *(uint64_u *)((void *)a1 + 8) = 0x3e2a7efabe2a7efa;
    a1->f0x10_32 = 0;
    a1->f0x30_8 = 0;
    *(uint128_t *)((void *)a1 + 32) = 0;
    return a1;
}
