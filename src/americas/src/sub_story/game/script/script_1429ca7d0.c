#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429ca7d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1429ca810_0 *sub_1429ca7d0(void)
{
    struct s_1429ca810_0 *v1;

    v1 = (struct s_1429ca810_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        sub_1429ca810(v1);
    }
    return v1;
}

void sub_1429ca800(uint64_t a1, struct s_1429ca810_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1429ca810(a2); return;
}

struct s_1429ca810_0 *sub_1429ca810(struct s_1429ca810_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    sub_1407cc710((void *)a1 + 80);
    return a1;
}
