#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144767c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144767ca0_0 *sub_144767c60(void)
{
    struct s_144767ca0_0 *v1;

    v1 = (struct s_144767ca0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        sub_144767ca0(v1);
    }
    return v1;
}

void sub_144767c90(uint64_t a1, struct s_144767ca0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144767ca0(a2); return;
}

struct s_144767ca0_0 *sub_144767ca0(struct s_144767ca0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615da40;
    a1->f0x0_64 = 0;
    *(v256_u *)((void *)a1 + 8) = v1;
    *(uint64_u *)((void *)a1 + 40) = 0xbf800000;
    *(uint64_u *)((void *)a1 + 48) = 0xbf800000bf800000;
    a1->f0x38_64 = 0xffffffff00000000;
    a1->f0x40_32 = 0x1010001;
    a1->f0x44_16 = 0;
    a1->f0x46_8 = 0;
    a1->f0x48_64 = 0xbf800000bf800000;
    a1->f0x50_32 = 0xbf800000;
    *(v256_u *)((void *)a1 + 84) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    return a1;
}
